/*
 * XREFs of RtlSetIoCompletionCallback
 * Callers:
 *     <none>
 * Callees:
 *     LdrRegisterDllNotification
 *     RtlAcquireSRWLockExclusive
 *     RtlpTpIoLookup
 *     RtlpTpResumeImpersonation
 *     RtlpTpRevertCapture
 *     RtlReleaseSRWLockExclusive
 */

NTSTATUS RtlSetIoCompletionCallback(HANDLE FileHandle, PRTL_OVERLAPPED_COMPLETION_ROUTINE Function, ULONG Flags)
{
  NTSTATUS v6; // ebx
  char v7; // al
  _RTL_SPLAY_LINKS *v8; // rdx
  _RTL_SPLAY_LINKS *v9; // [rsp+28h] [rbp-10h] BYREF
  HANDLE TokenHandle; // [rsp+58h] [rbp+20h] BYREF

  TokenHandle = 0LL;
  v9 = 0LL;
  if ( NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    return STATUS_UNSUCCESSFUL;
  }
  if ( !FileHandle || Flags )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v6 = RtlpTpRevertCapture(&TokenHandle, 0);
  if ( v6 >= 0 )
  {
    if ( RtlpTpIoRegistered )
    {
      goto LABEL_13;
    }
    RtlAcquireSRWLockExclusive(&RtlpTpIoRegisteredLock);
    if ( RtlpTpIoRegistered )
    {
      v6 = 0;
    }
    else
    {
      v6 = LdrRegisterDllNotification(
             0,
             (PLDR_DLL_NOTIFICATION_FUNCTION)RtlpTpIoDllNotification,
             0LL,
             &RtlpTpIoDllNotificationCookie);
      v7 = RtlpTpIoRegistered;
      if ( v6 >= 0 )
      {
        v7 = 1;
      }
      RtlpTpIoRegistered = v7;
    }
    RtlReleaseSRWLockExclusive(&RtlpTpIoRegisteredLock);
    if ( v6 >= 0 )
    {
LABEL_13:
      v6 = RtlpTpIoLookup(&v9, (unsigned __int64)Function, FileHandle);
      if ( v6 >= 0 )
      {
        v8 = v9;
        v9[6].RightChild = (_RTL_SPLAY_LINKS *)NtCurrentTeb()->SubProcessTag;
        *(_GUID *)&v8[7].Parent = NtCurrentTeb()->ActivityId;
        v6 = 0;
      }
    }
  }
  RtlpTpResumeImpersonation(TokenHandle);
  return v6;
}

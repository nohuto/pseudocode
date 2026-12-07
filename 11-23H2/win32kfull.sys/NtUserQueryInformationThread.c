/*
 * XREFs of NtUserQueryInformationThread
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset_0
 *     PopAndFreeAlwaysW32ThreadLock
 *     PushW32ThreadLock
 *     xxxQueryInformationThread
 */

NTSTATUS NtUserQueryInformationThread(
        HANDLE ThreadHandle,
        USERTHREADINFOCLASS ThreadInformationClass,
        PVOID ThreadInformation,
        PULONG ReturnLength)
{
  SIZE_T v4; // r15
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 CurrentProcess; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rcx
  _BYTE *v15; // rdi
  __int64 v16; // rax
  NTSTATUS InformationThread; // esi
  __int128 v19; // [rsp+28h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+38h] [rbp-90h]
  _BYTE Src[64]; // [rsp+50h] [rbp-78h] BYREF

  v4 = (unsigned int)ReturnLength;
  v19 = 0LL;
  v20 = 0LL;
  memset_0(Src, 0, sizeof(Src));
  EnterCrit(0LL, 0LL);
  CurrentProcess = PsGetCurrentProcess(v9, v8);
  v14 = gpepCSRSS;
  if ( CurrentProcess == gpepCSRSS )
  {
    if ( ThreadInformation )
    {
      ProbeForRead(ThreadInformation, (unsigned int)v4, 2u);
      if ( (unsigned int)v4 > 0x40 )
      {
        v16 = Win32AllocPoolWithQuotaZInit((unsigned int)v4, 1230271317LL);
        v15 = (_BYTE *)v16;
        if ( !v16 )
        {
          ExRaiseStatus(STATUS_NO_MEMORY);
        }
        PushW32ThreadLock(v16, &v19, (__int64)Win32FreePool);
      }
      else
      {
        v15 = Src;
      }
      memmove(v15, ThreadInformation, (unsigned int)v4);
    }
    else
    {
      v15 = 0LL;
    }
    InformationThread = xxxQueryInformationThread(ThreadHandle, ThreadInformationClass, (__int64)v15, v4);
    if ( ThreadInformation )
    {
      ProbeForWrite(ThreadInformation, v4, 2u);
      memmove(ThreadInformation, v15, v4);
    }
    if ( v15 != Src && v15 )
    {
      PopAndFreeAlwaysW32ThreadLock((__int64)&v19);
    }
  }
  else
  {
    InformationThread = STATUS_ACCESS_DENIED;
  }
  UserSessionSwitchLeaveCrit(v14, v11, v12, v13);
  return InformationThread;
}

/*
 * XREFs of NtDebugActiveProcess
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     DbgkpPostFakeProcessCreateMessages
 *     DbgkpSetProcessDebugObject
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memset
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     ObReferenceObjectByHandle
 *     PsTestProtectedProcessIncompatibility
 *     VslpEnterIumSecureMode
 */

NTSTATUS NtDebugActiveProcess(HANDLE ProcessHandle, HANDLE DebugObjectHandle)
{
  char PreviousMode; // r14
  NTSTATUS result; // eax
  struct _KTHREAD *CurrentThread; // rax
  _EX_RUNDOWN_REF *v6; // rbx
  _KPROCESS *Process; // rsi
  NTSTATUS v8; // edi
  unsigned __int64 Count; // rdi
  __int16 v10; // ax
  __int16 v11; // ax
  BOOLEAN v12; // al
  _KEVENT *v13; // rsi
  int v14; // eax
  PVOID Object; // [rsp+40h] [rbp-59h] BYREF
  __int64 v16; // [rsp+48h] [rbp-51h] BYREF
  _QWORD v17[14]; // [rsp+50h] [rbp-49h] BYREF

  PreviousMode = KeGetCurrentThread()->PreviousMode;
  Object = 0LL;
  v16 = 0LL;
  result = ObpReferenceObjectByHandleWithTag(
             (ULONG_PTR)ProcessHandle,
             2048,
             (__int64)PsProcessType,
             PreviousMode,
             'OgbD',
             &Object,
             0LL,
             0LL);
  if ( result >= 0 )
  {
    CurrentThread = KeGetCurrentThread();
    v6 = (_EX_RUNDOWN_REF *)Object;
    Process = CurrentThread->ApcState.Process;
    if ( Object == Process || Object == PsInitialSystemProcess )
    {
      v8 = STATUS_ACCESS_DENIED;
    }
    else if ( PsTestProtectedProcessIncompatibility(
                PreviousMode,
                (PS_PROTECTION *)CurrentThread->ApcState.Process,
                (PS_PROTECTION *)Object) )
    {
      v8 = STATUS_PROCESS_IS_PROTECTED;
    }
    else
    {
      Count = v6[124].Count;
      if ( (Count & 1) == 0
        || (memset(v17, 0, 0x68uLL),
            v17[1] = Count,
            v17[2] = 1LL,
            v8 = VslpEnterIumSecureMode(2u, 12, 0, (ULONGLONG)v17),
            v8 >= 0) )
      {
        if ( !Process[1].Affinity.StaticBitmap[30]
          || (v10 = WORD2(Process[2].Affinity.StaticBitmap[20]), v10 != 332) && v10 != 452
          || v6[176].Count && ((v11 = WORD2(v6[301].Ptr), v11 == 332) || v11 == 452) )
        {
          Object = 0LL;
          v8 = ObReferenceObjectByHandle(DebugObjectHandle, 2u, DbgkDebugObjectType, PreviousMode, &Object, 0LL);
          if ( v8 >= 0 )
          {
            v12 = ExAcquireRundownProtection_0(v6 + 139);
            v13 = (_KEVENT *)Object;
            if ( v12 )
            {
              v14 = DbgkpPostFakeProcessCreateMessages((_KPROCESS *)v6, (_KEVENT *)Object, &v16);
              v8 = DbgkpSetProcessDebugObject((ULONG_PTR)v6, v13, v14, v16);
              ExReleaseRundownProtection_0(v6 + 139);
            }
            else
            {
              v8 = STATUS_PROCESS_IS_TERMINATING;
            }
            ObfDereferenceObject(v13);
          }
        }
        else
        {
          v8 = STATUS_NOT_SUPPORTED;
        }
      }
    }
    ObfDereferenceObjectWithTag(v6, 'OgbD');
    return v8;
  }
  return result;
}

/*
 * XREFs of NtRemoveProcessDebug
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     DbgkClearProcessDebugObject
 *     memset
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     ObReferenceObjectByHandle
 *     PsTestProtectedProcessIncompatibility
 *     VslpEnterIumSecureMode
 */

NTSTATUS NtRemoveProcessDebug(HANDLE ProcessHandle, HANDLE DebugObjectHandle)
{
  char PreviousMode; // si
  NTSTATUS result; // eax
  _QWORD *v5; // rdi
  NTSTATUS v6; // ebx
  __int64 v7; // rbx
  PVOID Object[2]; // [rsp+40h] [rbp-A8h] BYREF
  _QWORD v9[14]; // [rsp+50h] [rbp-98h] BYREF

  PreviousMode = KeGetCurrentThread()->PreviousMode;
  Object[0] = 0LL;
  result = ObpReferenceObjectByHandleWithTag(
             (ULONG_PTR)ProcessHandle,
             2048,
             (__int64)PsProcessType,
             PreviousMode,
             'OgbD',
             Object,
             0LL,
             0LL);
  if ( result >= 0 )
  {
    v5 = Object[0];
    if ( PsTestProtectedProcessIncompatibility(
           PreviousMode,
           (PS_PROTECTION *)KeGetCurrentThread()->ApcState.Process,
           (PS_PROTECTION *)Object[0]) )
    {
      v6 = STATUS_PROCESS_IS_PROTECTED;
    }
    else
    {
      v7 = v5[124];
      if ( (v7 & 1) == 0
        || (memset(v9, 0, 0x68uLL),
            v9[2] = 0LL,
            v9[1] = v7,
            v6 = VslpEnterIumSecureMode(2u, 12, 0, (ULONGLONG)v9),
            v6 >= 0) )
      {
        Object[0] = 0LL;
        v6 = ObReferenceObjectByHandle(DebugObjectHandle, 2u, DbgkDebugObjectType, PreviousMode, Object, 0LL);
        if ( v6 >= 0 )
        {
          v6 = DbgkClearProcessDebugObject((ULONG_PTR)v5, (__int64)Object[0]);
          ObfDereferenceObject(Object[0]);
        }
      }
    }
    ObfDereferenceObjectWithTag(v5, 'OgbD');
    return v6;
  }
  return result;
}

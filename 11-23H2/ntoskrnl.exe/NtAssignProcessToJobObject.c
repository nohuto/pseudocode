/*
 * XREFs of NtAssignProcessToJobObject
 * Callers:
 *     <none>
 * Callees:
 *     EtwTraceJobAssignProcess
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     ObReferenceObjectByHandle
 *     PsAssignProcessToJobObject
 */

NTSTATUS NtAssignProcessToJobObject(HANDLE JobHandle, HANDLE ProcessHandle)
{
  unsigned __int64 v2; // rbx
  KPROCESSOR_MODE PreviousMode; // bp
  NTSTATUS v5; // esi
  PVOID v6; // rdi
  _EJOB *v7; // r8
  PVOID v8; // rbx
  PVOID Object; // [rsp+70h] [rbp+18h] BYREF
  PVOID v11; // [rsp+78h] [rbp+20h] BYREF

  v2 = 0LL;
  Object = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v11 = 0LL;
  v5 = ObReferenceObjectByHandle(JobHandle, 1u, (POBJECT_TYPE)PsJobType, PreviousMode, &v11, 0LL);
  if ( v5 >= 0 )
  {
    if ( ProcessHandle == (HANDLE)-7LL )
    {
      v2 = KeGetCurrentThread()->ApcState.Process[1].Affinity.StaticBitmap[16];
      goto LABEL_4;
    }
    v5 = ObpReferenceObjectByHandleWithTag(
           (ULONG_PTR)ProcessHandle,
           257,
           (__int64)PsProcessType,
           PreviousMode,
           'bJsP',
           &Object,
           0LL,
           0LL);
    if ( v5 >= 0 )
    {
LABEL_4:
      v6 = Object;
      v7 = (_EJOB *)v2;
      v8 = v11;
      v5 = PsAssignProcessToJobObject((_EJOB *)v11, (ULONG_PTR)Object, v7);
      goto LABEL_5;
    }
  }
  v6 = Object;
  v8 = v11;
LABEL_5:
  if ( (PerfGlobalGroupMask[0] & 0x80000) != 0 )
  {
    EtwTraceJobAssignProcess((__int64)v8, (__int64)v6, (unsigned int)v5);
  }
  if ( v6 )
  {
    ObfDereferenceObjectWithTag(v6, 'bJsP');
  }
  if ( v8 )
  {
    ObfDereferenceObject(v8);
  }
  return v5;
}

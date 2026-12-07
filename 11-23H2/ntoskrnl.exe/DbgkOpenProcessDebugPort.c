/*
 * XREFs of DbgkOpenProcessDebugPort
 * Callers:
 *     NtQueryInformationProcess
 * Callees:
 *     ExAcquireFastMutex
 *     ExReleaseFastMutex
 *     ObfDereferenceObject
 *     ObfReferenceObject
 *     ObOpenObjectByPointer
 *     PsTestProtectedProcessIncompatibility
 */

__int64 __fastcall DbgkOpenProcessDebugPort(__int64 a1, char a2, HANDLE *a3)
{
  NTSTATUS v6; // edi
  void *v7; // rbx

  v6 = STATUS_PORT_NOT_SET;
  if ( *(_QWORD *)(a1 + 1400) )
  {
    ExAcquireFastMutex(&DbgkpProcessDebugPortMutex);
    v7 = *(void **)(a1 + 1400);
    if ( v7 )
    {
      ObfReferenceObject(*(PVOID *)(a1 + 1400));
    }
    ExReleaseFastMutex(&DbgkpProcessDebugPortMutex);
    if ( v7 )
    {
      if ( PsTestProtectedProcessIncompatibility(
             a2,
             (PS_PROTECTION *)KeGetCurrentThread()->ApcState.Process,
             (PS_PROTECTION *)a1) )
      {
        v6 = STATUS_PROCESS_IS_PROTECTED;
LABEL_8:
        ObfDereferenceObject(v7);
        return (unsigned int)v6;
      }
      v6 = ObOpenObjectByPointer(v7, a2 == 0 ? 0x200 : 0, 0LL, 0x2000000u, DbgkDebugObjectType, a2, a3);
      if ( v6 < 0 )
      {
        goto LABEL_8;
      }
    }
  }
  return (unsigned int)v6;
}

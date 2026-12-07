/*
 * XREFs of RtlReleasePath
 * Callers:
 *     LdrGetDllHandleEx
 *     LdrLoadDll
 *     LdrLoadEnclaveModule
 *     LdrpCorInitialize
 *     LdrpGetDelayloadExportDll
 *     LdrpGetProcApphelpCheckModule
 *     LdrpHandleProtectedDelayload
 *     LdrpInitializeImportRedirection
 *     LdrpInitializeProcess
 *     LdrpInitShimEngine
 *     LdrpLoadPatchImage
 *     LdrpLoadShimEngine
 *     LdrpLoadWow64
 *     LdrpMapDllSearchPath
 *     LdrpResolveProcedureAddress
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlFreeHeap
 *     RtlReleaseSRWLockExclusive
 */

void RtlReleasePath(PCWSTR Path)
{
  WCHAR *v2; // rdi

  RtlAcquireSRWLockExclusive(&RtlpCachedPathLock);
  --*((_QWORD *)Path - 6);
  v2 = (WCHAR *)(Path - 64);
  if ( *((_QWORD *)Path - 6) )
  {
    v2 = 0LL;
  }
  RtlReleaseSRWLockExclusive(&RtlpCachedPathLock);
  if ( v2 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
  }
}

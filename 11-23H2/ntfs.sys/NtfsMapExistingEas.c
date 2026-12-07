/*
 * XREFs of NtfsMapExistingEas
 * Callers:
 *     NtfsCommonQueryEa
 *     NtfsCommonSetEa
 *     NtfsGetPurgeKernelEAState
 *     NtfsLookupEasOnFile
 *     NtfsPurgeKernelEA
 * Callees:
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsMapAttributeValue
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

PVOID __fastcall NtfsMapExistingEas(_LIST_ENTRY *a1, __int64 a2, PVOID *a3, _DWORD *a4)
{
  __int64 v8; // r9
  PVOID v10; // [rsp+50h] [rbp-78h] BYREF
  __int64 v11[12]; // [rsp+60h] [rbp-68h] BYREF

  memset(v11, 0, 0x58uLL);
  v10 = 0LL;
  if ( !NtfsLookupInFileRecord(a1, a2, (int *)(a2 + 8), 224LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v11) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x7C000E065DLL, v8, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x7C000E065DLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xE065Du);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 919133LL);
  }
  NtfsMapAttributeValue(a1, a2, &v10, a4, a3, v11);
  if ( v11[2] )
  {
    CcUnpinData((PVOID)v11[2]);
    v11[2] = 0LL;
  }
  if ( v11[5] )
  {
    CcUnpinData((PVOID)v11[5]);
    v11[5] = 0LL;
  }
  if ( v11[9] )
  {
    CcUnpinData((PVOID)v11[9]);
  }
  return v10;
}

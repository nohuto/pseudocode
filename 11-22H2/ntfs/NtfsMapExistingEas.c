/*
 * XREFs of NtfsMapExistingEas @ 0x1C00F3574
 * Callers:
 *     NtfsCommonQueryEa @ 0x1C00F4530 (NtfsCommonQueryEa.c)
 *     NtfsPurgeKernelEA @ 0x1C0118508 (NtfsPurgeKernelEA.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0148808 (NtfsGetPurgeKernelEAState.c)
 *     NtfsCommonSetEa @ 0x1C0148FA0 (NtfsCommonSetEa.c)
 *     NtfsLookupEasOnFile @ 0x1C0224AB8 (NtfsLookupEasOnFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapAttributeValue @ 0x1C00F3710 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsMapExistingEas(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v8; // r9d
  __int64 v10; // [rsp+50h] [rbp-78h] BYREF
  PVOID v11[12]; // [rsp+60h] [rbp-68h] BYREF

  memset(v11, 0, 0x58uLL);
  v10 = 0LL;
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v11) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 919133, v8, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x7C000E065DLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xE065Du);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 919133LL);
  }
  NtfsMapAttributeValue(a1, a2, (unsigned int)&v10, a4, a3, (__int64)v11);
  if ( v11[2] )
  {
    CcUnpinData(v11[2]);
    v11[2] = 0LL;
  }
  if ( v11[5] )
  {
    CcUnpinData(v11[5]);
    v11[5] = 0LL;
  }
  if ( v11[9] )
    CcUnpinData(v11[9]);
  return v10;
}

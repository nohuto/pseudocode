/*
 * XREFs of NtfsMapExistingEas @ 0x1C01103F0
 * Callers:
 *     NtfsCommonSetEa @ 0x1C010EE20 (NtfsCommonSetEa.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0111568 (NtfsGetPurgeKernelEAState.c)
 *     NtfsLookupEasOnFile @ 0x1C011B2E4 (NtfsLookupEasOnFile.c)
 *     NtfsPurgeKernelEA @ 0x1C01499E8 (NtfsPurgeKernelEA.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapAttributeValue @ 0x1C00D36A0 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

PVOID __fastcall NtfsMapExistingEas(__int64 a1, __int64 a2, PVOID *a3, _DWORD *a4)
{
  int v8; // r9d
  __int64 v9; // rcx
  size_t v11; // [rsp+40h] [rbp-88h]
  PVOID v12; // [rsp+50h] [rbp-78h] BYREF
  _QWORD v13[12]; // [rsp+60h] [rbp-68h] BYREF

  memset(v13, 0, 0x58uLL);
  v12 = 0LL;
  LODWORD(v11) = 0;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 224, 0LL, 0LL, 0, 0LL, v11, (__int64)v13) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 919121, v8, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x7C000E0651LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xE0651u);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 919121LL);
  }
  NtfsMapAttributeValue(a1, a2, &v12, a4, a3, v13);
  NtfsCleanupAttributeContext(v9, v13);
  return v12;
}

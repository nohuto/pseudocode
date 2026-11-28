/*
 * XREFs of NtfsAddSparseAllocation @ 0x1C0152554
 * Callers:
 *     NtfsAddAllocationForNonResidentWrite @ 0x1C00273D4 (NtfsAddAllocationForNonResidentWrite.c)
 *     NtfsCreateAttribute @ 0x1C00E4C18 (NtfsCreateAttribute.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0137CE0 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C0139D3C (NtfsSetAllocationInfo.c)
 *     NtfsSetupUsnJournal @ 0x1C01B1598 (NtfsSetupUsnJournal.c)
 *     NtfsChangeVolumeSize @ 0x1C0220BF8 (NtfsChangeVolumeSize.c)
 *     NtfsWriteRawEncrypted @ 0x1C023ECFC (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C00059FC (NtfsSetBothCacheSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x1C001B73C (NtfsSnapshotScb.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsPreloadAllocationInternal @ 0x1C01432D8 (NtfsPreloadAllocationInternal.c)
 *     NtfsAddAttributeAllocation @ 0x1C0143568 (NtfsAddAttributeAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C02485AC (NtfsAcquireQuotaControl.c)
 *     NtfsUpdateFileQuota @ 0x1C024C5C4 (NtfsUpdateFileQuota.c)
 */

void __fastcall NtfsAddSparseAllocation(__int64 a1, _FILE_OBJECT *a2, __int64 a3, __int64 a4, __int64 a5)
{
  struct _CC_FILE_SIZES *v9; // r15
  __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // edx
  __int64 v13; // r8
  __int64 v14; // rax
  int v15; // r9d
  __int64 v16; // rdx
  __int64 v17; // rcx
  size_t v18; // [rsp+40h] [rbp-98h]
  __int64 v19; // [rsp+50h] [rbp-88h] BYREF
  __int64 v20; // [rsp+58h] [rbp-80h]
  _QWORD v21[12]; // [rsp+60h] [rbp-78h] BYREF
  __int64 v22; // [rsp+F0h] [rbp+18h] BYREF

  v9 = (struct _CC_FILE_SIZES *)(a3 + 24);
  v22 = *(__int64 *)(a3 + 24) >> *(_BYTE *)(*(_QWORD *)(a3 + 184) + 488LL);
  NtfsSnapshotScb(a1, a3);
  v10 = *(_QWORD *)(a3 + 480);
  if ( v10 )
  {
    if ( v22 < *(_QWORD *)(v10 + 64) )
    {
      *(_QWORD *)(v10 + 64) = v22;
      v10 = *(_QWORD *)(a3 + 480);
    }
    *(_QWORD *)(v10 + 72) = 0x7FFFFFFFFFFFFFFFLL;
  }
  v11 = *(_QWORD *)(a3 + 184);
  if ( a3 == *(_QWORD *)(v11 + 88) )
  {
    v13 = *(unsigned int *)(v11 + 480);
    v14 = *(int *)(v11 + 484);
  }
  else
  {
    v12 = *(_DWORD *)(a3 + 436);
    v13 = v12 - 1;
    v14 = -v12;
  }
  v20 = (v14 & (a5 + a4 + v13)) - v9->AllocationSize.QuadPart;
  v19 = v20 >> *(_BYTE *)(v11 + 488);
  memset(v21, 0, 0x58uLL);
  if ( a4 )
    NtfsPreloadAllocationInternal(a1, a3, 0, v22 - 1, v22 - 1, 0LL);
  LODWORD(v18) = 0;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a3 + 176),
          (_DWORD *)(*(_QWORD *)(a3 + 176) + 8LL),
          *(_DWORD *)(a3 + 248),
          (PCUNICODE_STRING)(a3 + 256),
          0LL,
          0,
          0LL,
          v18,
          (__int64)v21)
    && (*(_DWORD *)(a3 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 68134, v15, *(_QWORD *)(a3 + 176) + 8LL, *(_QWORD *)(a3 + 176), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900010A26LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x10A26u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 176) + 8, *(_QWORD *)(a3 + 176), 68134LL);
  }
  if ( (*(_DWORD *)(a3 + 496) & 0x80u) != 0 )
  {
    v16 = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 120LL);
    if ( v16 )
      NtfsAcquireQuotaControl(a1, v16);
  }
  NtfsAddAttributeAllocation(a1, a3, (__int64)v21, &v22, &v19, 0);
  if ( (*(_DWORD *)(a3 + 496) & 0x80u) != 0
    && *(_QWORD *)(*(_QWORD *)(a3 + 176) + 120LL)
    && (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
  {
    NtfsUpdateFileQuota(a1, 1);
  }
  if ( a2 )
    NtfsSetBothCacheSizes(a1, a2, v9, a3);
  SetFlagInterlocked((unsigned int *)(a3 + 192), 1u);
  NtfsCleanupAttributeContext(v17, v21);
}

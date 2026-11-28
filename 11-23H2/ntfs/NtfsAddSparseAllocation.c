/*
 * XREFs of NtfsAddSparseAllocation @ 0x1C0164304
 * Callers:
 *     NtfsAddAllocationForNonResidentWrite @ 0x1C0027AB0 (NtfsAddAllocationForNonResidentWrite.c)
 *     NtfsCreateAttribute @ 0x1C011FF48 (NtfsCreateAttribute.c)
 *     NtfsSetAllocationInfo @ 0x1C01276C0 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0129E70 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetupUsnJournal @ 0x1C01B78A0 (NtfsSetupUsnJournal.c)
 *     NtfsChangeVolumeSize @ 0x1C0229DB4 (NtfsChangeVolumeSize.c)
 *     NtfsWriteRawEncrypted @ 0x1C0247E78 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsSetBothCacheSizes @ 0x1C0015DC4 (NtfsSetBothCacheSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x1C001C7C8 (NtfsSnapshotScb.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6998 (NtfsPreloadAllocationInternal.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsAddAttributeAllocation @ 0x1C01243FC (NtfsAddAttributeAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C025183C (NtfsAcquireQuotaControl.c)
 *     NtfsUpdateFileQuota @ 0x1C0255440 (NtfsUpdateFileQuota.c)
 */

void __fastcall NtfsAddSparseAllocation(__int64 a1, _FILE_OBJECT *a2, __int64 a3, __int64 a4, __int64 a5)
{
  struct _CC_FILE_SIZES *v9; // r15
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // edx
  __int64 v13; // r8
  __int64 v14; // rax
  int v15; // r9d
  __int64 v16; // rcx
  signed __int64 v17; // [rsp+50h] [rbp-88h] BYREF
  __int64 v18; // [rsp+58h] [rbp-80h]
  __int64 *v19[12]; // [rsp+60h] [rbp-78h] BYREF
  __int64 v20; // [rsp+F0h] [rbp+18h] BYREF

  v9 = (struct _CC_FILE_SIZES *)(a3 + 24);
  v20 = *(__int64 *)(a3 + 24) >> *(_BYTE *)(*(_QWORD *)(a3 + 184) + 488LL);
  NtfsSnapshotScb(a1, a3);
  v10 = *(_QWORD *)(a3 + 480);
  if ( v10 )
  {
    if ( v20 < *(_QWORD *)(v10 + 64) )
      *(_QWORD *)(v10 + 64) = v20;
    *(_QWORD *)(*(_QWORD *)(a3 + 480) + 72LL) = 0x7FFFFFFFFFFFFFFFLL;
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
  v18 = (v14 & (a5 + a4 + v13)) - v9->AllocationSize.QuadPart;
  v17 = v18 >> *(_BYTE *)(v11 + 488);
  memset(v19, 0, 0x58uLL);
  if ( a4 )
    NtfsPreloadAllocationInternal(a1, a3, 0, v20 - 1, v20 - 1, 0LL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a3 + 176),
          (_DWORD *)(*(_QWORD *)(a3 + 176) + 8LL),
          *(_DWORD *)(a3 + 248),
          (PCUNICODE_STRING)(a3 + 256),
          0LL,
          0,
          0LL,
          0,
          (unsigned __int64)v19)
    && (*(_DWORD *)(a3 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 68134, v15, *(_QWORD *)(a3 + 176) + 8LL, *(_QWORD *)(a3 + 176), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900010A26LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x10A26u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 176) + 8, *(_QWORD *)(a3 + 176), 68134LL);
  }
  if ( (*(_DWORD *)(a3 + 496) & 0x80u) != 0 && *(_QWORD *)(*(_QWORD *)(a3 + 176) + 120LL) )
    NtfsAcquireQuotaControl(a1);
  NtfsAddAttributeAllocation(a1, a3, v19, &v20, &v17, 0);
  if ( (*(_DWORD *)(a3 + 496) & 0x80u) != 0
    && *(_QWORD *)(*(_QWORD *)(a3 + 176) + 120LL)
    && (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
  {
    NtfsUpdateFileQuota(a1, 1);
  }
  if ( a2 )
    NtfsSetBothCacheSizes(a1, a2, v9, a3);
  SetFlagInterlocked((unsigned int *)(a3 + 192), 1u);
  NtfsCleanupAttributeContext(v16, v19);
}

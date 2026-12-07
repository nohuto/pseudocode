/*
 * XREFs of NtfsAddSparseAllocation
 * Callers:
 *     NtfsAddAllocationForNonResidentWrite
 *     NtfsChangeVolumeSize
 *     NtfsCreateAttribute
 *     NtfsSetAllocationInfo
 *     NtfsSetEndOfFileInfo
 *     NtfsSetupUsnJournal
 *     NtfsWriteRawEncrypted
 * Callees:
 *     memset
 *     NtfsAcquireQuotaControl
 *     NtfsAddAttributeAllocation
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsPreloadAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsSetBothCacheSizes
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileQuota
 *     SetFlagInterlocked
 */

void __fastcall NtfsAddSparseAllocation(__int64 a1, _FILE_OBJECT *a2, __int64 a3, __int64 a4, __int64 a5)
{
  _CC_FILE_SIZES *v9; // r15
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // edx
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // [rsp+50h] [rbp-88h] BYREF
  __int64 v20; // [rsp+58h] [rbp-80h] BYREF
  _QWORD v21[12]; // [rsp+60h] [rbp-78h] BYREF
  __int64 v22; // [rsp+F0h] [rbp+18h] BYREF

  v9 = (_CC_FILE_SIZES *)(a3 + 24);
  v22 = *(__int64 *)(a3 + 24) >> *(_BYTE *)(*(_QWORD *)(a3 + 184) + 488LL);
  NtfsSnapshotScb((_QWORD *)a1, a3);
  v10 = *(_QWORD *)(a3 + 480);
  if ( v10 )
  {
    if ( v22 < *(_QWORD *)(v10 + 64) )
    {
      *(_QWORD *)(v10 + 64) = v22;
    }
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
  v20 = (v14 & (a5 + a4 + v13)) - v9->AllocationSize.QuadPart;
  v19 = v20 >> *(_BYTE *)(v11 + 488);
  memset(v21, 0, 0x58uLL);
  if ( a4 )
  {
    NtfsPreloadAllocationInternal(a1, a3, 0, v22 - 1, v22 - 1, 0LL);
  }
  if ( !NtfsLookupInFileRecord(
          (_LIST_ENTRY *)a1,
          *(_QWORD *)(a3 + 176),
          (int *)(*(_QWORD *)(a3 + 176) + 8LL),
          *(unsigned int *)(a3 + 248),
          (PCUNICODE_STRING)(a3 + 256),
          0LL,
          0,
          0LL,
          0,
          (unsigned __int64)v21)
    && (*(_DWORD *)(a3 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0xA900010A26LL,
      v15,
      (_DWORD *)(*(_QWORD *)(a3 + 176) + 8LL),
      *(_QWORD *)(a3 + 176),
      0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900010A26LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x10A26u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(*(_QWORD *)(a3 + 176) + 8LL), *(_QWORD *)(a3 + 176), 68134LL);
  }
  if ( (*(_DWORD *)(a3 + 496) & 0x80u) != 0 )
  {
    v16 = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 120LL);
    if ( v16 )
    {
      NtfsAcquireQuotaControl(a1, v16);
    }
  }
  NtfsAddAttributeAllocation(a1, a3, (__int64)v21, &v22, &v19, 0);
  if ( (*(_DWORD *)(a3 + 496) & 0x80u) != 0 )
  {
    v17 = *(_QWORD *)(a3 + 176);
    if ( *(_QWORD *)(v17 + 120) )
    {
      if ( (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
      {
        NtfsUpdateFileQuota(a1, v17, &v20, 1, 1);
      }
    }
  }
  if ( a2 )
  {
    NtfsSetBothCacheSizes(a1, a2, v9, a3);
  }
  SetFlagInterlocked((unsigned int *)(a3 + 192), 1u);
  NtfsCleanupAttributeContext(v18, v21);
}

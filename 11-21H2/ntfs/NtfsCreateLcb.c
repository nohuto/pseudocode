/*
 * XREFs of NtfsCreateLcb @ 0x1C00D50C0
 * Callers:
 *     NtfsOpenSubdirectory @ 0x1C00D3994 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C00D5610 (NtfsOpenFile.c)
 *     NtfsCreateNewFile @ 0x1C00E0570 (NtfsCreateNewFile.c)
 *     NtfsWalkUpTree @ 0x1C00F23C0 (NtfsWalkUpTree.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00FD354 (NtfsMoveLinkToNewDir.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00FE08C (NtfsRemoveSupersededTarget.c)
 *     NtfsCheckFileForDelete @ 0x1C00FF3A4 (NtfsCheckFileForDelete.c)
 *     NtfsRenameLinkInDir @ 0x1C0100260 (NtfsRenameLinkInDir.c)
 *     NtfsSetRenameInfo @ 0x1C01019D0 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C01080E8 (NtfsSetLinkInfo.c)
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C0139B28 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C014ED88 (NtfsAcquireParentForSystemFile.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C016ECD4 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsInitializeRepairLog @ 0x1C018BE84 (NtfsInitializeRepairLog.c)
 *     NtfsReplaceLinkInDir @ 0x1C021C5FC (NtfsReplaceLinkInDir.c)
 *     TxfDoAddRemoveNameWork @ 0x1C027C5E0 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetNextParentLcb @ 0x1C0008E10 (NtfsGetNextParentLcb.c)
 *     NtfsFindExistingLcb @ 0x1C00092E0 (NtfsFindExistingLcb.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D5A4 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memcmp @ 0x1C0038290 (memcmp.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsSyncLinkShareAccessInternal @ 0x1C00D38C8 (NtfsSyncLinkShareAccessInternal.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0205EEC (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

_QWORD *__fastcall NtfsCreateLcb(__int64 a1, __int64 a2, __int64 a3, const void **a4, char a5, __int64 a6)
{
  char *v10; // rbx
  __int64 v11; // r10
  __int64 v12; // rcx
  __int64 v13; // rdx
  int v14; // eax
  _QWORD *result; // rax
  int v16; // eax
  _DWORD *v17; // rbx
  __int16 v18; // r15
  __int64 v19; // rdx
  _QWORD *v20; // rdx
  void *v21; // rcx
  __int64 v22; // rcx
  bool v23; // cf
  __int64 v24; // rdx
  __int64 NextParentLcb; // rax
  char v26; // r8
  _QWORD *v27; // rcx
  _QWORD *v28; // rdx
  _QWORD *v29; // rax
  _QWORD *v30; // rdx
  PWSTR v31; // rcx
  __int64 v32; // r8
  size_t v33; // r8
  int v34; // [rsp+28h] [rbp-60h]
  _QWORD *PoolWithTag; // [rsp+50h] [rbp-38h]
  char v36; // [rsp+98h] [rbp+10h] BYREF

  v36 = 1;
  v10 = &v36;
  if ( a6 )
    v10 = (char *)a6;
  v11 = *(_QWORD *)(a2 + 176);
  v12 = *(_QWORD *)(v11 + 312);
  if ( v12 )
  {
    v13 = *(_QWORD *)(a3 + 312);
    if ( v13 )
    {
      if ( v13 != v12 )
      {
        if ( (*(_DWORD *)(a3 + 4) & 8) == 0
          || (v14 = *(_DWORD *)(a3 + 8), v14 != 5) && *(_DWORD *)(v13 + 88) != v14
          || v12 != *(_QWORD *)(*(_QWORD *)(v12 + 16) + 6312LL) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2239710, (_DWORD)a4, v11 + 8, v11, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13700222CDELL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x222CDEu);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 2239710LL);
        }
      }
    }
  }
  result = NtfsFindExistingLcb(v12, v11, a3, a4, a5, 1);
  if ( result )
  {
    *v10 = 1;
  }
  else if ( *v10 )
  {
    *v10 = 0;
    v16 = *(_DWORD *)(a3 + 4);
    if ( (v16 & 0x200) == 0 || (v17 = (_DWORD *)(a3 + 1120), *(_WORD *)(a3 + 1120)) )
    {
      if ( (v16 & 0x400) == 0 || (v17 = (_DWORD *)(a3 + 1320), *(_WORD *)(a3 + 1320)) )
      {
        v17 = ExAllocateFromNPagedLookasideList(&NtfsLcbLookasideList);
        LOBYTE(v18) = 0;
      }
      else
      {
        LOBYTE(v18) = 17;
      }
    }
    else
    {
      LOBYTE(v18) = 17;
    }
    memset(v17, 0, 0xD4uLL);
    *v17 = 14157579;
    v19 = *(unsigned __int16 *)a4;
    if ( (unsigned __int8)v18 >= (unsigned __int16)((unsigned __int16)v19 >> 1) )
    {
      v20 = v17 + 36;
      *((_QWORD *)v17 + 24) = v17 + 36;
    }
    else
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v19 + 66, 0x7346744Eu);
      *((_QWORD *)v17 + 24) = PoolWithTag;
      v18 = *(_WORD *)a4 >> 1;
      v20 = PoolWithTag;
    }
    *v20 = *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL);
    *(_BYTE *)(*((_QWORD *)v17 + 24) + 64LL) = *(_WORD *)a4 >> 1;
    *(_BYTE *)(*((_QWORD *)v17 + 24) + 65LL) = a5;
    v21 = (void *)(*((_QWORD *)v17 + 24) + 66LL);
    *((_QWORD *)v17 + 10) = v21;
    *((_WORD *)v17 + 36) = *(_WORD *)a4;
    *((_WORD *)v17 + 37) = 2 * (unsigned __int8)v18;
    memmove(v21, a4[1], *(unsigned __int16 *)a4);
    v22 = *(unsigned __int8 *)(*((_QWORD *)v17 + 24) + 65LL);
    LOBYTE(v22) = v22 & 3;
    v23 = (_BYTE)v22 == 1;
    LOBYTE(v22) = v22 - 1;
    if ( v23 || (_BYTE)v22 == 1 )
      NtfsSyncLinkShareAccessInternal((__int64)v17, a3, 1);
    if ( (*(_DWORD *)(a3 + 176) & 0x10000000) != 0 )
    {
      v24 = 0LL;
      while ( 1 )
      {
        NextParentLcb = NtfsGetNextParentLcb(v22, a3, v24);
        v24 = NextParentLcb;
        if ( !NextParentLcb )
          break;
        if ( (*(_DWORD *)(NextParentLcb + 4) & 2) == 0 )
        {
          if ( ((v26 = *(_BYTE *)(*((_QWORD *)v17 + 24) + 65LL) & 3, v26 != 2)
             || (v22 = *(unsigned __int8 *)(*(_QWORD *)(NextParentLcb + 192) + 65LL),
                 LOBYTE(v22) = v22 & 3,
                 (_BYTE)v22 != 1))
            && (v26 != 1
             || (v22 = *(unsigned __int8 *)(*(_QWORD *)(NextParentLcb + 192) + 65LL),
                 LOBYTE(v22) = v22 & 3,
                 (_BYTE)v22 != 2))
            || a2 != *(_QWORD *)(NextParentLcb + 24) )
          {
            a6 = 0x17600222D7DLL;
            NtfsAttachCorruptionSimple(a1, 2, 2, 2239869, 0, v34);
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x17600222D7DLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x222D7Du);
            NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 2239869LL);
          }
        }
      }
      if ( EnableFeatureServicing_HighContentionOnDirectory )
        *((_QWORD *)v17 + 17) = NtfsCreateScb(a1, a3, 160, (unsigned int)&NtfsFileNameIndex, 1, 0LL, 0LL);
    }
    FsRtlAcquireHeaderMutex(a2 + 112, a2 + 152);
    v27 = v17 + 2;
    v28 = *(_QWORD **)(a2 + 632);
    if ( *v28 != a2 + 624 )
      __fastfail(3u);
    *v27 = a2 + 624;
    *((_QWORD *)v17 + 2) = v28;
    *v28 = v27;
    *(_QWORD *)(a2 + 632) = v27;
    *((_QWORD *)v17 + 3) = a2;
    FsRtlReleaseHeaderMutex(a2 + 112, a2 + 152);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
    v29 = v17 + 14;
    v30 = *(_QWORD **)(a3 + 56);
    if ( *v30 != a3 + 48 )
      __fastfail(3u);
    *v29 = a3 + 48;
    *((_QWORD *)v17 + 8) = v30;
    *v30 = v29;
    *(_QWORD *)(a3 + 56) = v29;
    *((_QWORD *)v17 + 6) = a3;
    *((_QWORD *)v17 + 16) = v17 + 30;
    *((_QWORD *)v17 + 15) = v17 + 30;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
    if ( TxfSearchingForSystemRoot )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 96) + 248LL) + 16LL) + 48LL) & 0x100) != 0 )
      {
        if ( *(_QWORD *)(a2 + 648) )
        {
          v31 = RtlGetNtSystemRoot() + 2;
          v32 = -1LL;
          do
            ++v32;
          while ( v31[v32] );
          v33 = 2 * v32;
          if ( *(unsigned __int16 *)(a2 + 640) == v33 && !memcmp(v31, *(const void **)(a2 + 648), v33) )
          {
            *(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) |= 0x800000u;
            TxfSearchingForSystemRoot = 0;
          }
        }
      }
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 0x1800000) != 0 )
      *(_DWORD *)(a3 + 4) |= 0x1000000u;
    return v17;
  }
  else
  {
    return 0LL;
  }
  return result;
}

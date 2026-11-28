/*
 * XREFs of NtfsCreateLcb @ 0x1C0103890
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00E2E3C (NtfsRemoveSupersededTarget.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00E4880 (NtfsMoveLinkToNewDir.c)
 *     NtfsCheckFileForDelete @ 0x1C00E518C (NtfsCheckFileForDelete.c)
 *     NtfsRenameLinkInDir @ 0x1C00E7E08 (NtfsRenameLinkInDir.c)
 *     NtfsSetRenameInfo @ 0x1C00E93FC (NtfsSetRenameInfo.c)
 *     NtfsOpenSubdirectory @ 0x1C00EF484 (NtfsOpenSubdirectory.c)
 *     NtfsWalkUpTree @ 0x1C00FFC70 (NtfsWalkUpTree.c)
 *     NtfsOpenFile @ 0x1C0103E10 (NtfsOpenFile.c)
 *     NtfsCreateNewFile @ 0x1C010F210 (NtfsCreateNewFile.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C012BD30 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsCommonCleanup @ 0x1C0136920 (NtfsCommonCleanup.c)
 *     NtfsSetLinkInfo @ 0x1C015A744 (NtfsSetLinkInfo.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C0160E38 (NtfsAcquireParentForSystemFile.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C018E7BC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsInitializeRepairLog @ 0x1C01A1750 (NtfsInitializeRepairLog.c)
 *     NtfsReplaceLinkInDir @ 0x1C02259DC (NtfsReplaceLinkInDir.c)
 *     TxfDoAddRemoveNameWork @ 0x1C02898A4 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsFindExistingLcb @ 0x1C000E8A0 (NtfsFindExistingLcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetNextParentLcb @ 0x1C0026954 (NtfsGetNextParentLcb.c)
 *     memcmp @ 0x1C0037930 (memcmp.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsSyncLinkShareAccessInternal @ 0x1C00E6048 (NtfsSyncLinkShareAccessInternal.c)
 *     NtfsCreateScb @ 0x1C0135860 (NtfsCreateScb.c)
 *     NtfsAttachCorruptionSimple @ 0x1C020F430 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

_QWORD *__fastcall NtfsCreateLcb(__int64 a1, __int64 a2, __int64 a3, const void **a4, char a5, __int64 a6)
{
  char *v10; // rbx
  __int64 v11; // r10
  __int64 v12; // rcx
  __int64 v13; // rdx
  int v14; // r8d
  BOOL v15; // eax
  _QWORD *result; // rax
  int v17; // eax
  _DWORD *v18; // rbx
  __int16 v19; // r12
  __int64 v20; // r8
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
  PVOID PoolWithTag; // [rsp+58h] [rbp-30h]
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
          || ((v14 = *(_DWORD *)(a3 + 8), v14 != 5) ? (v15 = *(_DWORD *)(v13 + 88) == v14) : (v15 = 1),
              !v15 || v12 != *(_QWORD *)(*(_QWORD *)(v12 + 16) + 6328LL)) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2239731, (_DWORD)a4, v11 + 8, v11, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13700222CF3LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x222CF3u);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 2239731LL);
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
    v17 = *(_DWORD *)(a3 + 4);
    if ( (v17 & 0x200) == 0 || (v18 = (_DWORD *)(a3 + 1120), *(_WORD *)(a3 + 1120)) )
    {
      if ( (v17 & 0x400) == 0 || (v18 = (_DWORD *)(a3 + 1320), *(_WORD *)(a3 + 1320)) )
      {
        v18 = ExAllocateFromPagedLookasideList(&NtfsLcbLookasideList);
        LOBYTE(v19) = 0;
      }
      else
      {
        LOBYTE(v19) = 17;
      }
    }
    else
    {
      LOBYTE(v19) = 17;
    }
    memset(v18, 0, 0xD4uLL);
    *v18 = 14157579;
    v20 = *(unsigned __int16 *)a4;
    a6 = (__int64)(v18 + 48);
    if ( (unsigned __int8)v19 >= (unsigned __int16)((unsigned __int16)v20 >> 1) )
    {
      *((_QWORD *)v18 + 24) = v18 + 36;
    }
    else
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v20 + 66, 0x7346744Eu);
      *(_QWORD *)a6 = PoolWithTag;
      v19 = *(_WORD *)a4 >> 1;
    }
    **((_QWORD **)v18 + 24) = *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL);
    *(_BYTE *)(*((_QWORD *)v18 + 24) + 64LL) = *(_WORD *)a4 >> 1;
    *(_BYTE *)(*((_QWORD *)v18 + 24) + 65LL) = a5;
    v21 = (void *)(*((_QWORD *)v18 + 24) + 66LL);
    *((_QWORD *)v18 + 10) = v21;
    *((_WORD *)v18 + 36) = *(_WORD *)a4;
    *((_WORD *)v18 + 37) = 2 * (unsigned __int8)v19;
    memmove(v21, a4[1], *(unsigned __int16 *)a4);
    v22 = *(unsigned __int8 *)(*((_QWORD *)v18 + 24) + 65LL);
    LOBYTE(v22) = v22 & 3;
    v23 = (_BYTE)v22 == 1;
    LOBYTE(v22) = v22 - 1;
    if ( v23 || (_BYTE)v22 == 1 )
      NtfsSyncLinkShareAccessInternal((__int64)v18, a3, 1);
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
          if ( ((v26 = *(_BYTE *)(*((_QWORD *)v18 + 24) + 65LL) & 3, v26 != 2)
             || (v22 = *(unsigned __int8 *)(*(_QWORD *)(NextParentLcb + 192) + 65LL),
                 LOBYTE(v22) = v22 & 3,
                 (_BYTE)v22 != 1))
            && (v26 != 1
             || (v22 = *(unsigned __int8 *)(*(_QWORD *)(NextParentLcb + 192) + 65LL),
                 LOBYTE(v22) = v22 & 3,
                 (_BYTE)v22 != 2))
            || a2 != *(_QWORD *)(NextParentLcb + 24) )
          {
            a6 = 0x17600222D8BLL;
            NtfsAttachCorruptionSimple(a1, 2, 2, 2239883, 0, v34);
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x17600222D8BLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x222D8Bu);
            NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 2239883LL);
          }
        }
      }
      *((_QWORD *)v18 + 17) = NtfsCreateScb(a1, a3, 160, (unsigned int)&NtfsFileNameIndex, 1, 0LL, 0LL);
    }
    FsRtlAcquireHeaderMutex(a2 + 112, a2 + 152);
    v27 = v18 + 2;
    v28 = *(_QWORD **)(a2 + 632);
    if ( *v28 != a2 + 624 )
      __fastfail(3u);
    *v27 = a2 + 624;
    *((_QWORD *)v18 + 2) = v28;
    *v28 = v27;
    *(_QWORD *)(a2 + 632) = v27;
    *((_QWORD *)v18 + 3) = a2;
    FsRtlReleaseHeaderMutex(a2 + 112, a2 + 152);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
    v29 = v18 + 14;
    v30 = *(_QWORD **)(a3 + 56);
    if ( *v30 != a3 + 48 )
      __fastfail(3u);
    *v29 = a3 + 48;
    *((_QWORD *)v18 + 8) = v30;
    *v30 = v29;
    *(_QWORD *)(a3 + 56) = v29;
    *((_QWORD *)v18 + 6) = a3;
    *((_QWORD *)v18 + 16) = v18 + 30;
    *((_QWORD *)v18 + 15) = v18 + 30;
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
    return v18;
  }
  else
  {
    return 0LL;
  }
  return result;
}

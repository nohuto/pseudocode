/*
 * XREFs of NtfsCreateFcb @ 0x1C01346B0
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A4F0 (NtfsPreRequestProcessingExtend.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0032E10 (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfIsNameVisibleInParent @ 0x1C0062E44 (TxfIsNameVisibleInParent.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00E2E3C (NtfsRemoveSupersededTarget.c)
 *     NtfsOpenSubdirectory @ 0x1C00EF484 (NtfsOpenSubdirectory.c)
 *     NtfsQueryDirectory @ 0x1C00F8D80 (NtfsQueryDirectory.c)
 *     NtfsWalkUpTree @ 0x1C00FFC70 (NtfsWalkUpTree.c)
 *     NtfsOpenFile @ 0x1C0103E10 (NtfsOpenFile.c)
 *     NtfsCreateNewFile @ 0x1C010F210 (NtfsCreateNewFile.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C012BD30 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C012BF40 (NtfsUpdateDuplicateInfo.c)
 *     NtfsCommonCleanup @ 0x1C0136860 (NtfsCommonCleanup.c)
 *     NtfsBuildRelativeName @ 0x1C0154D40 (NtfsBuildRelativeName.c)
 *     NtfsOpenFcbById @ 0x1C015FF78 (NtfsOpenFcbById.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C0160D78 (NtfsAcquireParentForSystemFile.c)
 *     NtfsTryOpenFcb @ 0x1C0181538 (NtfsTryOpenFcb.c)
 *     TxfCreateAndAcquireFcb @ 0x1C0181CEC (TxfCreateAndAcquireFcb.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C018E7EC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01A2328 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeSecurityFile @ 0x1C01A5808 (NtfsInitializeSecurityFile.c)
 *     NtfsCreatePrerestartScb @ 0x1C01A8FFC (NtfsCreatePrerestartScb.c)
 *     NtfsInitializeExtendDirectory @ 0x1C01AB294 (NtfsInitializeExtendDirectory.c)
 *     NtfsBuildNormalizedName2 @ 0x1C0213130 (NtfsBuildNormalizedName2.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C024C644 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C025AE18 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C025BE4C (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C025E030 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C025FEC0 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0260DC0 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C0276E54 (TxfBuildIsolatedNormalizedName.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C028C900 (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02932DC (TxfRedoUndoFcbInfoUpdateFile.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C002F348 (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsReferenceMftView @ 0x1C0134570 (NtfsReferenceMftView.c)
 *     TxfCreateTxfFcb @ 0x1C0135054 (TxfCreateTxfFcb.c)
 *     NtfsDereferenceMftView @ 0x1C0161884 (NtfsDereferenceMftView.c)
 *     NtfsDeleteNonpagedFcb @ 0x1C016AE9C (NtfsDeleteNonpagedFcb.c)
 *     TxfDereferenceTxfFcb @ 0x1C017E83C (TxfDereferenceTxfFcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C01893C4 (TxfDeleteTxfRmcb.c)
 */

__int64 __fastcall NtfsCreateFcb(__int64 a1, __int64 a2, volatile signed __int32 *a3, __int64 a4, char a5, int *a6)
{
  __int64 v6; // rbx
  char v8; // r12
  int *v9; // rdi
  __int64 v10; // r14
  __int64 v11; // r13
  char v12; // si
  _QWORD *v13; // rax
  int v14; // eax
  _DWORD *PoolWithTag; // rsi
  PVOID *v16; // rcx
  _DWORD *v17; // rax
  _WORD *v18; // r13
  int v19; // edx
  int *v20; // rcx
  _QWORD *v21; // rax
  int v22; // r12d
  int *v23; // rbx
  __int64 v24; // r8
  _DWORD *v25; // rax
  int v26; // eax
  volatile signed __int32 *v27; // rdx
  __int64 v28; // rax
  PVOID *v29; // rbx
  int v30; // eax
  __int64 v31; // r8
  char v33; // [rsp+30h] [rbp-F8h]
  char v34; // [rsp+31h] [rbp-F7h]
  char v35; // [rsp+32h] [rbp-F6h]
  __int64 v36; // [rsp+38h] [rbp-F0h]
  _DWORD *v37; // [rsp+40h] [rbp-E8h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+48h] [rbp-E0h] BYREF
  int v39; // [rsp+4Ch] [rbp-DCh]
  int *v40; // [rsp+50h] [rbp-D8h]
  _WORD *v41; // [rsp+58h] [rbp-D0h]
  int v42; // [rsp+60h] [rbp-C8h] BYREF
  PVOID NodeOrParent; // [rsp+68h] [rbp-C0h] BYREF
  PVOID *v44; // [rsp+70h] [rbp-B8h]
  PVOID *v45; // [rsp+78h] [rbp-B0h]
  _DWORD *v46; // [rsp+80h] [rbp-A8h]
  _DWORD *v47; // [rsp+88h] [rbp-A0h]
  _WORD *v48; // [rsp+90h] [rbp-98h]
  __int128 v49; // [rsp+98h] [rbp-90h] BYREF
  _QWORD *v50; // [rsp+A8h] [rbp-80h]
  __int64 v51; // [rsp+B0h] [rbp-78h]
  __int64 v52; // [rsp+B8h] [rbp-70h]
  _QWORD Buffer[2]; // [rsp+C0h] [rbp-68h] BYREF
  _QWORD v54[2]; // [rsp+D0h] [rbp-58h] BYREF
  __int128 v55[4]; // [rsp+E0h] [rbp-48h] BYREF
  __int64 v58; // [rsp+148h] [rbp+20h] BYREF

  v58 = a4;
  v6 = a4;
  v8 = a5;
  Buffer[1] = 0LL;
  NodeOrParent = 0LL;
  SearchResult = TableEmptyTree;
  v42 = 0;
  v35 = 0;
  v34 = 0;
  v48 = 0LL;
  v9 = &v42;
  if ( a6 )
    v9 = a6;
  *v9 = 0;
  Buffer[0] = a4;
  v10 = 0LL;
  v36 = 0LL;
  v11 = a2 + 656;
  v52 = a2 + 656;
  ExAcquirePushLockSharedEx(a2 + 656, 0LL);
  v33 = 1;
  v12 = 1;
  for ( LOBYTE(a6) = 1; ; LOBYTE(a6) = 0 )
  {
    v13 = RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(a2 + 1344), Buffer, &NodeOrParent, &SearchResult);
    v50 = v13;
    if ( !v13 )
      goto LABEL_5;
    v10 = v13[1];
    v36 = v10;
    v26 = *(_DWORD *)(v10 + 4);
    if ( (v26 & 1) == 0 )
      break;
    if ( (v26 & 0x2000000) != 0 )
    {
      v30 = *v9 | 2;
      *v9 = v30;
      if ( (v8 & 0x10) != 0 )
      {
        if ( (v8 & 0x20) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v10 + 28));
          *v9 |= 4u;
          v30 = *v9;
        }
        if ( (v8 & 0x40) != 0 )
        {
          NtfsAcquireExclusiveFcbHoldingFcbTable(a1, v10);
          *v9 |= 8u;
          v30 = *v9;
        }
        *v9 = v30 | 1;
        goto LABEL_94;
      }
      if ( (v8 & 4) != 0 )
      {
        v10 = 0LL;
        goto LABEL_94;
      }
      ++NtfsFailedDIPRemoved;
    }
    if ( !v12 )
    {
      v55[0] = 0LL;
      *(_QWORD *)&v55[0] = *(_QWORD *)(v10 + 8);
      RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(v10 + 96) + 1344LL), v55);
      LOBYTE(v31) = 1;
      NtfsDereferenceMftView(a2, v10 + 8, v31);
      *(_DWORD *)(v10 + 4) &= ~0x40u;
      v10 = 0LL;
      goto LABEL_6;
    }
LABEL_93:
    ExReleasePushLockEx(v11, 0LL);
    ExAcquirePushLockExclusiveEx(v11, 0LL);
    v33 = 1;
    v12 = 0;
  }
  v27 = a3;
  if ( !a3 || *(_QWORD *)(v10 + 312) )
    goto LABEL_63;
  if ( v12 )
    goto LABEL_93;
  _InterlockedIncrement(a3 + 16);
  _InterlockedIncrement(a3 + 9);
  v28 = *(_QWORD *)(v10 + 312);
  if ( v28 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v28 + 36));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v10 + 312) + 64LL), 0xFFFFFFFF) == 1 )
    {
      TxfDeleteTxfRmcb(*(PVOID *)(v10 + 312));
      v27 = a3;
    }
  }
  *(_QWORD *)(v10 + 312) = v27;
  v6 = v58;
LABEL_63:
  *v9 |= 1u;
LABEL_5:
  if ( !v10 )
  {
LABEL_6:
    v46 = 0LL;
    ExReleasePushLockEx(v11, 0LL);
    v33 = 0;
    if ( v8 < 0 )
      goto LABEL_94;
    v39 = v8 & 8;
    if ( (v8 & 1) != 0 || (unsigned int)v6 <= 8 && (v14 = 323, _bittest(&v14, v6)) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x158uLL, 0x6666744Eu);
      v37 = PoolWithTag;
      v40 = PoolWithTag;
      memset(PoolWithTag, 0, 0x158uLL);
      if ( (v8 & 1) != 0 )
      {
        if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x220BEFu);
          NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2231279LL);
        }
        PoolWithTag[1] |= 4u;
      }
      PoolWithTag[1] |= 2u;
    }
    else if ( (v8 & 2) != 0 )
    {
      PoolWithTag = ExAllocateFromPagedLookasideList(&NtfsFcbIndexLookasideList);
      v37 = PoolWithTag;
      v40 = PoolWithTag;
      memset(PoolWithTag, 0, 0x620uLL);
      PoolWithTag[1] |= 0x400u;
    }
    else
    {
      PoolWithTag = ExAllocateFromPagedLookasideList(&NtfsFcbDataLookasideList);
      v37 = PoolWithTag;
      v40 = PoolWithTag;
      memset(PoolWithTag, 0, 0x560uLL);
      PoolWithTag[1] |= 0x200u;
    }
    v45 = (PVOID *)PoolWithTag;
    *PoolWithTag = 22546178;
    *((_QWORD *)PoolWithTag + 7) = PoolWithTag + 12;
    *((_QWORD *)PoolWithTag + 6) = PoolWithTag + 12;
    v47 = PoolWithTag + 24;
    *((_QWORD *)PoolWithTag + 12) = a2;
    v16 = (PVOID *)(PoolWithTag + 78);
    v44 = (PVOID *)(PoolWithTag + 78);
    if ( *((volatile signed __int32 **)PoolWithTag + 39) != a3 )
    {
      if ( a3 )
      {
        _InterlockedIncrement(a3 + 16);
        _InterlockedIncrement(a3 + 9);
        v6 = v58;
        PoolWithTag = v37;
      }
      if ( *v16 )
      {
        _InterlockedDecrement((volatile signed __int32 *)*v16 + 9);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)*v16 + 16, 0xFFFFFFFF) == 1 )
        {
          TxfDeleteTxfRmcb(*v16);
          v16 = v44;
        }
        PoolWithTag = v37;
        v6 = v58;
      }
      *v16 = (PVOID)a3;
    }
    v44 = (PVOID *)(PoolWithTag + 2);
    *((_QWORD *)PoolWithTag + 1) = v6;
    *((_QWORD *)PoolWithTag + 9) = PoolWithTag + 16;
    *((_QWORD *)PoolWithTag + 8) = PoolWithTag + 16;
    *((_QWORD *)PoolWithTag + 42) = 0LL;
    *((_QWORD *)PoolWithTag + 25) = 0LL;
    if ( (v8 & 2) != 0 )
    {
      v25 = ExAllocateFromNPagedLookasideList(&NtfsFcbNonpagedIndexLookasideList);
      v18 = v25;
      if ( v25 )
      {
        *v25 = 15730501;
LABEL_16:
        v18[2] = 0;
        v41 = v18;
      }
      else
      {
        v18 = 0LL;
        v41 = 0LL;
      }
    }
    else
    {
      v17 = ExAllocateFromNPagedLookasideList(&NtfsFcbNonpagedDataLookasideList);
      v18 = v17;
      if ( v17 )
      {
        *v17 = 23070531;
        goto LABEL_16;
      }
      v18 = 0LL;
      v41 = 0LL;
    }
    *((_QWORD *)PoolWithTag + 13) = v18;
    v48 = v18;
    if ( !v18 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x220C47u);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2231367LL);
    }
    NtfsReferenceMftView(a2, &v58);
    if ( (unsigned int)v6 < 0x10 || v39 )
    {
      v20 = PoolWithTag + 1;
      v19 = PoolWithTag[1] | 0x10000100;
      PoolWithTag[1] = v19;
    }
    else
    {
      v19 = v40[1];
      v20 = (int *)v45 + 1;
    }
    v40 = v20;
    if ( (*(_DWORD *)(a2 + 24) & 1) != 0 )
    {
      v19 |= 0x80u;
      *v20 = v19;
    }
    if ( (*(_DWORD *)(a2 + 24) & 8) != 0 )
      *v20 = v19 | 0x8000000;
    *((_BYTE *)PoolWithTag + 224) = -1;
    v45 = (PVOID *)(PoolWithTag + 80);
    *((_QWORD *)PoolWithTag + 40) = TxfCreateTxfFcb(*(_QWORD *)v47, 0, (unsigned int)&v58, *v20 & 0x400, 0, 1);
    v39 = v8 & 0x40;
    if ( (v8 & 0x40) != 0 )
    {
      NtfsAcquireExclusiveFcb(a1, (__int64)PoolWithTag, 0LL, 5);
      v34 = 1;
      *v9 |= 8u;
    }
    ExAcquirePushLockExclusiveEx(a2 + 656, 0LL);
    v21 = RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(a2 + 1344), Buffer, &NodeOrParent, &SearchResult);
    v50 = v21;
    v22 = v8 & 0x20;
    if ( v21 )
    {
      v10 = v21[1];
      v51 = v10;
      if ( v22 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 28));
        *v9 |= 4u;
        v10 = v51;
        PoolWithTag = v37;
        v18 = v41;
      }
      if ( v39 )
      {
        NtfsReleaseFcbEx(a1, (__int64)PoolWithTag, 1);
        v34 = 0;
        NtfsAcquireExclusiveFcbHoldingFcbTable(a1, v10);
      }
      v35 = 1;
      *v9 |= 1u;
      ExReleasePushLockEx(a2 + 656, 0LL);
      v33 = 0;
      v46 = (_DWORD *)v10;
      v23 = v40;
    }
    else
    {
      v54[0] = v6;
      v54[1] = PoolWithTag;
      RtlInsertElementGenericTableFullAvl((PRTL_AVL_TABLE)(a2 + 1344), v54, 0x10u, 0LL, NodeOrParent, SearchResult);
      v23 = v40;
      *v40 |= 0x40u;
      if ( v22 )
      {
        _InterlockedIncrement(PoolWithTag + 7);
        *v9 |= 4u;
        PoolWithTag = v37;
        v18 = v41;
      }
      ExReleasePushLockEx(a2 + 656, 0LL);
      v33 = 0;
      v10 = (__int64)PoolWithTag;
      v46 = PoolWithTag;
    }
    if ( v35 )
    {
      if ( (*v23 & 0x40) != 0 )
      {
        v49 = 0LL;
        *(_QWORD *)&v49 = *v44;
        RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)v47 + 1344LL), &v49);
        *v23 &= ~0x40u;
      }
      v29 = v45;
      if ( *v45 )
      {
        TxfDereferenceTxfFcb(*v45);
        *v29 = 0LL;
      }
      LOBYTE(v24) = 1;
      NtfsDereferenceMftView(a2, &v58, v24);
      if ( v34 )
        NtfsReleaseFcbEx(a1, (__int64)PoolWithTag, 1);
      NtfsDeleteNonpagedFcb(v18);
      ExFreePoolWithTag(PoolWithTag, 0);
    }
    v11 = v52;
    goto LABEL_94;
  }
  if ( (v8 & 0x20) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 28));
    *v9 |= 4u;
    v10 = v36;
  }
  if ( (v8 & 0x40) != 0 )
  {
    NtfsAcquireExclusiveFcbHoldingFcbTable(a1, v10);
    *v9 |= 8u;
  }
LABEL_94:
  if ( v33 )
    ExReleasePushLockEx(v11, 0LL);
  return v10;
}

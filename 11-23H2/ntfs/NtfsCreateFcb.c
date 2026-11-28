/*
 * XREFs of NtfsCreateFcb @ 0x1C0134770
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A4F0 (NtfsPreRequestProcessingExtend.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0032E20 (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfIsNameVisibleInParent @ 0x1C0062E84 (TxfIsNameVisibleInParent.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00E2E3C (NtfsRemoveSupersededTarget.c)
 *     NtfsOpenSubdirectory @ 0x1C00EF484 (NtfsOpenSubdirectory.c)
 *     NtfsQueryDirectory @ 0x1C00F8D80 (NtfsQueryDirectory.c)
 *     NtfsWalkUpTree @ 0x1C00FFC70 (NtfsWalkUpTree.c)
 *     NtfsOpenFile @ 0x1C0103E10 (NtfsOpenFile.c)
 *     NtfsCreateNewFile @ 0x1C010F210 (NtfsCreateNewFile.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C012BD30 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C012BF40 (NtfsUpdateDuplicateInfo.c)
 *     NtfsCommonCleanup @ 0x1C0136920 (NtfsCommonCleanup.c)
 *     NtfsBuildRelativeName @ 0x1C0154E00 (NtfsBuildRelativeName.c)
 *     NtfsOpenFcbById @ 0x1C0160038 (NtfsOpenFcbById.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C0160E38 (NtfsAcquireParentForSystemFile.c)
 *     NtfsTryOpenFcb @ 0x1C0181508 (NtfsTryOpenFcb.c)
 *     TxfCreateAndAcquireFcb @ 0x1C0181CBC (TxfCreateAndAcquireFcb.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C018E7BC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01A22F8 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeSecurityFile @ 0x1C01A57D8 (NtfsInitializeSecurityFile.c)
 *     NtfsCreatePrerestartScb @ 0x1C01A8FCC (NtfsCreatePrerestartScb.c)
 *     NtfsInitializeExtendDirectory @ 0x1C01AB264 (NtfsInitializeExtendDirectory.c)
 *     NtfsBuildNormalizedName2 @ 0x1C0212F30 (NtfsBuildNormalizedName2.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C024C444 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C025AC18 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C025BC4C (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C025DE30 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C025FCC0 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0260BC0 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C0276C54 (TxfBuildIsolatedNormalizedName.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C028C700 (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02930DC (TxfRedoUndoFcbInfoUpdateFile.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C002F358 (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsDereferenceMftView @ 0x1C01344EC (NtfsDereferenceMftView.c)
 *     NtfsReferenceMftView @ 0x1C0134630 (NtfsReferenceMftView.c)
 *     TxfCreateTxfFcb @ 0x1C0135114 (TxfCreateTxfFcb.c)
 *     NtfsDeleteNonpagedFcb @ 0x1C016AE6C (NtfsDeleteNonpagedFcb.c)
 *     TxfDereferenceTxfFcb @ 0x1C017E80C (TxfDereferenceTxfFcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C0189394 (TxfDeleteTxfRmcb.c)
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
  _DWORD *v24; // rax
  int v25; // eax
  volatile signed __int32 *v26; // rdx
  __int64 v27; // rax
  PVOID *v28; // rbx
  int v29; // eax
  char v31; // [rsp+30h] [rbp-F8h]
  char v32; // [rsp+31h] [rbp-F7h]
  char v33; // [rsp+32h] [rbp-F6h]
  __int64 v34; // [rsp+38h] [rbp-F0h]
  _DWORD *v35; // [rsp+40h] [rbp-E8h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+48h] [rbp-E0h] BYREF
  int v37; // [rsp+4Ch] [rbp-DCh]
  int *v38; // [rsp+50h] [rbp-D8h]
  _WORD *v39; // [rsp+58h] [rbp-D0h]
  int v40; // [rsp+60h] [rbp-C8h] BYREF
  PVOID NodeOrParent; // [rsp+68h] [rbp-C0h] BYREF
  PVOID *v42; // [rsp+70h] [rbp-B8h]
  PVOID *v43; // [rsp+78h] [rbp-B0h]
  _DWORD *v44; // [rsp+80h] [rbp-A8h]
  _DWORD *v45; // [rsp+88h] [rbp-A0h]
  _WORD *v46; // [rsp+90h] [rbp-98h]
  __int128 v47; // [rsp+98h] [rbp-90h] BYREF
  _QWORD *v48; // [rsp+A8h] [rbp-80h]
  __int64 v49; // [rsp+B0h] [rbp-78h]
  __int64 v50; // [rsp+B8h] [rbp-70h]
  _QWORD Buffer[2]; // [rsp+C0h] [rbp-68h] BYREF
  _QWORD v52[2]; // [rsp+D0h] [rbp-58h] BYREF
  __int128 v53[4]; // [rsp+E0h] [rbp-48h] BYREF
  __int64 v56; // [rsp+148h] [rbp+20h] BYREF

  v56 = a4;
  v6 = a4;
  v8 = a5;
  Buffer[1] = 0LL;
  NodeOrParent = 0LL;
  SearchResult = TableEmptyTree;
  v40 = 0;
  v33 = 0;
  v32 = 0;
  v46 = 0LL;
  v9 = &v40;
  if ( a6 )
    v9 = a6;
  *v9 = 0;
  Buffer[0] = a4;
  v10 = 0LL;
  v34 = 0LL;
  v11 = a2 + 656;
  v50 = a2 + 656;
  ExAcquirePushLockSharedEx(a2 + 656, 0LL);
  v31 = 1;
  v12 = 1;
  for ( LOBYTE(a6) = 1; ; LOBYTE(a6) = 0 )
  {
    v13 = RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(a2 + 1344), Buffer, &NodeOrParent, &SearchResult);
    v48 = v13;
    if ( !v13 )
      goto LABEL_5;
    v10 = v13[1];
    v34 = v10;
    v25 = *(_DWORD *)(v10 + 4);
    if ( (v25 & 1) == 0 )
      break;
    if ( (v25 & 0x2000000) != 0 )
    {
      v29 = *v9 | 2;
      *v9 = v29;
      if ( (v8 & 0x10) != 0 )
      {
        if ( (v8 & 0x20) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v10 + 28));
          *v9 |= 4u;
          v29 = *v9;
        }
        if ( (v8 & 0x40) != 0 )
        {
          NtfsAcquireExclusiveFcbHoldingFcbTable(a1, v10);
          *v9 |= 8u;
          v29 = *v9;
        }
        *v9 = v29 | 1;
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
      v53[0] = 0LL;
      *(_QWORD *)&v53[0] = *(_QWORD *)(v10 + 8);
      RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(v10 + 96) + 1344LL), v53);
      NtfsDereferenceMftView(a2, (_DWORD *)(v10 + 8), 1);
      *(_DWORD *)(v10 + 4) &= ~0x40u;
      v10 = 0LL;
      goto LABEL_6;
    }
LABEL_93:
    ExReleasePushLockEx(v11, 0LL);
    ExAcquirePushLockExclusiveEx(v11, 0LL);
    v31 = 1;
    v12 = 0;
  }
  v26 = a3;
  if ( !a3 || *(_QWORD *)(v10 + 312) )
    goto LABEL_63;
  if ( v12 )
    goto LABEL_93;
  _InterlockedIncrement(a3 + 16);
  _InterlockedIncrement(a3 + 9);
  v27 = *(_QWORD *)(v10 + 312);
  if ( v27 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v27 + 36));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v10 + 312) + 64LL), 0xFFFFFFFF) == 1 )
    {
      TxfDeleteTxfRmcb(*(PVOID *)(v10 + 312));
      v26 = a3;
    }
  }
  *(_QWORD *)(v10 + 312) = v26;
  v6 = v56;
LABEL_63:
  *v9 |= 1u;
LABEL_5:
  if ( !v10 )
  {
LABEL_6:
    v44 = 0LL;
    ExReleasePushLockEx(v11, 0LL);
    v31 = 0;
    if ( v8 < 0 )
      goto LABEL_94;
    v37 = v8 & 8;
    if ( (v8 & 1) != 0 || (unsigned int)v6 <= 8 && (v14 = 323, _bittest(&v14, v6)) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x158uLL, 0x6666744Eu);
      v35 = PoolWithTag;
      v38 = PoolWithTag;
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
      v35 = PoolWithTag;
      v38 = PoolWithTag;
      memset(PoolWithTag, 0, 0x620uLL);
      PoolWithTag[1] |= 0x400u;
    }
    else
    {
      PoolWithTag = ExAllocateFromPagedLookasideList(&NtfsFcbDataLookasideList);
      v35 = PoolWithTag;
      v38 = PoolWithTag;
      memset(PoolWithTag, 0, 0x560uLL);
      PoolWithTag[1] |= 0x200u;
    }
    v43 = (PVOID *)PoolWithTag;
    *PoolWithTag = 22546178;
    *((_QWORD *)PoolWithTag + 7) = PoolWithTag + 12;
    *((_QWORD *)PoolWithTag + 6) = PoolWithTag + 12;
    v45 = PoolWithTag + 24;
    *((_QWORD *)PoolWithTag + 12) = a2;
    v16 = (PVOID *)(PoolWithTag + 78);
    v42 = (PVOID *)(PoolWithTag + 78);
    if ( *((volatile signed __int32 **)PoolWithTag + 39) != a3 )
    {
      if ( a3 )
      {
        _InterlockedIncrement(a3 + 16);
        _InterlockedIncrement(a3 + 9);
        v6 = v56;
        PoolWithTag = v35;
      }
      if ( *v16 )
      {
        _InterlockedDecrement((volatile signed __int32 *)*v16 + 9);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)*v16 + 16, 0xFFFFFFFF) == 1 )
        {
          TxfDeleteTxfRmcb(*v16);
          v16 = v42;
        }
        PoolWithTag = v35;
        v6 = v56;
      }
      *v16 = (PVOID)a3;
    }
    v42 = (PVOID *)(PoolWithTag + 2);
    *((_QWORD *)PoolWithTag + 1) = v6;
    *((_QWORD *)PoolWithTag + 9) = PoolWithTag + 16;
    *((_QWORD *)PoolWithTag + 8) = PoolWithTag + 16;
    *((_QWORD *)PoolWithTag + 42) = 0LL;
    *((_QWORD *)PoolWithTag + 25) = 0LL;
    if ( (v8 & 2) != 0 )
    {
      v24 = ExAllocateFromNPagedLookasideList(&NtfsFcbNonpagedIndexLookasideList);
      v18 = v24;
      if ( v24 )
      {
        *v24 = 15730501;
LABEL_16:
        v18[2] = 0;
        v39 = v18;
      }
      else
      {
        v18 = 0LL;
        v39 = 0LL;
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
      v39 = 0LL;
    }
    *((_QWORD *)PoolWithTag + 13) = v18;
    v46 = v18;
    if ( !v18 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x220C47u);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2231367LL);
    }
    NtfsReferenceMftView(a2, &v56);
    if ( (unsigned int)v6 < 0x10 || v37 )
    {
      v20 = PoolWithTag + 1;
      v19 = PoolWithTag[1] | 0x10000100;
      PoolWithTag[1] = v19;
    }
    else
    {
      v19 = v38[1];
      v20 = (int *)v43 + 1;
    }
    v38 = v20;
    if ( (*(_DWORD *)(a2 + 24) & 1) != 0 )
    {
      v19 |= 0x80u;
      *v20 = v19;
    }
    if ( (*(_DWORD *)(a2 + 24) & 8) != 0 )
      *v20 = v19 | 0x8000000;
    *((_BYTE *)PoolWithTag + 224) = -1;
    v43 = (PVOID *)(PoolWithTag + 80);
    *((_QWORD *)PoolWithTag + 40) = TxfCreateTxfFcb(*(_QWORD *)v45, 0, (unsigned int)&v56, *v20 & 0x400, 0, 1);
    v37 = v8 & 0x40;
    if ( (v8 & 0x40) != 0 )
    {
      NtfsAcquireExclusiveFcb(a1, (__int64)PoolWithTag, 0LL, 5);
      v32 = 1;
      *v9 |= 8u;
    }
    ExAcquirePushLockExclusiveEx(a2 + 656, 0LL);
    v21 = RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(a2 + 1344), Buffer, &NodeOrParent, &SearchResult);
    v48 = v21;
    v22 = v8 & 0x20;
    if ( v21 )
    {
      v10 = v21[1];
      v49 = v10;
      if ( v22 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 28));
        *v9 |= 4u;
        v10 = v49;
        PoolWithTag = v35;
        v18 = v39;
      }
      if ( v37 )
      {
        NtfsReleaseFcbEx(a1, (__int64)PoolWithTag, 1);
        v32 = 0;
        NtfsAcquireExclusiveFcbHoldingFcbTable(a1, v10);
      }
      v33 = 1;
      *v9 |= 1u;
      ExReleasePushLockEx(a2 + 656, 0LL);
      v31 = 0;
      v44 = (_DWORD *)v10;
      v23 = v38;
    }
    else
    {
      v52[0] = v6;
      v52[1] = PoolWithTag;
      RtlInsertElementGenericTableFullAvl((PRTL_AVL_TABLE)(a2 + 1344), v52, 0x10u, 0LL, NodeOrParent, SearchResult);
      v23 = v38;
      *v38 |= 0x40u;
      if ( v22 )
      {
        _InterlockedIncrement(PoolWithTag + 7);
        *v9 |= 4u;
        PoolWithTag = v35;
        v18 = v39;
      }
      ExReleasePushLockEx(a2 + 656, 0LL);
      v31 = 0;
      v10 = (__int64)PoolWithTag;
      v44 = PoolWithTag;
    }
    if ( v33 )
    {
      if ( (*v23 & 0x40) != 0 )
      {
        v47 = 0LL;
        *(_QWORD *)&v47 = *v42;
        RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)v45 + 1344LL), &v47);
        *v23 &= ~0x40u;
      }
      v28 = v43;
      if ( *v43 )
      {
        TxfDereferenceTxfFcb(*v43);
        *v28 = 0LL;
      }
      NtfsDereferenceMftView(a2, &v56, 1);
      if ( v32 )
        NtfsReleaseFcbEx(a1, (__int64)PoolWithTag, 1);
      NtfsDeleteNonpagedFcb(v18);
      ExFreePoolWithTag(PoolWithTag, 0);
    }
    v11 = v50;
    goto LABEL_94;
  }
  if ( (v8 & 0x20) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 28));
    *v9 |= 4u;
    v10 = v34;
  }
  if ( (v8 & 0x40) != 0 )
  {
    NtfsAcquireExclusiveFcbHoldingFcbTable(a1, v10);
    *v9 |= 8u;
  }
LABEL_94:
  if ( v31 )
    ExReleasePushLockEx(v11, 0LL);
  return v10;
}

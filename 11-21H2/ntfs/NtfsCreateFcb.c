/*
 * XREFs of NtfsCreateFcb @ 0x1C01280C0
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A290 (NtfsPreRequestProcessingExtend.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0031E20 (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfIsNameVisibleInParent @ 0x1C005FAD4 (TxfIsNameVisibleInParent.c)
 *     NtfsBuildRelativeName @ 0x1C00CB750 (NtfsBuildRelativeName.c)
 *     NtfsOpenSubdirectory @ 0x1C00D3994 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C00D5610 (NtfsOpenFile.c)
 *     NtfsCreateNewFile @ 0x1C00E0570 (NtfsCreateNewFile.c)
 *     NtfsQueryDirectory @ 0x1C00EB940 (NtfsQueryDirectory.c)
 *     NtfsWalkUpTree @ 0x1C00F23C0 (NtfsWalkUpTree.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00FE08C (NtfsRemoveSupersededTarget.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C0123E20 (NtfsUpdateDuplicateInfo.c)
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C0139B28 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsOpenFcbById @ 0x1C014DFAC (NtfsOpenFcbById.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C014ED88 (NtfsAcquireParentForSystemFile.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C016ECD4 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfCreateAndAcquireFcb @ 0x1C0173194 (TxfCreateAndAcquireFcb.c)
 *     NtfsTryOpenFcb @ 0x1C01773E0 (NtfsTryOpenFcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C018CA38 (NtfsInitializeFileInDirectory.c)
 *     NtfsCreatePrerestartScb @ 0x1C01A18D0 (NtfsCreatePrerestartScb.c)
 *     NtfsInitializeSecurityFile @ 0x1C01A2064 (NtfsInitializeSecurityFile.c)
 *     NtfsInitializeExtendDirectory @ 0x1C01A3840 (NtfsInitializeExtendDirectory.c)
 *     NtfsBuildNormalizedName2 @ 0x1C020997C (NtfsBuildNormalizedName2.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C0242D40 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C025348C (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0254400 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C0256484 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C025824C (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0259094 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C0269674 (TxfBuildIsolatedNormalizedName.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C027F2D0 (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0285C64 (TxfRedoUndoFcbInfoUpdateFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C0031364 (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsReferenceMftView @ 0x1C0127F8C (NtfsReferenceMftView.c)
 *     TxfCreateTxfFcb @ 0x1C0128BD0 (TxfCreateTxfFcb.c)
 *     NtfsDereferenceMftView @ 0x1C014FE20 (NtfsDereferenceMftView.c)
 *     NtfsDeleteNonpagedFcb @ 0x1C01581DC (NtfsDeleteNonpagedFcb.c)
 *     TxfDereferenceTxfFcb @ 0x1C0174B28 (TxfDereferenceTxfFcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C01879F4 (TxfDeleteTxfRmcb.c)
 */

__int64 __fastcall NtfsCreateFcb(__int64 a1, __int64 a2, volatile signed __int32 *a3, __int64 a4, char a5, int *a6)
{
  __int64 v6; // rbx
  char v8; // r13
  int *v9; // rdi
  __int64 v10; // r14
  __int64 v11; // r12
  char v12; // si
  _QWORD *v13; // rax
  int v14; // eax
  PSLIST_ENTRY v15; // r12
  __int64 v16; // rsi
  PVOID *v17; // rdx
  volatile signed __int32 *v18; // rcx
  PSLIST_ENTRY v19; // r12
  int v20; // ecx
  int *v21; // rdx
  int v22; // eax
  _QWORD *v23; // rax
  int v24; // r13d
  int *v25; // rbx
  __int64 v26; // r8
  PSLIST_ENTRY v27; // r12
  int *v28; // r12
  _DWORD *PoolWithTag; // r12
  int v30; // eax
  volatile signed __int32 *v31; // rdx
  __int64 v32; // rax
  _QWORD *v33; // rbx
  int v34; // eax
  __int64 v35; // r8
  char v37; // [rsp+30h] [rbp-108h]
  char v38; // [rsp+31h] [rbp-107h]
  char v39; // [rsp+32h] [rbp-106h]
  __int64 v40; // [rsp+38h] [rbp-100h]
  PSLIST_ENTRY v41; // [rsp+38h] [rbp-100h]
  PSLIST_ENTRY P; // [rsp+48h] [rbp-F0h]
  PSLIST_ENTRY v43; // [rsp+50h] [rbp-E8h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+58h] [rbp-E0h] BYREF
  int v45; // [rsp+5Ch] [rbp-DCh]
  int *v46; // [rsp+60h] [rbp-D8h]
  _SLIST_ENTRY *v47; // [rsp+68h] [rbp-D0h]
  int v48; // [rsp+70h] [rbp-C8h] BYREF
  PVOID NodeOrParent; // [rsp+78h] [rbp-C0h] BYREF
  PVOID *v50; // [rsp+80h] [rbp-B8h]
  __int64 v51; // [rsp+88h] [rbp-B0h]
  __int64 v52; // [rsp+90h] [rbp-A8h]
  __int64 v53; // [rsp+98h] [rbp-A0h]
  PSLIST_ENTRY v54; // [rsp+A0h] [rbp-98h]
  __int128 v55; // [rsp+A8h] [rbp-90h] BYREF
  _QWORD *v56; // [rsp+B8h] [rbp-80h]
  __int64 v57; // [rsp+C0h] [rbp-78h]
  __int64 v58; // [rsp+C8h] [rbp-70h]
  _QWORD Buffer[2]; // [rsp+D0h] [rbp-68h] BYREF
  _QWORD v60[2]; // [rsp+E0h] [rbp-58h] BYREF
  __int128 v61[4]; // [rsp+F0h] [rbp-48h] BYREF
  __int64 v64; // [rsp+158h] [rbp+20h] BYREF

  v64 = a4;
  v6 = a4;
  v8 = a5;
  Buffer[1] = 0LL;
  NodeOrParent = 0LL;
  SearchResult = TableEmptyTree;
  v48 = 0;
  v39 = 0;
  v38 = 0;
  v54 = 0LL;
  v9 = &v48;
  if ( a6 )
    v9 = a6;
  *v9 = 0;
  Buffer[0] = a4;
  v10 = 0LL;
  v40 = 0LL;
  v11 = a2 + 656;
  v58 = a2 + 656;
  ExAcquirePushLockSharedEx(a2 + 656, 0LL);
  v37 = 1;
  v12 = 1;
  for ( LOBYTE(a6) = 1; ; LOBYTE(a6) = 0 )
  {
    v13 = RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(a2 + 1344), Buffer, &NodeOrParent, &SearchResult);
    v56 = v13;
    if ( !v13 )
      goto LABEL_5;
    v10 = v13[1];
    v40 = v10;
    v30 = *(_DWORD *)(v10 + 4);
    if ( (v30 & 1) == 0 )
      break;
    if ( (v30 & 0x2000000) != 0 )
    {
      v34 = *v9 | 2;
      *v9 = v34;
      if ( (v8 & 0x10) != 0 )
      {
        if ( (v8 & 0x20) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v10 + 28));
          *v9 |= 4u;
          v34 = *v9;
        }
        if ( (v8 & 0x40) != 0 )
        {
          NtfsAcquireExclusiveFcbHoldingFcbTable(a1, v10);
          *v9 |= 8u;
          v34 = *v9;
        }
        *v9 = v34 | 1;
        goto LABEL_103;
      }
      if ( (v8 & 4) != 0 )
      {
        v10 = 0LL;
        goto LABEL_103;
      }
      ++NtfsFailedDIPRemoved;
    }
    if ( !v12 )
    {
      v61[0] = 0LL;
      *(_QWORD *)&v61[0] = *(_QWORD *)(v10 + 8);
      RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(v10 + 96) + 1344LL), v61);
      LOBYTE(v35) = 1;
      NtfsDereferenceMftView(a2, v10 + 8, v35);
      *(_DWORD *)(v10 + 4) &= ~0x40u;
      v10 = 0LL;
      goto LABEL_6;
    }
LABEL_101:
    ExReleasePushLockEx(v11, 0LL);
    ExAcquirePushLockExclusiveEx(v11, 0LL);
    v37 = 1;
    v12 = 0;
  }
  v31 = a3;
  if ( !a3 || *(_QWORD *)(v10 + 312) )
    goto LABEL_72;
  if ( v12 )
    goto LABEL_101;
  _InterlockedIncrement(a3 + 16);
  _InterlockedIncrement(a3 + 9);
  v32 = *(_QWORD *)(v10 + 312);
  if ( v32 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v32 + 36));
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v10 + 312) + 64LL)) )
    {
      TxfDeleteTxfRmcb(*(PVOID *)(v10 + 312));
      v31 = a3;
    }
  }
  *(_QWORD *)(v10 + 312) = v31;
  v6 = v64;
LABEL_72:
  *v9 |= 1u;
LABEL_5:
  if ( !v10 )
  {
LABEL_6:
    v52 = 0LL;
    ExReleasePushLockEx(v11, 0LL);
    v37 = 0;
    if ( v8 < 0 )
      goto LABEL_103;
    v45 = v8 & 8;
    if ( (v8 & 1) != 0 || (unsigned int)v6 <= 8 && (v14 = 323, _bittest(&v14, v6)) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x158uLL, 0x6666744Eu);
      P = (PSLIST_ENTRY)PoolWithTag;
      v43 = (PSLIST_ENTRY)PoolWithTag;
      v16 = (__int64)PoolWithTag;
      v41 = (PSLIST_ENTRY)PoolWithTag;
      memset(PoolWithTag, 0, 0x158uLL);
      if ( (v8 & 1) != 0 )
      {
        if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x220BEEu);
          NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2231278LL);
        }
        PoolWithTag[1] |= 4u;
      }
      v28 = PoolWithTag + 1;
      *v28 |= 2u;
    }
    else
    {
      if ( (v8 & 2) == 0 )
      {
        ++dword_1C00A98D4;
        v15 = ExpInterlockedPopEntrySList(&NtfsFcbDataLookasideList);
        P = v15;
        if ( !v15 )
        {
          ++dword_1C00A98D8;
          v15 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00A98F0)(
                                (unsigned int)dword_1C00A98E4,
                                (unsigned int)dword_1C00A98EC,
                                (unsigned int)dword_1C00A98E8);
          P = v15;
        }
        v43 = v15;
        v16 = (__int64)v15;
        v41 = v15;
        memset(v15, 0, 0x560uLL);
        v46 = (int *)&v15->Next + 1;
        HIDWORD(v15->Next) |= 0x200u;
LABEL_14:
        v51 = v16;
        *(_DWORD *)v16 = 22546178;
        *(_QWORD *)(v16 + 56) = v16 + 48;
        *(_QWORD *)(v16 + 48) = v16 + 48;
        v53 = v16 + 96;
        *(_QWORD *)(v16 + 96) = a2;
        v17 = (PVOID *)(v16 + 312);
        v50 = (PVOID *)(v16 + 312);
        v18 = *(volatile signed __int32 **)(v16 + 312);
        if ( v18 != a3 )
        {
          if ( a3 )
          {
            _InterlockedIncrement(a3 + 16);
            _InterlockedIncrement(a3 + 9);
            v18 = (volatile signed __int32 *)*v17;
            v6 = v64;
            v16 = (__int64)v41;
            P = v43;
          }
          if ( v18 )
          {
            _InterlockedDecrement(v18 + 9);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)*v17 + 16, 0xFFFFFFFF) == 1 )
            {
              TxfDeleteTxfRmcb(*v17);
              v17 = v50;
            }
            P = v43;
            v16 = (__int64)v41;
            v6 = v64;
          }
          *v17 = (PVOID)a3;
        }
        v50 = (PVOID *)(v16 + 8);
        *(_QWORD *)(v16 + 8) = v6;
        *(_QWORD *)(v16 + 72) = v16 + 64;
        *(_QWORD *)(v16 + 64) = v16 + 64;
        *(_QWORD *)(v16 + 336) = 0LL;
        *(_QWORD *)(v16 + 200) = 0LL;
        if ( (v8 & 2) != 0 )
        {
          ++dword_1C00A9A54;
          v19 = ExpInterlockedPopEntrySList(&NtfsFcbNonpagedIndexLookasideList);
          if ( !v19 )
          {
            ++dword_1C00A9A58;
            v19 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00A9A70)(
                                  (unsigned int)dword_1C00A9A64,
                                  (unsigned int)dword_1C00A9A6C,
                                  (unsigned int)dword_1C00A9A68);
          }
          if ( v19 )
          {
            LODWORD(v19->Next) = 15730501;
LABEL_20:
            WORD2(v19->Next) = 0;
            v47 = v19;
          }
          else
          {
            v19 = 0LL;
            v47 = 0LL;
          }
        }
        else
        {
          ++dword_1C00A9AD4;
          v19 = ExpInterlockedPopEntrySList(&NtfsFcbNonpagedDataLookasideList);
          if ( !v19 )
          {
            ++dword_1C00A9AD8;
            v19 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00A9AF0)(
                                  (unsigned int)dword_1C00A9AE4,
                                  (unsigned int)dword_1C00A9AEC,
                                  (unsigned int)dword_1C00A9AE8);
          }
          if ( v19 )
          {
            LODWORD(v19->Next) = 23070531;
            goto LABEL_20;
          }
          v19 = 0LL;
          v47 = 0LL;
        }
        *(_QWORD *)(v16 + 104) = v19;
        v54 = v19;
        if ( !v19 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x220C46u);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2231366LL);
        }
        NtfsReferenceMftView(a2, &v64);
        if ( (unsigned int)v6 < 0x10 || v45 )
        {
          v21 = v46;
          *v46 |= 0x10000100u;
          v20 = *v21;
        }
        else
        {
          v20 = *(_DWORD *)(v51 + 4);
          v21 = v46;
        }
        v22 = *(_DWORD *)(a2 + 24);
        if ( (v22 & 1) != 0 )
        {
          v20 |= 0x80u;
          *v21 = v20;
          v22 = *(_DWORD *)(a2 + 24);
        }
        if ( (v22 & 8) != 0 )
          *v21 = v20 | 0x8000000;
        *(_BYTE *)(v16 + 224) = -1;
        v51 = v16 + 320;
        *(_QWORD *)(v16 + 320) = TxfCreateTxfFcb(*(_QWORD *)v53, 0, (unsigned int)&v64, *v21 & 0x400, 0, 1);
        v45 = v8 & 0x40;
        if ( (v8 & 0x40) != 0 )
        {
          NtfsAcquireExclusiveFcb(a1, v16, 0LL, 5);
          v38 = 1;
          *v9 |= 8u;
        }
        ExAcquirePushLockExclusiveEx(a2 + 656, 0LL);
        v23 = RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(a2 + 1344), Buffer, &NodeOrParent, &SearchResult);
        v56 = v23;
        v24 = v8 & 0x20;
        if ( v23 )
        {
          v10 = v23[1];
          v57 = v10;
          if ( v24 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v10 + 28));
            *v9 |= 4u;
            v16 = (__int64)v41;
            v10 = v57;
            P = v43;
            v19 = v47;
          }
          if ( v45 )
          {
            NtfsReleaseFcbEx(a1, v16, 1);
            v38 = 0;
            NtfsAcquireExclusiveFcbHoldingFcbTable(a1, v10);
          }
          v39 = 1;
          *v9 |= 1u;
          ExReleasePushLockEx(a2 + 656, 0LL);
          v37 = 0;
          v52 = v10;
          v25 = v46;
        }
        else
        {
          v60[0] = v6;
          v60[1] = v16;
          RtlInsertElementGenericTableFullAvl((PRTL_AVL_TABLE)(a2 + 1344), v60, 0x10u, 0LL, NodeOrParent, SearchResult);
          v25 = v46;
          *v46 |= 0x40u;
          if ( v24 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v16 + 28));
            *v9 |= 4u;
            v16 = (__int64)v41;
            P = v43;
            v19 = v47;
          }
          ExReleasePushLockEx(a2 + 656, 0LL);
          v37 = 0;
          v10 = v16;
          v52 = v16;
        }
        if ( v39 )
        {
          if ( (*v25 & 0x40) != 0 )
          {
            v55 = 0LL;
            *(_QWORD *)&v55 = *v50;
            RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)v53 + 1344LL), &v55);
            *v25 &= ~0x40u;
          }
          v33 = (_QWORD *)v51;
          if ( *(_QWORD *)v51 )
          {
            TxfDereferenceTxfFcb(*(PVOID *)v51);
            *v33 = 0LL;
          }
          LOBYTE(v26) = 1;
          NtfsDereferenceMftView(a2, &v64, v26);
          if ( v38 )
            NtfsReleaseFcbEx(a1, v16, 1);
          NtfsDeleteNonpagedFcb(v19);
          ExFreePoolWithTag(P, 0);
        }
        v11 = v58;
        goto LABEL_103;
      }
      ++dword_1C00A9854;
      v27 = ExpInterlockedPopEntrySList(&NtfsFcbIndexLookasideList);
      P = v27;
      if ( !v27 )
      {
        ++dword_1C00A9858;
        v27 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00A9870)(
                              (unsigned int)dword_1C00A9864,
                              (unsigned int)dword_1C00A986C,
                              (unsigned int)dword_1C00A9868);
        P = v27;
      }
      v43 = v27;
      v16 = (__int64)v27;
      v41 = v27;
      memset(v27, 0, 0x620uLL);
      v28 = (int *)&v27->Next + 1;
      *v28 |= 0x400u;
    }
    v46 = v28;
    goto LABEL_14;
  }
  if ( (v8 & 0x20) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 28));
    *v9 |= 4u;
    v10 = v40;
  }
  if ( (v8 & 0x40) != 0 )
  {
    NtfsAcquireExclusiveFcbHoldingFcbTable(a1, v10);
    *v9 |= 8u;
  }
LABEL_103:
  if ( v37 )
    ExReleasePushLockEx(v11, 0LL);
  return v10;
}

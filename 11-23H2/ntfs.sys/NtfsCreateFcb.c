/*
 * XREFs of NtfsCreateFcb
 * Callers:
 *     NtfsAcquireParentForSystemFile
 *     NtfsBuildNormalizedName2
 *     NtfsBuildRelativeName
 *     NtfsCommonCleanup
 *     NtfsCreateNewFile
 *     NtfsCreatePrerestartScb
 *     NtfsGetIndexEntryValueFromHint
 *     NtfsInitializeExtendDirectory
 *     NtfsInitializeFileInDirectory
 *     NtfsInitializeSecurityFile
 *     NtfsOpenFcbById
 *     NtfsOpenFile
 *     NtfsOpenSubdirectory
 *     NtfsPrepareForUpdateDuplicate
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessRepairVerbBadFRS
 *     NtfsProcessRepairVerbConnect
 *     NtfsProcessRepairVerbFRSAllocate
 *     NtfsProcessRepairVerbInvalidSid
 *     NtfsProcessRepairVerbOrphanChildFRS
 *     NtfsQueryDirectory
 *     NtfsRemoveSupersededTarget
 *     NtfsTryOpenFcb
 *     NtfsUpdateDuplicateInfo
 *     NtfsWalkUpTree
 *     TxfBuildIsolatedNormalizedName
 *     TxfCreateAndAcquireFcb
 *     TxfDoStdInfoLoggingForExpiredHandles
 *     TxfFlushAndInvalidateExistingStructures
 *     TxfIsNameVisibleInParent
 *     TxfRedoUndoFcbInfoUpdateFile
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveFcbHoldingFcbTable
 *     NtfsDeleteNonpagedFcb
 *     NtfsDereferenceMftView
 *     NtfsRaiseStatusInternal
 *     NtfsReferenceMftView
 *     NtfsReleaseFcbEx
 *     NtfsReleaseFcbTable
 *     NtfsStatusTraceAndDebugInternal
 *     TxfCreateTxfFcb
 *     TxfDeleteTxfRmcb
 *     TxfDereferenceTxfFcb
 */

__int64 __fastcall NtfsCreateFcb(_LIST_ENTRY *a1, __int64 a2, __int64 a3, __int64 a4, char a5, int *a6)
{
  __int64 v6; // rbx
  char v9; // r15
  int *v10; // r14
  __int64 v11; // rsi
  char v12; // di
  _QWORD *v13; // rax
  __int64 v14; // rcx
  int v15; // eax
  int v16; // eax
  __int64 v17; // rax
  int v18; // ecx
  _DWORD *PoolWithTag; // rdi
  char **v20; // rcx
  _DWORD *v21; // rax
  _DWORD *v22; // r12
  _DWORD *v23; // rax
  int v24; // ecx
  int *v25; // rsi
  _WORD *v26; // rax
  _QWORD *v27; // rax
  __int64 v28; // rcx
  int v29; // r15d
  __int64 v30; // rcx
  int *v31; // rbx
  _QWORD *v32; // rbx
  char v34; // [rsp+30h] [rbp-F8h]
  char v35; // [rsp+31h] [rbp-F7h]
  char v36; // [rsp+32h] [rbp-F6h]
  __int64 v37; // [rsp+38h] [rbp-F0h]
  _DWORD *v38; // [rsp+40h] [rbp-E8h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+48h] [rbp-E0h] BYREF
  int v40; // [rsp+4Ch] [rbp-DCh]
  int *v41; // [rsp+50h] [rbp-D8h]
  _QWORD **v42; // [rsp+58h] [rbp-D0h]
  _DWORD *v43; // [rsp+60h] [rbp-C8h]
  int v44; // [rsp+68h] [rbp-C0h] BYREF
  PVOID NodeOrParent; // [rsp+70h] [rbp-B8h] BYREF
  char **v46; // [rsp+78h] [rbp-B0h]
  _DWORD *v47; // [rsp+80h] [rbp-A8h]
  __int64 *v48; // [rsp+88h] [rbp-A0h]
  _DWORD *v49; // [rsp+90h] [rbp-98h]
  __int128 v50; // [rsp+98h] [rbp-90h] BYREF
  _DWORD *v51; // [rsp+A8h] [rbp-80h]
  _QWORD *v52; // [rsp+B0h] [rbp-78h]
  __int64 v53; // [rsp+B8h] [rbp-70h]
  _QWORD Buffer[2]; // [rsp+C0h] [rbp-68h] BYREF
  _QWORD v55[2]; // [rsp+D0h] [rbp-58h] BYREF
  __int128 v56[4]; // [rsp+E0h] [rbp-48h] BYREF
  __int64 v59; // [rsp+148h] [rbp+20h] BYREF

  v59 = a4;
  v6 = a4;
  v9 = a5;
  Buffer[1] = 0LL;
  NodeOrParent = 0LL;
  SearchResult = TableEmptyTree;
  v44 = 0;
  v36 = 0;
  v35 = 0;
  v49 = 0LL;
  v10 = &v44;
  if ( a6 )
  {
    v10 = a6;
  }
  *v10 = 0;
  Buffer[0] = a4;
  v11 = 0LL;
  v37 = 0LL;
  ExAcquirePushLockSharedEx((PULONG_PTR)(a2 + 656), 0);
  v34 = 1;
  v12 = 1;
  for ( LOBYTE(a6) = 1; ; LOBYTE(a6) = 0 )
  {
    v13 = RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(a2 + 1344), Buffer, &NodeOrParent, &SearchResult);
    v52 = v13;
    if ( !v13 )
    {
      goto LABEL_27;
    }
    v11 = v13[1];
    v37 = v11;
    v15 = *(_DWORD *)(v11 + 4);
    if ( (v15 & 1) == 0 )
    {
      break;
    }
    if ( (v15 & 0x2000000) != 0 )
    {
      v16 = *v10 | 2;
      *v10 = v16;
      if ( (v9 & 0x10) != 0 )
      {
        if ( (v9 & 0x20) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v11 + 28));
          *v10 |= 4u;
          v16 = *v10;
        }
        if ( (v9 & 0x40) != 0 )
        {
          NtfsAcquireExclusiveFcbHoldingFcbTable((__int64)a1, v11);
          *v10 |= 8u;
          v16 = *v10;
        }
        *v10 = v16 | 1;
        goto LABEL_87;
      }
      if ( (v9 & 4) != 0 )
      {
        v11 = 0LL;
        goto LABEL_87;
      }
      ++NtfsFailedDIPRemoved;
    }
    if ( !v12 )
    {
      v56[0] = 0LL;
      *(_QWORD *)&v56[0] = *(_QWORD *)(v11 + 8);
      RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(v11 + 96) + 1344LL), v56);
      NtfsDereferenceMftView(a2, (_DWORD *)(v11 + 8), 1);
      *(_DWORD *)(v11 + 4) &= ~0x40u;
      v11 = 0LL;
      goto LABEL_32;
    }
LABEL_17:
    NtfsReleaseFcbTable(v14, a2);
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(a2 + 656), 0);
    v34 = 1;
    v12 = 0;
  }
  if ( !a3 || *(_QWORD *)(v11 + 320) )
  {
    *v10 |= 1u;
    goto LABEL_27;
  }
  if ( v12 )
  {
    goto LABEL_17;
  }
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 64));
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 36));
  v17 = *(_QWORD *)(v11 + 320);
  if ( v17 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v17 + 36));
    v14 = *(_QWORD *)(v11 + 320);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 64), 0xFFFFFFFF) == 1 )
    {
      TxfDeleteTxfRmcb(*(char **)(v11 + 320));
    }
  }
  *(_QWORD *)(v11 + 320) = a3;
  v6 = v59;
  *v10 |= 1u;
LABEL_27:
  if ( !v11 )
  {
LABEL_32:
    v47 = 0LL;
    NtfsReleaseFcbTable(v14, a2);
    v34 = 0;
    if ( v9 < 0 )
    {
      goto LABEL_87;
    }
    LODWORD(v42) = v9 & 2;
    v40 = v9 & 8;
    if ( (v9 & 1) != 0 || (unsigned int)v6 <= 8 && (v18 = 323, _bittest(&v18, v6)) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x160uLL, 'fftN');
      v38 = PoolWithTag;
      v41 = PoolWithTag;
      memset(PoolWithTag, 0, 0x160uLL);
      if ( (v9 & 1) != 0 )
      {
        if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x220BEFu);
          }
          NtfsRaiseStatusInternal((_DWORD)a1, -1073741662, 0, 0, 2231279LL);
          goto LABEL_93;
        }
        PoolWithTag[1] |= 4u;
      }
      PoolWithTag[1] |= 2u;
    }
    else if ( (v9 & 2) != 0 )
    {
      PoolWithTag = ExAllocateFromPagedLookasideList(&NtfsFcbIndexLookasideList);
      v38 = PoolWithTag;
      v41 = PoolWithTag;
      memset(PoolWithTag, 0, 0x620uLL);
      PoolWithTag[1] |= 0x400u;
    }
    else
    {
      PoolWithTag = ExAllocateFromPagedLookasideList(&NtfsFcbDataLookasideList);
      v38 = PoolWithTag;
      v41 = PoolWithTag;
      memset(PoolWithTag, 0, 0x560uLL);
      PoolWithTag[1] |= 0x200u;
    }
    v51 = PoolWithTag;
    *PoolWithTag = 23070466;
    *((_QWORD *)PoolWithTag + 7) = PoolWithTag + 12;
    *((_QWORD *)PoolWithTag + 6) = PoolWithTag + 12;
    v48 = (__int64 *)(PoolWithTag + 24);
    *((_QWORD *)PoolWithTag + 12) = a2;
    v20 = (char **)(PoolWithTag + 80);
    v46 = (char **)(PoolWithTag + 80);
    if ( *((_QWORD *)PoolWithTag + 40) != a3 )
    {
      if ( a3 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a3 + 64));
        _InterlockedIncrement((volatile signed __int32 *)(a3 + 36));
        v6 = v59;
        PoolWithTag = v38;
      }
      if ( *v20 )
      {
        _InterlockedDecrement((volatile signed __int32 *)*v20 + 9);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)*v20 + 16, 0xFFFFFFFF) == 1 )
        {
          TxfDeleteTxfRmcb(*v20);
          v20 = v46;
        }
        PoolWithTag = v38;
        v6 = v59;
      }
      *v20 = (char *)a3;
    }
    v46 = (char **)(PoolWithTag + 2);
    *((_QWORD *)PoolWithTag + 1) = v6;
    *((_QWORD *)PoolWithTag + 9) = PoolWithTag + 16;
    *((_QWORD *)PoolWithTag + 8) = PoolWithTag + 16;
    *((_QWORD *)PoolWithTag + 43) = 0LL;
    *((_QWORD *)PoolWithTag + 25) = 0LL;
    *((_QWORD *)PoolWithTag + 27) = 0LL;
    if ( (_DWORD)v42 )
    {
      v21 = ExAllocateFromNPagedLookasideList(&NtfsFcbNonpagedIndexLookasideList);
      v22 = v21;
      if ( !v21 )
      {
        v22 = 0LL;
        v43 = 0LL;
        goto LABEL_59;
      }
      *v21 = 15730501;
    }
    else
    {
      v23 = ExAllocateFromNPagedLookasideList(&NtfsFcbNonpagedDataLookasideList);
      v22 = v23;
      if ( !v23 )
      {
        v22 = 0LL;
        v43 = 0LL;
        goto LABEL_59;
      }
      *v23 = 23070531;
    }
    *((_WORD *)v22 + 2) = 0;
    v43 = v22;
LABEL_59:
    *((_QWORD *)PoolWithTag + 13) = v22;
    v49 = v22;
    if ( v22 )
    {
      NtfsReferenceMftView(a2, &v59);
      if ( v40 || (unsigned int)v6 < 0x10 )
      {
        v25 = PoolWithTag + 1;
        v24 = PoolWithTag[1] | 0x10000100;
        PoolWithTag[1] = v24;
      }
      else
      {
        v24 = v41[1];
        v25 = v51 + 1;
      }
      v41 = v25;
      if ( (*(_DWORD *)(a2 + 24) & 1) != 0 )
      {
        v24 |= 0x80u;
        *v25 = v24;
      }
      if ( (*(_DWORD *)(a2 + 24) & 8) != 0 )
      {
        *v25 = v24 | 0x8000000;
      }
      *((_BYTE *)PoolWithTag + 232) = -1;
      v42 = (_QWORD **)(PoolWithTag + 82);
      v26 = TxfCreateTxfFcb(*v48, 0LL, &v59, *(_WORD *)v25 & 0x400, 0, 1);
      *v42 = v26;
      v40 = v9 & 0x40;
      if ( (v9 & 0x40) != 0 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, (__int64)PoolWithTag, 0LL, 5);
        v35 = 1;
        *v10 |= 8u;
      }
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(a2 + 656), 0);
      v27 = RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(a2 + 1344), Buffer, &NodeOrParent, &SearchResult);
      v52 = v27;
      v29 = v9 & 0x20;
      if ( v27 )
      {
        v11 = v27[1];
        v53 = v11;
        if ( v29 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v11 + 28));
          *v10 |= 4u;
          v11 = v53;
          PoolWithTag = v38;
          v22 = v43;
        }
        if ( v40 )
        {
          NtfsReleaseFcbEx((__int64)a1, (__int64)PoolWithTag, 1);
          v35 = 0;
          NtfsAcquireExclusiveFcbHoldingFcbTable((__int64)a1, v11);
        }
        v36 = 1;
        *v10 |= 1u;
        NtfsReleaseFcbTable(v28, a2);
        v34 = 0;
        v47 = (_DWORD *)v11;
      }
      else
      {
        v55[0] = v6;
        v55[1] = PoolWithTag;
        RtlInsertElementGenericTableFullAvl((PRTL_AVL_TABLE)(a2 + 1344), v55, 0x10u, 0LL, NodeOrParent, SearchResult);
        *v25 |= 0x40u;
        if ( v29 )
        {
          _InterlockedIncrement(PoolWithTag + 7);
          *v10 |= 4u;
          PoolWithTag = v38;
          v22 = v43;
        }
        NtfsReleaseFcbTable(v30, a2);
        v34 = 0;
        v11 = (__int64)PoolWithTag;
        v47 = PoolWithTag;
      }
      if ( v36 )
      {
        v31 = v41;
        if ( (*v41 & 0x40) != 0 )
        {
          v50 = 0LL;
          *(_QWORD *)&v50 = *v46;
          RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*v48 + 1344), &v50);
          *v31 &= ~0x40u;
        }
        v32 = v42;
        if ( *v42 )
        {
          TxfDereferenceTxfFcb(*v42, 0);
          *v32 = 0LL;
        }
        NtfsDereferenceMftView(a2, &v59, 1);
        if ( v35 )
        {
          NtfsReleaseFcbEx((__int64)a1, (__int64)PoolWithTag, 1);
        }
        NtfsDeleteNonpagedFcb((char *)v22);
        ExFreePoolWithTag(PoolWithTag, 0);
      }
      goto LABEL_87;
    }
LABEL_93:
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x220C48u);
    }
    NtfsRaiseStatusInternal((_DWORD)a1, -1073741670, 0, 0, 2231368LL);
    __debugbreak();
    JUMPOUT(0x1C01644AALL);
  }
  if ( (v9 & 0x20) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 28));
    *v10 |= 4u;
    v11 = v37;
  }
  if ( (v9 & 0x40) != 0 )
  {
    NtfsAcquireExclusiveFcbHoldingFcbTable((__int64)a1, v11);
    *v10 |= 8u;
  }
LABEL_87:
  if ( v34 )
  {
    NtfsReleaseFcbTable(v14, a2);
  }
  return v11;
}

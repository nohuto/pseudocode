/*
 * XREFs of TxfRemoveLink @ 0x1C016E064
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C01019D0 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C01080E8 (NtfsSetLinkInfo.c)
 *     TxfDeleteFile @ 0x1C017E1A0 (TxfDeleteFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     TxfGetSnappedDupInfo @ 0x1C002C2B8 (TxfGetSnappedDupInfo.c)
 *     TxfAddSavedDeletedLink @ 0x1C002C31C (TxfAddSavedDeletedLink.c)
 *     NtfsRemoveLink @ 0x1C01053CC (NtfsRemoveLink.c)
 *     NtfsAddStructToRollbackList @ 0x1C0127DF0 (NtfsAddStructToRollbackList.c)
 *     TxfMakeTxfFcbLarge @ 0x1C016E564 (TxfMakeTxfFcbLarge.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C016E5C4 (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C016ECD4 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 */

void __fastcall TxfRemoveLink(__int64 a1, __int64 a2, __int64 a3, _WORD *a4, __int64 a5)
{
  __int16 v9; // si
  __int64 v10; // rax
  __int16 v11; // cx
  unsigned __int64 v12; // rdx
  _WORD *v13; // r8
  bool v14; // zf
  char v15; // r12
  __int64 v16; // rbx
  __int64 SnappedDupInfo; // rax
  __int16 *v18; // r12
  __int16 v19; // ax
  __int16 v20; // ax
  PSLIST_ENTRY v21; // r8
  PSLIST_ENTRY v22; // r8
  __int64 v23; // rax
  __int64 v24; // [rsp+78h] [rbp-70h]
  __int64 v25; // [rsp+88h] [rbp-60h]
  __int16 v26; // [rsp+F0h] [rbp+8h]

  v24 = *(_QWORD *)(a3 + 24);
  v9 = 0;
  v26 = *(_WORD *)(a2 + 190);
  if ( *(_DWORD *)(a1 + 24)
    && *(_WORD *)(a2 + 190) != 1
    && !_bittest((const signed __int32 *)(a1 + 16), 0x1Eu)
    && !_bittest((const signed __int32 *)(*(_QWORD *)(a1 + 136) + 16LL), 0x1Eu)
    && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 96) + 2160LL)) )
  {
    *(_DWORD *)(a1 + 12) |= 0x100u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2634874LL);
  }
  v10 = 0LL;
  if ( (*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) != 2 )
    v10 = a3 + 72;
  TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink(a1, v10, a3);
  NtfsRemoveLink(a1, a2, *(_QWORD *)(a3 + 24), (const void **)(a3 + 72), (__int64)a4, a5);
  v11 = a4[8];
  v12 = (unsigned __int64)(a4 + 8);
  if ( v11 )
    v12 = (unsigned __int64)a4;
  v13 = a4;
  if ( v11 )
    v13 = a4 + 8;
  v25 = (__int64)v13;
  if ( !v11 || (v14 = *a4 == 0, v15 = 1, v14) )
    v15 = 0;
  v16 = v12 & -(__int64)(*(_WORD *)v12 != 0);
  SnappedDupInfo = TxfGetSnappedDupInfo(a2);
  TxfInsertNamesIntoParentIsoTree(a1, *(_QWORD *)(a1 + 384), a2, v24, SnappedDupInfo, v15, v25, v16);
  if ( (MEMORY[0] & 3) == 2 )
  {
    v18 = 0LL;
  }
  else if ( (MEMORY[0] & 3) == 1 )
  {
    v18 = (__int16 *)MEMORY[8];
  }
  else
  {
    v18 = 0LL;
  }
  v19 = *v18;
  if ( (v19 & 0x20) != 0 )
  {
    v20 = v19 | 0x20;
    *v18 = v20;
    if ( (v20 & 0x40) == 0 )
    {
      *v18 = v20 | 0xC0;
      *((_QWORD *)v18 + 2) = *(_QWORD *)(a2 + 8);
      *(_QWORD *)(v18 + 18) = *(_QWORD *)(a2 + 8);
    }
  }
  MEMORY[0] &= ~0x10u;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v24 + 512) + 64LL) + 136LL));
  v21 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a2, 1);
  --*((_WORD *)&v21[6].Next + 4);
  if ( (*(_DWORD *)(a3 + 4) & 1) == 0
    && ((*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) == 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 4LL) & 0x20) == 0) )
  {
    v9 = -1;
  }
  *((_WORD *)&v21[6].Next + 5) += v9;
  HIDWORD(v21->Next) |= 2u;
  if ( (*(_DWORD *)(a3 + 4) & 1) == 0
    && ((*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) == 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 4LL) & 0x20) == 0) )
  {
    --*(_WORD *)(a2 + 188);
  }
  --*(_WORD *)(a2 + 190);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL), 1u);
  TxfMakeTxfFcbLarge(*(_QWORD *)(a2 + 320));
  if ( (*(_BYTE *)v18 & 0x20) != 0 )
    TxfAddSavedDeletedLink(*(_QWORD *)(a2 + 320), *(_QWORD *)(v24 + 176), 0LL);
  v22 = NtfsAddStructToRollbackList(a1, 1828, *(_SLIST_ENTRY **)(a2 + 320), 1);
  if ( (*(_BYTE *)v18 & 0x20) != 0 )
  {
    v23 = *(_QWORD *)(a2 + 320);
    if ( (*(_DWORD *)(v23 + 4) & 0x80100) == 0 && *((_DWORD *)v18 + 4) == *(_DWORD *)(a2 + 8) )
    {
      *(_QWORD *)(*(_QWORD *)(v23 + 48) + 48LL) = *(_QWORD *)(*(_QWORD *)(v24 + 176) + 8LL);
      *(_DWORD *)(*(_QWORD *)(a2 + 320) + 4LL) |= 0x80000u;
      HIDWORD(v22->Next) |= 0x10u;
    }
  }
  if ( v26 == 1 )
  {
    HIDWORD(v22->Next) |= 8u;
    *(_DWORD *)(*(_QWORD *)(a2 + 320) + 4LL) |= 4u;
    HIDWORD(v22->Next) |= 0x20u;
    *(_DWORD *)(*(_QWORD *)(a2 + 320) + 4LL) |= 0x200000u;
  }
  if ( (*(_DWORD *)(a3 + 4) & 1) == 0
    && ((*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) == 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 4LL) & 0x20) == 0) )
  {
    --*((_DWORD *)&v22[2].Next + 2);
    HIDWORD(v22->Next) |= 4u;
    --*(_DWORD *)(*(_QWORD *)(a2 + 320) + 20LL);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL));
}

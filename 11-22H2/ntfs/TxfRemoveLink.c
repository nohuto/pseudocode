/*
 * XREFs of TxfRemoveLink @ 0x1C018DB4C
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00E93FC (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C015A684 (NtfsSetLinkInfo.c)
 *     TxfDeleteFile @ 0x1C018EE20 (TxfDeleteFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     TxfGetSnappedDupInfo @ 0x1C00304EC (TxfGetSnappedDupInfo.c)
 *     TxfAddSavedDeletedLink @ 0x1C0030550 (TxfAddSavedDeletedLink.c)
 *     NtfsRemoveLink @ 0x1C00ECD88 (NtfsRemoveLink.c)
 *     NtfsAddStructToRollbackList @ 0x1C0134400 (NtfsAddStructToRollbackList.c)
 *     TxfMakeTxfFcbLarge @ 0x1C018E060 (TxfMakeTxfFcbLarge.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C018E0C8 (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C018E7EC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 */

void __fastcall TxfRemoveLink(__int64 a1, __int64 a2, __int64 a3, _WORD *a4, __int64 a5)
{
  __int64 v9; // r12
  __int64 v10; // rax
  __int16 v11; // ax
  unsigned __int64 v12; // rdx
  _WORD *v13; // r8
  bool v14; // zf
  char v15; // r14
  __int64 v16; // rbx
  __int64 SnappedDupInfo; // rax
  __int16 *v18; // r14
  __int16 v19; // ax
  __int16 v20; // ax
  _WORD *v21; // r8
  __int16 v22; // ax
  _WORD *v23; // rax
  __int64 v24; // r8
  __int64 v25; // [rsp+90h] [rbp-48h]
  __int64 v26; // [rsp+90h] [rbp-48h]
  __int16 v27; // [rsp+E0h] [rbp+8h]

  v9 = *(_QWORD *)(a3 + 24);
  v25 = *(_QWORD *)(a1 + 392);
  v27 = *(_WORD *)(a2 + 190);
  if ( *(_DWORD *)(a1 + 24)
    && *(_WORD *)(a2 + 190) != 1
    && !_bittest((const signed __int32 *)(a1 + 16), 0x1Eu)
    && !_bittest((const signed __int32 *)(*(_QWORD *)(a1 + 136) + 16LL), 0x1Eu)
    && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 96) + 2160LL)) )
  {
    *(_DWORD *)(a1 + 12) |= 0x100u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2634875LL);
  }
  v10 = 0LL;
  if ( (*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) != 2 )
    v10 = a3 + 72;
  TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink(a1, v25, a2, v9, v10, a3);
  NtfsRemoveLink(a1, a2, *(_QWORD *)(a3 + 24), (const void **)(a3 + 72), (__int64)a4, a5);
  v11 = a4[8];
  v12 = (unsigned __int64)(a4 + 8);
  if ( v11 )
    v12 = (unsigned __int64)a4;
  v13 = a4;
  if ( v11 )
    v13 = a4 + 8;
  v26 = (__int64)v13;
  if ( !v11 || (v14 = *a4 == 0, v15 = 1, v14) )
    v15 = 0;
  v16 = v12 & -(__int64)(*(_WORD *)v12 != 0);
  SnappedDupInfo = TxfGetSnappedDupInfo(a2);
  TxfInsertNamesIntoParentIsoTree(a1, *(_QWORD *)(a1 + 392), a2, v9, SnappedDupInfo, v15, v26, v16);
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
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v9 + 512) + 64LL) + 136LL));
  v21 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
  --v21[52];
  if ( (*(_DWORD *)(a3 + 4) & 1) != 0
    || (*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 4LL) & 0x20) != 0 )
  {
    v22 = 0;
  }
  else
  {
    v22 = -1;
  }
  v21[53] += v22;
  *((_DWORD *)v21 + 1) |= 2u;
  if ( (*(_DWORD *)(a3 + 4) & 1) == 0
    && ((*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) == 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 4LL) & 0x20) == 0) )
  {
    --*(_WORD *)(a2 + 188);
  }
  --*(_WORD *)(a2 + 190);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL), 1u);
  TxfMakeTxfFcbLarge(*(_QWORD *)(a2 + 320));
  if ( (*(_BYTE *)v18 & 0x20) != 0 )
    TxfAddSavedDeletedLink(*(_QWORD *)(a2 + 320), *(_QWORD *)(v9 + 176), 0LL);
  v23 = NtfsAddStructToRollbackList(a1, 1828, *(_QWORD *)(a2 + 320), 1);
  if ( (*(_BYTE *)v18 & 0x20) != 0 )
  {
    v24 = *(_QWORD *)(a2 + 320);
    if ( (*(_DWORD *)(v24 + 4) & 0x80100) == 0 && *((_DWORD *)v18 + 4) == *(_DWORD *)(a2 + 8) )
    {
      *(_QWORD *)(*(_QWORD *)(v24 + 48) + 48LL) = *(_QWORD *)(*(_QWORD *)(v9 + 176) + 8LL);
      *(_DWORD *)(*(_QWORD *)(a2 + 320) + 4LL) |= 0x80000u;
      *((_DWORD *)v23 + 1) |= 0x10u;
    }
  }
  if ( v27 == 1 )
  {
    *((_DWORD *)v23 + 1) |= 8u;
    *(_DWORD *)(*(_QWORD *)(a2 + 320) + 4LL) |= 4u;
    *((_DWORD *)v23 + 1) |= 0x20u;
    *(_DWORD *)(*(_QWORD *)(a2 + 320) + 4LL) |= 0x200000u;
  }
  if ( (*(_DWORD *)(a3 + 4) & 1) == 0
    && ((*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) == 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 4LL) & 0x20) == 0) )
  {
    --*((_DWORD *)v23 + 10);
    *((_DWORD *)v23 + 1) |= 4u;
    --*(_DWORD *)(*(_QWORD *)(a2 + 320) + 20LL);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL));
}

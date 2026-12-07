/*
 * XREFs of TxfRemoveLink
 * Callers:
 *     NtfsSetLinkInfo
 *     NtfsSetRenameInfo
 *     TxfDeleteFile
 * Callees:
 *     NtfsAddStructToRollbackList
 *     NtfsRaiseStatusInternal
 *     NtfsRemoveLink
 *     TxfAddSavedDeletedLink
 *     TxfGetSnappedDupInfo
 *     TxfInsertNamesIntoParentIsoTree
 *     TxfMakeTxfFcbLarge
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink
 */

void __fastcall TxfRemoveLink(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 *a4, __int64 a5)
{
  __int64 v9; // r12
  __int16 v10; // ax
  const void **v11; // rax
  unsigned __int16 v12; // ax
  unsigned __int64 v13; // rdx
  unsigned __int16 *v14; // r8
  bool v15; // zf
  char v16; // r14
  unsigned __int16 *v17; // rbx
  __int64 SnappedDupInfo; // rax
  char *v19; // rcx
  __int16 v20; // ax
  char *v21; // r14
  __int16 v22; // ax
  __int16 v23; // ax
  _WORD *v24; // rcx
  _WORD *v25; // r8
  __int16 v26; // ax
  _WORD *v27; // rax
  __int64 v28; // r8
  int v29; // [rsp+40h] [rbp-98h]
  int v30; // [rsp+74h] [rbp-64h] BYREF
  _WORD *v31; // [rsp+78h] [rbp-60h] BYREF
  char *v32; // [rsp+80h] [rbp-58h] BYREF
  __int64 v33; // [rsp+88h] [rbp-50h] BYREF
  unsigned __int16 *v34; // [rsp+90h] [rbp-48h]
  __int64 v35; // [rsp+98h] [rbp-40h]
  __int16 v36; // [rsp+E0h] [rbp+8h]
  int v37; // [rsp+F0h] [rbp+18h] BYREF

  v9 = *(_QWORD *)(a3 + 24);
  v35 = v9;
  v34 = *(unsigned __int16 **)(a1 + 392);
  v10 = *(_WORD *)(a2 + 190);
  v36 = v10;
  v32 = 0LL;
  v31 = 0LL;
  v37 = 0;
  v30 = 0;
  v33 = 0LL;
  if ( *(_DWORD *)(a1 + 24)
    && v10 != 1
    && !_bittest((const signed __int32 *)(a1 + 16), 0x1Eu)
    && !_bittest((const signed __int32 *)(*(_QWORD *)(a1 + 136) + 16LL), 0x1Eu)
    && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 96) + 2160LL)) )
  {
    *(_DWORD *)(a1 + 12) |= 0x100u;
    NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 2634875LL);
  }
  v11 = 0LL;
  if ( (*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) != 2 )
  {
    v11 = (const void **)(a3 + 72);
  }
  TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink(a1, (__int64)v34, a2, v9, v11, a3);
  NtfsRemoveLink(a1, a2, *(_QWORD *)(a3 + 24), (const void **)(a3 + 72), (__int64)a4, a5);
  v12 = a4[8];
  v13 = (unsigned __int64)(a4 + 8);
  if ( v12 )
  {
    v13 = (unsigned __int64)a4;
  }
  v14 = a4;
  if ( v12 )
  {
    v14 = a4 + 8;
  }
  v34 = v14;
  if ( !v12 || (v15 = *a4 == 0, v16 = 1, v15) )
  {
    v16 = 0;
  }
  v17 = (unsigned __int16 *)(v13 & -(__int64)(*(_WORD *)v13 != 0));
  SnappedDupInfo = TxfGetSnappedDupInfo(a2);
  TxfInsertNamesIntoParentIsoTree(
    a1,
    *(_QWORD *)(a1 + 392),
    a2,
    v9,
    SnappedDupInfo,
    v16,
    v34,
    v17,
    v29,
    &v32,
    &v31,
    &v37,
    &v30,
    &v33);
  v19 = v32;
  v20 = *(_WORD *)v32 & 3;
  if ( v20 == 2 )
  {
    v21 = v32;
  }
  else if ( v20 == 1 )
  {
    v21 = (char *)*((_QWORD *)v32 + 1);
  }
  else
  {
    v21 = 0LL;
  }
  v22 = *(_WORD *)v21;
  if ( v37 || (v22 & 0x20) != 0 )
  {
    v23 = v22 | 0x20;
    *(_WORD *)v21 = v23;
    if ( (v23 & 0x40) == 0 )
    {
      *(_WORD *)v21 = v23 | 0xC0;
      *((_QWORD *)v21 + 2) = *(_QWORD *)(a2 + 8);
      *(_QWORD *)(v21 + 36) = *(_QWORD *)(a2 + 8);
    }
  }
  *(_WORD *)v19 &= ~0x10u;
  v24 = v31;
  if ( v30 )
  {
    goto LABEL_16;
  }
  if ( !v31 )
  {
    goto LABEL_19;
  }
  if ( (*(_BYTE *)v31 & 0x20) != 0 )
  {
LABEL_16:
    *v31 |= 0xE0u;
  }
  if ( v24 )
  {
    *v24 &= ~0x10u;
  }
LABEL_19:
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v9 + 512) + 64LL) + 136LL));
  v25 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
  --v25[52];
  if ( (*(_DWORD *)(a3 + 4) & 1) != 0
    || (*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 4LL) & 0x20) != 0 )
  {
    v26 = 0;
  }
  else
  {
    v26 = -1;
  }
  v25[53] += v26;
  *((_DWORD *)v25 + 1) |= 2u;
  if ( (*(_DWORD *)(a3 + 4) & 1) == 0
    && ((*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) == 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 4LL) & 0x20) == 0) )
  {
    --*(_WORD *)(a2 + 188);
  }
  --*(_WORD *)(a2 + 190);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL), 1u);
  TxfMakeTxfFcbLarge(*(_QWORD *)(a2 + 328));
  if ( (*v21 & 0x20) != 0 )
  {
    TxfAddSavedDeletedLink(*(_QWORD *)(a2 + 328), *(_QWORD *)(v9 + 176), v33);
  }
  v27 = NtfsAddStructToRollbackList(a1, 1828, *(_QWORD *)(a2 + 328), 1);
  if ( (*v21 & 0x20) != 0 )
  {
    v28 = *(_QWORD *)(a2 + 328);
    if ( (*(_DWORD *)(v28 + 4) & 0x80100) == 0 && *((_DWORD *)v21 + 4) == *(_DWORD *)(a2 + 8) )
    {
      *(_QWORD *)(*(_QWORD *)(v28 + 48) + 48LL) = *(_QWORD *)(*(_QWORD *)(v9 + 176) + 8LL);
      *(_DWORD *)(*(_QWORD *)(a2 + 328) + 4LL) |= 0x80000u;
      *((_DWORD *)v27 + 1) |= 0x10u;
    }
  }
  if ( v36 == 1 )
  {
    *((_DWORD *)v27 + 1) |= 8u;
    *(_DWORD *)(*(_QWORD *)(a2 + 328) + 4LL) |= 4u;
    *((_DWORD *)v27 + 1) |= 0x20u;
    *(_DWORD *)(*(_QWORD *)(a2 + 328) + 4LL) |= 0x200000u;
  }
  if ( (*(_DWORD *)(a3 + 4) & 1) == 0
    && ((*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) == 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 4LL) & 0x20) == 0) )
  {
    --*((_DWORD *)v27 + 10);
    *((_DWORD *)v27 + 1) |= 4u;
    --*(_DWORD *)(*(_QWORD *)(a2 + 328) + 20LL);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL));
}

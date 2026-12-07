/*
 * XREFs of CmpLightWeightCommitRenameKeyUoW
 * Callers:
 *     CmpProcessLightWeightUOW
 * Callees:
 *     CmpDereferenceKeyControlBlockWithLock
 *     CmpDiscardKcb
 *     CmpFlushNotifiesOnKeyBodyList
 *     CmpLightWeightCleanupModifyKeyDataUoW
 *     CmpLightWeightSwapParentSubKeyList
 *     CmpMarkKeyUnbacked
 *     CmpSearchForOpenSubKeys
 *     CmpSearchKeyControlBlockTreeEx
 *     CmpUpdateParentForEachSon
 *     HvFreeCell
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

void __fastcall CmpLightWeightCommitRenameKeyUoW(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // rax
  ULONG_PTR v7; // rbx
  ULONG_PTR v8; // rdx
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v10; // rsi
  ULONG_PTR v11; // rdx
  unsigned __int64 CellPaged; // rax
  unsigned __int64 v13; // r8
  int v14; // eax
  unsigned __int16 v15; // cx
  unsigned int *v16; // rsi
  ULONG_PTR v17; // rcx
  _QWORD v18[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v19; // [rsp+70h] [rbp+30h] BYREF
  int v20; // [rsp+74h] [rbp+34h]
  unsigned int v21; // [rsp+78h] [rbp+38h] BYREF
  int v22; // [rsp+7Ch] [rbp+3Ch]

  v20 = 0;
  v22 = 0;
  v19 = -1;
  v6 = a1[6];
  v21 = -1;
  v7 = *(_QWORD *)(v6 + 32);
  CmpUpdateParentForEachSon(v7, *(unsigned int *)(v6 + 40));
  ++*(_QWORD *)(a1[6] + 304LL);
  v8 = *(unsigned int *)(a1[6] + 40LL);
  if ( (*(_BYTE *)(v7 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(v7, v8, &v19);
  }
  else
  {
    CellFlat = HvpGetCellPaged(v7, v8, (__int64)&v19);
  }
  v10 = CellFlat;
  *(_DWORD *)(CellFlat + 16) = *(_DWORD *)(*(_QWORD *)(a1[6] + 72LL) + 40LL);
  v11 = *(unsigned int *)(*(_QWORD *)(a1[6] + 72LL) + 40LL);
  if ( (*(_BYTE *)(v7 + 140) & 1) != 0 )
  {
    CellPaged = HvpGetCellFlat(v7, v11, &v21);
  }
  else
  {
    CellPaged = HvpGetCellPaged(v7, v11, (__int64)&v21);
  }
  v13 = CellPaged;
  *(_QWORD *)(CellPaged + 4) = *a2;
  *(_QWORD *)(*(_QWORD *)(a1[6] + 72LL) + 168LL) = *a2;
  ++*(_QWORD *)(*(_QWORD *)(a1[6] + 72LL) + 304LL);
  v14 = *(_DWORD *)(CellPaged + 52);
  v15 = 2 * *(_WORD *)(v10 + 72);
  if ( (*(_BYTE *)(v10 + 2) & 0x20) == 0 )
  {
    v15 = *(_WORD *)(v10 + 72);
  }
  if ( (unsigned __int16)v14 < (unsigned int)v15 )
  {
    *(_WORD *)(v13 + 52) = v15;
    *(_WORD *)(*(_QWORD *)(a1[6] + 72LL) + 176LL) = v15;
  }
  if ( (*(_BYTE *)(v7 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(v7, (__int64)&v19);
  }
  else
  {
    HvpReleaseCellPaged(v7, &v19);
  }
  if ( (*(_BYTE *)(v7 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(v7, (__int64)&v21);
  }
  else
  {
    HvpReleaseCellPaged(v7, &v21);
  }
  v18[1] = a1[6];
  v18[0] = a1[11];
  CmpSearchKeyControlBlockTreeEx(
    (__int64 (__fastcall *)(ULONG_PTR, ULONG_PTR, __int64, __int64))CmpRefreshParent,
    v7,
    a3,
    (__int64)v18,
    0);
  CmpSearchForOpenSubKeys((_QWORD *)a1[6], 1, 0LL);
  HvFreeCell(v7, *(unsigned int *)(a1[11] + 40LL));
  CmpFlushNotifiesOnKeyBodyList(a1[11], 8LL, a3, 1);
  CmpMarkKeyUnbacked(a1[11], a3);
  CmpDiscardKcb(a1[11]);
  v16 = (unsigned int *)a1[13];
  if ( *v16 == 1 )
  {
    CmpLightWeightSwapParentSubKeyList(v7, *(unsigned int *)(*(_QWORD *)(a1[6] + 72LL) + 40LL), a1[13]);
  }
  CmpLightWeightCleanupModifyKeyDataUoW(v7, v16);
  v17 = a1[6];
  a1[13] = 0LL;
  CmpDereferenceKeyControlBlockWithLock(v17, a3, 0);
  CmpDereferenceKeyControlBlockWithLock(a1[11], a3, 0);
}

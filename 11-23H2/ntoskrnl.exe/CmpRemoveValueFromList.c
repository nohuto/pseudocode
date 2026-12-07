/*
 * XREFs of CmpRemoveValueFromList
 * Callers:
 *     CmDeleteValueKey
 *     CmpLightWeightPrepareDeleteValueKeyUoW
 *     CmSetValueKey
 * Callees:
 *     HvFreeCell
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvReallocateCell
 */

__int64 __fastcall CmpRemoveValueFromList(ULONG_PTR BugCheckParameter2, unsigned int a2, unsigned int *a3)
{
  __int64 v5; // r14
  ULONG_PTR v6; // rdx
  unsigned int v7; // esi
  unsigned __int64 CellFlat; // rax
  _DWORD *v9; // rdx
  ULONG_PTR v10; // rdx
  __int64 result; // rax
  __int64 v12; // [rsp+40h] [rbp-10h] BYREF
  __int64 v13; // [rsp+80h] [rbp+30h] BYREF
  __int64 v14; // [rsp+88h] [rbp+38h] BYREF

  LODWORD(v13) = 0;
  v5 = a2;
  v6 = a3[1];
  v7 = *a3 - 1;
  if ( *a3 == 1 )
  {
    HvFreeCell(BugCheckParameter2, v6);
    a3[1] = -1;
  }
  else
  {
    v14 = 0xFFFFFFFFLL;
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(BugCheckParameter2, v6, &v14);
    }
    else
    {
      CellFlat = HvpGetCellPaged(BugCheckParameter2, v6, (__int64)&v14);
    }
    if ( (unsigned int)v5 < v7 )
    {
      v9 = (_DWORD *)(CellFlat + 4 * v5);
      do
      {
        v5 = (unsigned int)(v5 + 1);
        *v9++ = *(_DWORD *)(CellFlat + 4 * v5);
      }
      while ( (unsigned int)v5 < v7 );
    }
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v14);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v14);
    }
    v10 = a3[1];
    v12 = 0LL;
    HvReallocateCell(BugCheckParameter2, v10, 4 * v7, 1, (unsigned int *)&v13, (unsigned __int64 *)&v12, (__int64)&v14);
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v14);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v14);
    }
    a3[1] = v13;
  }
  result = 0LL;
  *a3 = v7;
  return result;
}

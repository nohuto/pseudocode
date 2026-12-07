/*
 * XREFs of CmpUpdateParentForEachSon
 * Callers:
 *     CmpLightWeightCommitRenameKeyUoW
 *     CmRenameKey
 * Callees:
 *     CmpFindSubKeyByNumber
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpUpdateParentForEachSon(ULONG_PTR BugCheckParameter3, ULONG_PTR a2)
{
  int v3; // r12d
  bool v4; // zf
  unsigned __int64 CellPaged; // rax
  _DWORD *v6; // r14
  unsigned int v7; // esi
  unsigned int v8; // r15d
  int SubKeyByNumber; // edi
  unsigned __int64 CellFlat; // rax
  unsigned int v12; // [rsp+60h] [rbp+40h] BYREF
  int v13; // [rsp+64h] [rbp+44h]
  ULONG_PTR BugCheckParameter4; // [rsp+70h] [rbp+50h] BYREF
  unsigned int v15; // [rsp+78h] [rbp+58h] BYREF
  int v16; // [rsp+7Ch] [rbp+5Ch]

  LODWORD(BugCheckParameter4) = 0;
  v16 = 0;
  v15 = -1;
  v3 = a2;
  v12 = -1;
  v4 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
  v13 = 0;
  if ( v4 )
  {
    CellPaged = HvpGetCellPaged(BugCheckParameter3, a2, (__int64)&v15);
  }
  else
  {
    CellPaged = HvpGetCellFlat(BugCheckParameter3, a2, &v15);
  }
  v6 = (_DWORD *)CellPaged;
  v7 = 0;
  v8 = *(_DWORD *)(CellPaged + 20) + *(_DWORD *)(CellPaged + 24);
  if ( v8 )
  {
    while ( 1 )
    {
      SubKeyByNumber = CmpFindSubKeyByNumber(BugCheckParameter3, v6, v7, &BugCheckParameter4);
      if ( SubKeyByNumber < 0 )
      {
        break;
      }
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        CellFlat = HvpGetCellFlat(BugCheckParameter3, (unsigned int)BugCheckParameter4, &v12);
      }
      else
      {
        CellFlat = HvpGetCellPaged(BugCheckParameter3, BugCheckParameter4, (__int64)&v12);
      }
      *(_DWORD *)(CellFlat + 16) = v3;
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v12);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, &v12);
      }
      if ( ++v7 >= v8 )
      {
        goto LABEL_13;
      }
    }
  }
  else
  {
LABEL_13:
    SubKeyByNumber = 0;
  }
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v15);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, &v15);
  }
  return (unsigned int)SubKeyByNumber;
}

/*
 * XREFs of CmpKeyEnumStackAdvanceInternal
 * Callers:
 *     CmpKeyEnumStackAdvance
 * Callees:
 *     CmpCompareKeysByName
 *     CmpKeyEnumStackEntryAdvance
 *     CmpKeyEnumStackGetEntryAtLayerHeight
 *     CmpKeyNodeStackGetEntryAtLayerHeight
 *     HvpGetCellContextReinitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpKeyEnumStackAdvanceInternal(__int64 a1)
{
  unsigned int v1; // ebx
  __int16 i; // bp
  __int16 v4; // dx
  __int64 EntryAtLayerHeight; // rsi
  _QWORD *v6; // rax
  __int64 v7; // rcx
  unsigned int *v8; // rdx
  __int16 v9; // si
  __int64 v10; // r14
  __int16 v11; // bp
  unsigned __int64 v12; // r15
  __int64 v13; // rcx
  unsigned __int64 v14; // r15
  __int64 v15; // rcx
  __int64 v16; // rax
  ULONG_PTR v17; // rcx
  __int64 v18; // rsi
  ULONG_PTR v19; // rdx
  _DWORD *v20; // r8
  unsigned __int64 CellFlat; // rax

  v1 = 0;
  if ( *(_BYTE *)(a1 + 4) )
  {
    for ( i = 0; i <= *(__int16 *)a1; ++i )
    {
      EntryAtLayerHeight = CmpKeyNodeStackGetEntryAtLayerHeight(a1 + 8, i);
      if ( *(_QWORD *)(EntryAtLayerHeight + 16) )
      {
        v6 = (_QWORD *)CmpKeyEnumStackGetEntryAtLayerHeight(a1, v4);
        CmpKeyEnumStackEntryAdvance(v6);
        if ( *(_QWORD *)(EntryAtLayerHeight + 16) )
        {
          v7 = *(_QWORD *)EntryAtLayerHeight;
          v8 = (unsigned int *)(EntryAtLayerHeight + 24);
          if ( (*(_BYTE *)(*(_QWORD *)EntryAtLayerHeight + 140LL) & 1) != 0 )
          {
            HvpReleaseCellFlat(v7, (__int64)v8);
          }
          else
          {
            HvpReleaseCellPaged(v7, v8);
          }
        }
        *(_OWORD *)EntryAtLayerHeight = 0LL;
        *(_OWORD *)(EntryAtLayerHeight + 16) = 0LL;
        *(_DWORD *)(EntryAtLayerHeight + 8) = -1;
        HvpGetCellContextReinitialize(EntryAtLayerHeight + 24);
      }
    }
  }
  v9 = *(_WORD *)a1;
  *(_BYTE *)(a1 + 4) = 1;
  v10 = 0LL;
  v11 = -1;
  if ( v9 < 0 )
  {
    return (unsigned int)-2147483622;
  }
  do
  {
    v12 = CmpKeyEnumStackGetEntryAtLayerHeight(a1, v9);
    v13 = *(_QWORD *)(v12 + 120);
    if ( v13 && (!v10 || (int)CmpCompareKeysByName(v13, v10) < 0) )
    {
      v10 = *(_QWORD *)(v12 + 120);
      v11 = v9;
    }
    --v9;
  }
  while ( v9 >= 0 );
  if ( v10 )
  {
    for ( ; v11 >= 0; --v11 )
    {
      v14 = CmpKeyEnumStackGetEntryAtLayerHeight(a1, v11);
      v15 = *(_QWORD *)(v14 + 120);
      if ( v15 && (v15 == v10 || !(unsigned int)CmpCompareKeysByName(v15, v10)) )
      {
        v16 = CmpKeyNodeStackGetEntryAtLayerHeight(a1 + 8, v11);
        v17 = *(_QWORD *)v14;
        v18 = v16;
        v19 = *(unsigned int *)(v14 + 112);
        *(_QWORD *)v16 = *(_QWORD *)v14;
        v20 = (_DWORD *)(v16 + 24);
        *(_DWORD *)(v16 + 8) = v19;
        if ( (*(_BYTE *)(v17 + 140) & 1) != 0 )
        {
          CellFlat = HvpGetCellFlat(v17, v19, v20);
        }
        else
        {
          CellFlat = HvpGetCellPaged(v17, v19, (__int64)v20);
        }
        *(_QWORD *)(v18 + 16) = CellFlat;
      }
    }
  }
  else
  {
    return (unsigned int)-2147483622;
  }
  return v1;
}

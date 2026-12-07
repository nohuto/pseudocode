/*
 * XREFs of CmpValueEnumStackStartFromKeyNodeStack
 * Callers:
 *     CmpFullPromoteSingleKeyFromKeyNodeStacks
 *     CmpGetValueCountForKeyNodeStack
 *     CmpValueEnumStackStartFromKcbStack
 * Callees:
 *     CmpGetEffectiveKeyNodeSemantics
 *     CmpKeyNodeStackGetEntryAtLayerHeight
 *     CmpValueEnumStackEntryInitialize
 *     CmpValueEnumStackGetEntryAtLayerHeight
 *     ExAllocatePool2
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 */

__int64 __fastcall CmpValueEnumStackStartFromKeyNodeStack(__int64 a1, __int16 *a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rdi
  PVOID Pool2; // rax
  __int64 v7; // rsi
  __int16 v8; // di
  __int64 EntryAtLayerHeight; // r15
  __int16 v10; // dx
  __int64 *v11; // rax
  __int64 *v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rdx
  ULONG_PTR v15; // rcx
  _DWORD *v16; // r8
  ULONG_PTR v17; // rdx
  unsigned __int64 CellFlat; // rax

  v2 = 0;
  if ( *a2 >= 2 )
  {
    LOWORD(v5) = *a2 - 1;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 32LL * (__int16)v5, '07MC');
    *(_QWORD *)(a1 + 80) = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    v7 = 0LL;
    v5 = (unsigned __int16)v5;
    do
    {
      CmpValueEnumStackEntryInitialize((_OWORD *)(v7 + *(_QWORD *)(a1 + 80)));
      v7 += 32LL;
      --v5;
    }
    while ( v5 );
  }
  v8 = *a2;
  for ( *(_WORD *)(a1 + 12) = *a2; v8 >= 0; --v8 )
  {
    EntryAtLayerHeight = CmpValueEnumStackGetEntryAtLayerHeight(a1, v8);
    v11 = (__int64 *)CmpKeyNodeStackGetEntryAtLayerHeight((__int64)a2, v10);
    v12 = v11;
    v13 = v11[2];
    if ( v13 )
    {
      if ( (unsigned int)CmpGetEffectiveKeyNodeSemantics(*v11, v13) == 1 )
      {
        break;
      }
      if ( (*(_BYTE *)(v14 + 2) & 0x40) == 0 && *(_DWORD *)(v14 + 36) )
      {
        *(_QWORD *)EntryAtLayerHeight = v15;
        v16 = (_DWORD *)(EntryAtLayerHeight + 16);
        *(_DWORD *)(EntryAtLayerHeight + 24) = *(_DWORD *)(v14 + 36);
        v17 = *(unsigned int *)(v14 + 40);
        if ( (*(_BYTE *)(v15 + 140) & 1) != 0 )
        {
          CellFlat = HvpGetCellFlat(v15, v17, v16);
        }
        else
        {
          CellFlat = HvpGetCellPaged(v15, v17, (__int64)v16);
        }
        *(_QWORD *)(EntryAtLayerHeight + 8) = CellFlat;
      }
      if ( (unsigned int)CmpGetEffectiveKeyNodeSemantics(*v12, v12[2]) )
      {
        break;
      }
    }
  }
  return v2;
}

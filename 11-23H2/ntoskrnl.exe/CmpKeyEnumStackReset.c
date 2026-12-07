/*
 * XREFs of CmpKeyEnumStackReset
 * Callers:
 *     CmpSubtreeEnumeratorAdvance
 *     CmpSubtreeEnumeratorReset
 * Callees:
 *     CmpKeyEnumStackEntryCleanup
 *     CmpKeyEnumStackEntryInitialize
 *     CmpKeyEnumStackGetEntryAtLayerHeight
 *     CmpResetKeyNodeStack
 */

void __fastcall CmpKeyEnumStackReset(__int64 a1)
{
  __int16 v1; // di
  _QWORD *EntryAtLayerHeight; // rbx

  v1 = 0;
  *(_BYTE *)(a1 + 4) = 0;
  CmpResetKeyNodeStack((__int16 *)(a1 + 8));
  while ( v1 <= *(__int16 *)a1 )
  {
    EntryAtLayerHeight = (_QWORD *)CmpKeyEnumStackGetEntryAtLayerHeight(a1, v1);
    CmpKeyEnumStackEntryCleanup(EntryAtLayerHeight);
    CmpKeyEnumStackEntryInitialize(EntryAtLayerHeight);
    ++v1;
  }
}

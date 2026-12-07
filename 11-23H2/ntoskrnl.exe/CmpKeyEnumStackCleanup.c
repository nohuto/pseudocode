/*
 * XREFs of CmpKeyEnumStackCleanup
 * Callers:
 *     CmpEnumerateLayeredKey
 *     CmpGetSubKeyCountForKeyNodeStack
 *     CmpPartialPromoteSubkeys
 *     CmpSubtreeEnumeratorCleanup
 * Callees:
 *     CmpCleanupKeyNodeStack
 *     CmpKeyEnumStackEntryCleanup
 *     CmpKeyEnumStackGetEntryAtLayerHeight
 *     CmSiFreeMemory
 */

void __fastcall CmpKeyEnumStackCleanup(__int64 a1)
{
  __int16 i; // di
  _QWORD *EntryAtLayerHeight; // rax
  struct _PRIVILEGE_SET *v4; // rcx

  CmpCleanupKeyNodeStack(a1 + 8);
  for ( i = 0; i <= *(__int16 *)a1; ++i )
  {
    EntryAtLayerHeight = (_QWORD *)CmpKeyEnumStackGetEntryAtLayerHeight(a1, i);
    CmpKeyEnumStackEntryCleanup(EntryAtLayerHeight);
  }
  v4 = *(struct _PRIVILEGE_SET **)(a1 + 344);
  if ( v4 )
  {
    CmSiFreeMemory(v4);
  }
}

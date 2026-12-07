/*
 * XREFs of ?Remove@FxCollectionInternal@@QEAAJK@Z
 * Callers:
 *     ?Clear@FxCollectionInternal@@QEAAXXZ
 *     imp_WdfRegistryQueryMultiString
 * Callees:
 *     ?FindEntry@FxCollectionInternal@@QEAAPEAVFxCollectionEntry@@K@Z
 *     ?RemoveEntry@FxCollectionInternal@@QEAAJPEAVFxCollectionEntry@@@Z
 */

__int64 __fastcall FxCollectionInternal::Remove(FxCollectionInternal *this, unsigned int Index)
{
  _LIST_ENTRY **Entry; // rax
  FxCollectionInternal *v3; // r9

  Entry = FxCollectionInternal::FindEntry(this, Index);
  if ( Entry )
  {
    return FxCollectionInternal::RemoveEntry(v3, (FxCollectionEntry *)Entry);
  }
  else
  {
    return 3221226021LL;
  }
}

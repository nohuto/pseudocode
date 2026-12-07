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
  FX_POOL_TRACKER *Entry; // rax
  FxCollectionInternal *v3; // r9

  Entry = (FX_POOL_TRACKER *)FxCollectionInternal::FindEntry(this, Index);
  if ( Entry )
  {
    return FxCollectionInternal::RemoveEntry(v3, Entry);
  }
  else
  {
    return 3221226021LL;
  }
}

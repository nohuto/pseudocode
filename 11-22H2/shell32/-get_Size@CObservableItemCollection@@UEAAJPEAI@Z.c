/*
 * XREFs of ?get_Size@CObservableItemCollection@@UEAAJPEAI@Z @ 0x1804E3130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CObservableItemCollection::get_Size(CObservableItemCollection *this, unsigned int *a2)
{
  return CObservableItemCollection::_GetSnapshotSize(this, a2);
}

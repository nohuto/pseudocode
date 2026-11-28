/*
 * XREFs of ?get_Phase@CObservableItem@@UEAAJPEAW4BindingPhase@Storage@Internal@Windows@@@Z @ 0x1800EA3C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CObservableItem::get_Phase(CObservableItem *this, enum Windows::Internal::Storage::BindingPhase *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 50);
  return 0LL;
}

/*
 * XREFs of ?GetTrustLevel@CObservableItemCollection@@WDI@EAAJPEAW4TrustLevel@@@Z @ 0x180144500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CObservableItemCollection::GetTrustLevel(__int64 a1, _DWORD *a2)
{
  return Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>::GetTrustLevel(
           a1 - 56,
           a2);
}

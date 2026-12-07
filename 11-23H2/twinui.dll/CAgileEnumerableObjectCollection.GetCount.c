/*
 * XREFs of ?GetCount@CAgileEnumerableObjectCollection@@UEAAJPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?get_Size@?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z
 */

__int64 __fastcall CAgileEnumerableObjectCollection::GetCount(CAgileEnumerableObjectCollection *this, unsigned int *a2)
{
  return Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0>>::get_Size(
           *((_QWORD *)this + 6),
           a2);
}

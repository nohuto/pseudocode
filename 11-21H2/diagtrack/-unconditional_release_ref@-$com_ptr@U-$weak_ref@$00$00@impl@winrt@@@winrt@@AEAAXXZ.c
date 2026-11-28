/*
 * XREFs of ?unconditional_release_ref@?$com_ptr@U?$weak_ref@$00$00@impl@winrt@@@winrt@@AEAAXXZ @ 0x18025202C
 * Callers:
 *     ?make_weak_ref@?$root_implements@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@AEAAPEAUIWeakReferenceSource@23@XZ @ 0x180251A18 (-make_weak_ref@-$root_implements@Uiterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@win.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::com_ptr<winrt::impl::weak_ref<1,1>>::unconditional_release_ref(
        volatile signed __int32 **a1,
        __int64 a2)
{
  volatile signed __int32 *v3; // rcx

  v3 = *a1;
  *a1 = 0LL;
  return winrt::impl::weak_ref<1,1>::Release(v3, a2);
}

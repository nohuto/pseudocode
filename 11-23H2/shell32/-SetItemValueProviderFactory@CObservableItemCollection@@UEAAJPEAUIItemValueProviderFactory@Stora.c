/*
 * XREFs of ?SetItemValueProviderFactory@CObservableItemCollection@@UEAAJPEAUIItemValueProviderFactory@Storage@Internal@Windows@@@Z @ 0x1804DEA90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CObservableItemCollection::SetItemValueProviderFactory(
        CObservableItemCollection *this,
        struct Windows::Internal::Storage::IItemValueProviderFactory *a2)
{
  __int64 v4; // rcx

  if ( *((struct Windows::Internal::Storage::IItemValueProviderFactory **)this + 22) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct Windows::Internal::Storage::IItemValueProviderFactory *))(*(_QWORD *)a2 + 8LL))(a2);
    v4 = *((_QWORD *)this + 22);
    *((_QWORD *)this + 22) = a2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return 0LL;
}

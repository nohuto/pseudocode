/*
 * XREFs of ??4hresult_error@winrt@@QEAAAEAU01@$$QEAU01@@Z @ 0x180160218
 * Callers:
 *     ??$try_get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@AEBUhstring@param@1@PEAUhresult_error@1@@Z @ 0x18015FED8 (--$try_get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@YA-AUIA.c)
 * Callees:
 *     ?close@?$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180251CC0 (-close@-$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??4?$com_ptr@UIRestrictedErrorInfo@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z @ 0x180272338 (--4-$com_ptr@UIRestrictedErrorInfo@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z.c)
 */

__int64 __fastcall winrt::hresult_error::operator=(__int64 a1, __int64 *a2)
{
  __int64 v4; // rbx

  if ( (__int64 *)a1 != a2 )
  {
    v4 = *a2;
    *a2 = 0LL;
    ((void (*)(void))winrt::handle_type<winrt::impl::bstr_traits>::close)();
    winrt::handle_type<winrt::impl::bstr_traits>::close(a1);
    *(_QWORD *)a1 = v4;
  }
  *(_DWORD *)(a1 + 8) = *((_DWORD *)a2 + 2);
  *(_DWORD *)(a1 + 12) = *((_DWORD *)a2 + 3);
  winrt::com_ptr<winrt::impl::IRestrictedErrorInfo>::operator=(a1 + 16, a2 + 2);
  return a1;
}

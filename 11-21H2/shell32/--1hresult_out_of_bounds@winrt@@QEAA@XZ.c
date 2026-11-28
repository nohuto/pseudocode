/*
 * XREFs of ??1hresult_out_of_bounds@winrt@@QEAA@XZ @ 0x18021119C
 * Callers:
 *     <none>
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ @ 0x180052AE8 (-unconditional_release_ref@-$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ.c)
 *     WINRT_IMPL_SysFreeString @ 0x18010AFB0 (WINRT_IMPL_SysFreeString.c)
 */

void __fastcall winrt::hresult_out_of_bounds::~hresult_out_of_bounds(BSTR *this)
{
  __int64 *v2; // rcx

  v2 = (__int64 *)(this + 2);
  if ( *v2 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(v2);
  if ( *this )
  {
    WINRT_IMPL_SysFreeString(*this);
    *this = 0LL;
  }
}

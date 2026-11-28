/*
 * XREFs of ??1hresult_out_of_bounds@winrt@@QEAA@XZ @ 0x18012AE94
 * Callers:
 *     <none>
 * Callees:
 *     WINRT_IMPL_SysFreeString @ 0x18001038B (WINRT_IMPL_SysFreeString.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x18012FCB8 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 */

void __fastcall winrt::hresult_out_of_bounds::~hresult_out_of_bounds(BSTR *this)
{
  _QWORD *v2; // rcx

  v2 = this + 2;
  if ( *v2 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(v2);
  if ( *this )
  {
    WINRT_IMPL_SysFreeString(*this);
    *this = 0LL;
  }
}

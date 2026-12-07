/*
 * XREFs of ??$ActivateInstance@ULogoLoader@LogoLoading@UnifiedTile@Shell@WindowsInternal@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AULogoLoader@LogoLoading@UnifiedTile@Shell@WindowsInternal@3@XZ
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_cb9c074cd4f47cf0d3e01dbc2dd3609e_@@CA@AEBUIActivationFactory@Foundation@Windows@winrt@@@Z
 *     _anonymous_namespace_::TryLoadLogoImageStream
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::WindowsInternal::Shell::UnifiedTile::LogoLoading::LogoLoader>(
        _QWORD *a1,
        _QWORD *a2)
{
  signed int v3; // eax
  void (__fastcall ***v4)(_QWORD, void *, _QWORD *); // rax
  _QWORD *v6; // [rsp+28h] [rbp-20h] BYREF
  void (__fastcall ***v7)(_QWORD, void *, _QWORD *); // [rsp+30h] [rbp-18h] BYREF

  v6 = a2;
  v7 = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, void (__fastcall ****)(_QWORD, void *, _QWORD *)))(*(_QWORD *)*a1 + 48LL))(
         *a1,
         &v7);
  if ( v3 < 0 )
  {
    winrt::throw_hresult(v3);
  }
  v4 = v7;
  if ( v7 )
  {
    v6 = 0LL;
    (**v7)(v7, &winrt::impl::guid_v<winrt::WindowsInternal::Shell::UnifiedTile::LogoLoading::ILogoLoader>, &v6);
    *a2 = v6;
    v4 = v7;
  }
  else
  {
    *a2 = 0LL;
  }
  if ( v4 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v7);
  }
  return a2;
}

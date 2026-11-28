/*
 * XREFs of ??$ActivateInstance@UUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@3@XZ @ 0x1805FB92C
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_7fe111c4dc7982516f208967a081df07_@@CA@AEBUIActivationFactory@Foundation@Windows@winrt@@@Z @ 0x1805FB820 (-_lambda_invoker_cdecl_@_lambda_7fe111c4dc7982516f208967a081df07_@@CA@AEBUIActivationFactory@Fou.c)
 *     ?DisableDesktopSpotlight@@YAXXZ @ 0x1805FE0B0 (-DisableDesktopSpotlight@@YAXXZ.c)
 *     ?IsDesktopSpotlightDisabledByPolicy@@YA_NXZ @ 0x1806009A0 (-IsDesktopSpotlightDisabledByPolicy@@YA_NXZ.c)
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ @ 0x180600AC0 (-IsDesktopSpotlightEnabled@@YA_NXZ.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BEC24 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18027711C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

_QWORD *__fastcall winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings>(
        _QWORD *a1,
        _QWORD *a2)
{
  signed int v3; // eax
  void (__fastcall ***v4)(_QWORD, _QWORD, _QWORD); // rax
  _QWORD *v6; // [rsp+28h] [rbp-20h] BYREF
  void (__fastcall ***v7)(_QWORD, void *, _QWORD **); // [rsp+30h] [rbp-18h] BYREF

  v6 = a2;
  v7 = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, void (__fastcall ****)(_QWORD, void *, _QWORD **)))(*(_QWORD *)*a1 + 48LL))(
         *a1,
         &v7);
  if ( v3 < 0 )
    winrt::throw_hresult(v3);
  v4 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v7;
  if ( v7 )
  {
    v6 = 0LL;
    (**v7)(v7, &winrt::impl::guid_v<winrt::WindowsUdk::System::UserProfile::IUserProfilePersonalizationSettings>, &v6);
    *a2 = v6;
    v4 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v7;
  }
  else
  {
    *a2 = 0LL;
  }
  if ( v4 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v7);
  return a2;
}

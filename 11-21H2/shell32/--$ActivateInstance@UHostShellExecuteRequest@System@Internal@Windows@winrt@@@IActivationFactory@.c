/*
 * XREFs of ??$ActivateInstance@UHostShellExecuteRequest@System@Internal@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUHostShellExecuteRequest@System@Internal@23@XZ @ 0x18020ED34
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_0685119ba30cb217ebffca39c58391a4_@@CA?AUHostShellExecuteRequest@System@Internal@Windows@winrt@@AEBUIActivationFactory@Foundation@56@@Z @ 0x18020ECB0 (-_lambda_invoker_cdecl_@_lambda_0685119ba30cb217ebffca39c58391a4_@@CA-AUHostShellExecuteRequest@.c)
 *     ?PopulateHostShellExecuteRequest@@YA?AUHostShellExecuteRequest@System@Internal@Windows@winrt@@AEBU_SHELLEXECUTEINFOW@@@Z @ 0x180213F00 (-PopulateHostShellExecuteRequest@@YA-AUHostShellExecuteRequest@System@Internal@Windows@winrt@@AE.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ @ 0x180052AE8 (-unconditional_release_ref@-$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180216E58 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::Internal::System::HostShellExecuteRequest>(
        _QWORD *a1,
        _QWORD *a2)
{
  int v3; // eax
  void (__fastcall ***v4)(_QWORD, _QWORD, _QWORD); // rax
  _QWORD *v6; // [rsp+20h] [rbp-28h] BYREF
  void (__fastcall ***v7)(_QWORD, void *, _QWORD **); // [rsp+28h] [rbp-20h] BYREF

  v6 = a2;
  v7 = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, void (__fastcall ****)(_QWORD, void *, _QWORD **)))(*(_QWORD *)*a1 + 48LL))(
         *a1,
         &v7);
  if ( v3 < 0 )
    winrt::throw_hresult((unsigned int)v3);
  v4 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v7;
  if ( v7 )
  {
    v6 = 0LL;
    (**v7)(v7, &winrt::impl::guid_v<winrt::Windows::Internal::System::IHostShellExecuteRequest>, &v6);
    *a2 = v6;
    v4 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v7;
  }
  else
  {
    *a2 = 0LL;
  }
  if ( v4 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref((__int64 *)&v7);
  return a2;
}

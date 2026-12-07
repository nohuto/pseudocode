/*
 * XREFs of ??$ActivateInstance@UHostShellExecuteRequest@System@Internal@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUHostShellExecuteRequest@System@Internal@23@XZ
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_0685119ba30cb217ebffca39c58391a4_@@CA@AEBUIActivationFactory@Foundation@Windows@winrt@@@Z
 *     ?PopulateHostShellExecuteRequest@@YA?AUHostShellExecuteRequest@System@Internal@Windows@winrt@@AEBU_SHELLEXECUTEINFOW@@@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::Internal::System::HostShellExecuteRequest>(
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
  {
    winrt::throw_hresult(v3);
  }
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
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v7);
  }
  return a2;
}

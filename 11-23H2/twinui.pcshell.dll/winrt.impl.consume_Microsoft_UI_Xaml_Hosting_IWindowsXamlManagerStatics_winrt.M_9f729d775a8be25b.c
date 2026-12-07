/*
 * XREFs of ?InitializeForCurrentThread@?$consume_Microsoft_UI_Xaml_Hosting_IWindowsXamlManagerStatics@UIWindowsXamlManagerStatics@Hosting@Xaml@UI@Microsoft@winrt@@@impl@winrt@@QEBA@XZ
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_36ad6dd647f5d7183876adc9415cc816_@@CA@AEBUIWindowsXamlManagerStatics@Hosting@Xaml@UI@Microsoft@winrt@@@Z
 *     ?InitializeForCurrentThread@WindowsXamlManager@Hosting@Xaml@UI@Microsoft@winrt@@SA@XZ
 *     ?ThreadProc@WindowsXamlManagerThread@@SAKPEAX@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

_QWORD *__fastcall winrt::impl::consume_Microsoft_UI_Xaml_Hosting_IWindowsXamlManagerStatics<winrt::Microsoft::UI::Xaml::Hosting::IWindowsXamlManagerStatics>::InitializeForCurrentThread(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v3; // rcx
  signed int v4; // eax
  _QWORD *result; // rax
  _QWORD *v6; // [rsp+28h] [rbp-20h] BYREF

  v6 = a2;
  v3 = *a1;
  v6 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)v3 + 48LL))(v3, &v6);
  if ( v4 < 0 )
  {
    winrt::throw_hresult(v4);
  }
  result = a2;
  *a2 = v6;
  return result;
}

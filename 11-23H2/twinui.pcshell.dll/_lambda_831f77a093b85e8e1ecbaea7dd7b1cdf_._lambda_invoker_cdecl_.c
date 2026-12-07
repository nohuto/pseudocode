/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_831f77a093b85e8e1ecbaea7dd7b1cdf_@@CA@AEBUIAppVisualThemeStatics@Themes@UI@WindowsUdk@winrt@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall _lambda_831f77a093b85e8e1ecbaea7dd7b1cdf_::_lambda_invoker_cdecl_(
        const struct winrt::WindowsUdk::UI::Themes::IAppVisualThemeStatics *a1)
{
  __int64 v1; // rcx
  signed int v2; // eax
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)a1;
  v4 = 0;
  v2 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v1 + 48LL))(v1, &v4);
  if ( v2 < 0 )
  {
    winrt::throw_hresult(v2);
  }
  return v4;
}

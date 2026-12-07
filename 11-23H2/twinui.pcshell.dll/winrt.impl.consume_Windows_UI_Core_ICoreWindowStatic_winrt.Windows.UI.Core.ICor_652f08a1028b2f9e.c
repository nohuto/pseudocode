/*
 * XREFs of ?GetForCurrentThread@?$consume_Windows_UI_Core_ICoreWindowStatic@UICoreWindowStatic@Core@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_823b1f37c09264e3158475c63237eca7_@@CA@AEBUICoreWindowStatic@Core@UI@Windows@winrt@@@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

_QWORD *__fastcall winrt::impl::consume_Windows_UI_Core_ICoreWindowStatic<winrt::Windows::UI::Core::ICoreWindowStatic>::GetForCurrentThread(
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

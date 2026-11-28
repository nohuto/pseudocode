/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_76e8b763b14b787f357bbb5b4d9a47cb_@@CA_NAEBUIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@winrt@@@Z @ 0x1804641D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180216E58 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

bool __fastcall _lambda_76e8b763b14b787f357bbb5b4d9a47cb_::_lambda_invoker_cdecl_(
        const struct winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics *a1)
{
  __int64 v1; // rcx
  signed int v2; // eax
  _BYTE v4[8]; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_QWORD *)a1;
  v4[0] = 0;
  v2 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v1 + 56LL))(v1, v4);
  if ( v2 < 0 )
    winrt::throw_hresult(v2);
  return v4[0];
}

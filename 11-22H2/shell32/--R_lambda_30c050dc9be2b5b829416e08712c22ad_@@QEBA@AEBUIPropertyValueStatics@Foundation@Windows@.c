/*
 * XREFs of ??R_lambda_30c050dc9be2b5b829416e08712c22ad_@@QEBA@AEBUIPropertyValueStatics@Foundation@Windows@winrt@@@Z @ 0x18012E44C
 * Callers:
 *     ??$box_value@_N$0A@@winrt@@YA?AUIInspectable@Foundation@Windows@0@AEB_N@Z @ 0x18012CAD0 (--$box_value@_N$0A@@winrt@@YA-AUIInspectable@Foundation@Windows@0@AEB_N@Z.c)
 *     ??$call@AEAV_lambda_30c050dc9be2b5b829416e08712c22ad_@@@?$factory_cache_entry@UPropertyValue@Foundation@Windows@winrt@@UIPropertyValueStatics@234@@impl@winrt@@QEAA?A_PAEAV_lambda_30c050dc9be2b5b829416e08712c22ad_@@@Z @ 0x18012CCD8 (--$call@AEAV_lambda_30c050dc9be2b5b829416e08712c22ad_@@@-$factory_cache_entry@UPropertyValue@Fou.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18027711C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

_QWORD *__fastcall _lambda_30c050dc9be2b5b829416e08712c22ad_::operator()(_BYTE **a1, _QWORD *a2, __int64 *a3)
{
  _QWORD *v3; // rbx
  _BYTE *v4; // rax
  __int64 v5; // rcx
  int v6; // eax
  _QWORD *result; // rax
  _QWORD *v8; // [rsp+28h] [rbp-20h] BYREF

  v8 = a2;
  v3 = a2;
  v4 = *a1;
  v5 = *a3;
  v8 = 0LL;
  LOBYTE(a2) = *v4;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD **))(*(_QWORD *)v5 + 136LL))(v5, a2, &v8);
  if ( v6 < 0 )
    winrt::throw_hresult((unsigned int)v6);
  result = v3;
  *v3 = v8;
  return result;
}

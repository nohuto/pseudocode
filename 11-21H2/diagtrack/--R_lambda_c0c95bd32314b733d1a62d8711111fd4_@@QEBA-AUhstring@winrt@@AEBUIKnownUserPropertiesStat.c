/*
 * XREFs of ??R_lambda_c0c95bd32314b733d1a62d8711111fd4_@@QEBA?AUhstring@winrt@@AEBUIKnownUserPropertiesStatics@System@Windows@2@@Z @ 0x1801ADAB8
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_c0c95bd32314b733d1a62d8711111fd4_@@CA?AUhstring@winrt@@AEBUIKnownUserPropertiesStatics@System@Windows@3@@Z @ 0x1801AAA00 (-_lambda_invoker_cdecl_@_lambda_c0c95bd32314b733d1a62d8711111fd4_@@CA-AUhstring@winrt@@AEBUIKnow.c)
 *     ?GuestHost@KnownUserProperties@System@Windows@winrt@@SA@XZ @ 0x1801AEDA0 (-GuestHost@KnownUserProperties@System@Windows@winrt@@SA@XZ.c)
 * Callees:
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1800F8304 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall _lambda_c0c95bd32314b733d1a62d8711111fd4_::operator()(__int64 a1, _QWORD *a2, __int64 *a3)
{
  __int64 v3; // rcx
  int v5; // eax
  _QWORD *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v3 = *a3;
  v7 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)v3 + 88LL))(v3, &v7);
  winrt::check_hresult(v5);
  *a2 = v7;
  return a2;
}

/*
 * XREFs of ??R_lambda_7b7c9298bfeaa6f21443744179c3c395_@@QEBA@AEBUIExtensionFactoryStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@Z @ 0x180140B18
 * Callers:
 *     ??$call@AEAV_lambda_7b7c9298bfeaa6f21443744179c3c395_@@@?$factory_cache_entry@UExtensionFactory@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIExtensionFactoryStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_7b7c9298bfeaa6f21443744179c3c395_@@@Z @ 0x1801386E4 (--$call@AEAV_lambda_7b7c9298bfeaa6f21443744179c3c395_@@@-$factory_cache_entry@UExtensionFactory@.c)
 *     ?GetFactory@ExtensionFactory@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBUhstring@param@5@0@Z @ 0x180145AA8 (-GetFactory@ExtensionFactory@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBUhstring@par.c)
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180102070 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall _lambda_7b7c9298bfeaa6f21443744179c3c395_::operator()(_QWORD *a1, _QWORD *a2, __int64 *a3)
{
  _QWORD *v3; // r11
  _QWORD *v5; // rdx
  __int64 v6; // rcx
  signed int v7; // eax
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF

  v3 = (_QWORD *)a1[1];
  v5 = (_QWORD *)*a1;
  v6 = *a3;
  v9 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v6 + 80LL))(v6, *v5, *v3, &v9);
  if ( v7 < 0 )
    winrt::throw_hresult(v7);
  *a2 = v9;
  return a2;
}

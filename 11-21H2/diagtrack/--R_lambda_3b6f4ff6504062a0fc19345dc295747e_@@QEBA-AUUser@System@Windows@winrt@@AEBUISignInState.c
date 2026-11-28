/*
 * XREFs of ??R_lambda_3b6f4ff6504062a0fc19345dc295747e_@@QEBA?AUUser@System@Windows@winrt@@AEBUISignInStateManager@Internal@234@@Z @ 0x1801ADA08
 * Callers:
 *     ??$call@AEAV_lambda_3b6f4ff6504062a0fc19345dc295747e_@@@?$factory_cache_entry@UUserManager@Internal@System@Windows@winrt@@UISignInStateManager@2345@@impl@winrt@@QEAA?AUUser@System@Windows@2@AEAV_lambda_3b6f4ff6504062a0fc19345dc295747e_@@@Z @ 0x1801ABBEC (--$call@AEAV_lambda_3b6f4ff6504062a0fc19345dc295747e_@@@-$factory_cache_entry@UUserManager@Inter.c)
 *     ?GetUserForContext@UserManager@Internal@System@Windows@winrt@@SA@_K@Z @ 0x1801AEAA0 (-GetUserForContext@UserManager@Internal@System@Windows@winrt@@SA@_K@Z.c)
 * Callees:
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1800F8304 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall _lambda_3b6f4ff6504062a0fc19345dc295747e_::operator()(_QWORD *a1, _QWORD *a2, __int64 *a3)
{
  _QWORD *v3; // rax
  __int64 v5; // rcx
  int v6; // eax
  _QWORD *v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  v3 = (_QWORD *)*a1;
  v5 = *a3;
  v8 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD **))(*(_QWORD *)v5 + 160LL))(v5, *v3, &v8);
  winrt::check_hresult(v6);
  *a2 = v8;
  return a2;
}

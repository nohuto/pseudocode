/*
 * XREFs of _lambda_a0d1230963904a2f74e50dd1e4979f12_::operator() @ 0x18028A414
 * Callers:
 *     wil::details::ScopeExitFn__lambda_a0d1230963904a2f74e50dd1e4979f12___::_ScopeExitFn__lambda_a0d1230963904a2f74e50dd1e4979f12___ @ 0x18028A090 (wil--details--ScopeExitFn__lambda_a0d1230963904a2f74e50dd1e4979f12___--_ScopeExitFn__lambda_a0d1.c)
 *     ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ @ 0x18028BB84 (-SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18001FB64 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??4InputDialToolInfo@@QEAAAEAU0@$$QEAU0@@Z @ 0x18027FFB4 (--4InputDialToolInfo@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

void __fastcall lambda_a0d1230963904a2f74e50dd1e4979f12_::operator()(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 v2; // [rsp+20h] [rbp-68h] BYREF
  void *v3[4]; // [rsp+28h] [rbp-60h] BYREF
  void *v4[5]; // [rsp+48h] [rbp-40h] BYREF

  v1 = *a1;
  v2 = 0LL;
  v3[3] = (void *)7;
  v3[2] = 0LL;
  LOWORD(v3[0]) = 0;
  v4[3] = (void *)7;
  v4[2] = 0LL;
  LOWORD(v4[0]) = 0;
  InputDialToolInfo::operator=(v1 + 520, (__int64)&v2);
  std::wstring::_Tidy(v4, 1, 0LL);
  std::wstring::_Tidy(v3, 1, 0LL);
  *(_BYTE *)(v1 + 512) = 1;
  *(_DWORD *)(v1 + 592) = 0;
}

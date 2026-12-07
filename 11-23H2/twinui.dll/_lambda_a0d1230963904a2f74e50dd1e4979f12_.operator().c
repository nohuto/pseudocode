/*
 * XREFs of _lambda_a0d1230963904a2f74e50dd1e4979f12_::operator()
 * Callers:
 *     wil::details::ScopeExitFn__lambda_a0d1230963904a2f74e50dd1e4979f12___::_ScopeExitFn__lambda_a0d1230963904a2f74e50dd1e4979f12___
 * Callees:
 *     ??4InputDialToolInfo@@QEAAAEAU0@$$QEAU0@@Z
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z
 *     __security_check_cookie
 */

__int64 __fastcall lambda_a0d1230963904a2f74e50dd1e4979f12_::operator()(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  __int64 v3; // [rsp+20h] [rbp-68h] BYREF
  const void *v4[4]; // [rsp+28h] [rbp-60h] BYREF
  const void *v5[5]; // [rsp+48h] [rbp-40h] BYREF

  v1 = *a1;
  v3 = 0LL;
  v4[3] = (const void *)7;
  v4[2] = 0LL;
  LOWORD(v4[0]) = 0;
  v5[3] = (const void *)7;
  v5[2] = 0LL;
  LOWORD(v5[0]) = 0;
  InputDialToolInfo::operator=(v1 + 528, (__int64)&v3);
  std::wstring::_Tidy(v5, 1, 0LL);
  result = std::wstring::_Tidy(v4, 1, 0LL);
  *(_BYTE *)(v1 + 520) = 1;
  *(_DWORD *)(v1 + 600) = 0;
  return result;
}

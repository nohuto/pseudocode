/*
 * XREFs of ??4InputDialToolInfo@@QEAAAEAU0@$$QEAU0@@Z
 * Callers:
 *     ??4InputDialMenuItem@@QEAAAEAU0@$$QEAU0@@Z
 *     _lambda_a0d1230963904a2f74e50dd1e4979f12_::operator()
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z
 */

__int64 __fastcall InputDialToolInfo::operator=(__int64 a1, __int64 a2)
{
  *(_DWORD *)a1 = *(_DWORD *)a2;
  std::wstring::assign((const void **)(a1 + 8), (const void **)(a2 + 8));
  std::wstring::assign((const void **)(a1 + 40), (const void **)(a2 + 40));
  return a1;
}

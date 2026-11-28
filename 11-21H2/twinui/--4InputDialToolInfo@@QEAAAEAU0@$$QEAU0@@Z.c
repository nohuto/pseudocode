/*
 * XREFs of ??4InputDialToolInfo@@QEAAAEAU0@$$QEAU0@@Z @ 0x18027FFB4
 * Callers:
 *     ??4InputDialMenuItem@@QEAAAEAU0@$$QEAU0@@Z @ 0x18027FE94 (--4InputDialMenuItem@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     _lambda_a0d1230963904a2f74e50dd1e4979f12_::operator() @ 0x18028A414 (_lambda_a0d1230963904a2f74e50dd1e4979f12_--operator().c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x180228B98 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 */

__int64 __fastcall InputDialToolInfo::operator=(__int64 a1, __int64 a2)
{
  *(_DWORD *)a1 = *(_DWORD *)a2;
  std::wstring::assign((void **)(a1 + 8), (void **)(a2 + 8));
  std::wstring::assign((void **)(a1 + 40), (void **)(a2 + 40));
  return a1;
}

/*
 * XREFs of ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001FDF0
 * Callers:
 *     _lambda_f9efa6a8cc7c00a723afb7ec3d0771e6_::operator() @ 0x18002F328 (_lambda_f9efa6a8cc7c00a723afb7ec3d0771e6_--operator().c)
 *     ?InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x18003C728 (-InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 */

_QWORD *__fastcall std::wstring::wstring(_QWORD *a1, _WORD *a2)
{
  __int64 v2; // r8

  a1[3] = 7LL;
  a1[2] = 0LL;
  v2 = -1LL;
  *(_WORD *)a1 = 0;
  do
    ++v2;
  while ( a2[v2] );
  std::wstring::assign(a1, a2);
  return a1;
}

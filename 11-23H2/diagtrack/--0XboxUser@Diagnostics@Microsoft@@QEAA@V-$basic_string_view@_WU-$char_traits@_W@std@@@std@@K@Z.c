/*
 * XREFs of ??0XboxUser@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1800F7190
 * Callers:
 *     ??$construct@UXboxUser@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAK@?$_Default_allocator_traits@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UXboxUser@Diagnostics@Microsoft@@@1@QEAUXboxUser@Diagnostics@Microsoft@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAK@Z @ 0x180188770 (--$construct@UXboxUser@Diagnostics@Microsoft@@V-$basic_string@_WU-$char_traits@_W@std@@V-$alloca.c)
 * Callees:
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 */

__int64 __fastcall Microsoft::Diagnostics::XboxUser::XboxUser(__int64 a1, __m128i *a2, int a3)
{
  __int64 result; // rax

  std::wstring::wstring((_QWORD *)a1, a2);
  result = a1;
  *(_DWORD *)(a1 + 32) = a3;
  return result;
}

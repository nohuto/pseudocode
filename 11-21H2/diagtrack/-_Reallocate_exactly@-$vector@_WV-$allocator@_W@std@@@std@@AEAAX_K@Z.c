/*
 * XREFs of ?_Reallocate_exactly@?$vector@_WV?$allocator@_W@std@@@std@@AEAAX_K@Z @ 0x1802FE3B0
 * Callers:
 *     ?AddEnvironmentVariableToBlock@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@_WV?$allocator@_W@std@@@std@@PEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@6@1@Z @ 0x1802FB3A0 (-AddEnvironmentVariableToBlock@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@_WV-$allocator@.c)
 * Callees:
 *     ?allocate@?$allocator@_W@std@@QEAAPEA_W_K@Z @ 0x180082050 (-allocate@-$allocator@_W@std@@QEAAPEA_W_K@Z.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

__int64 __fastcall std::vector<wchar_t>::_Reallocate_exactly(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rdi
  _QWORD *v5; // rsi

  v4 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 1;
  v5 = std::allocator<wchar_t>::allocate(a1, a2);
  memmove_0(v5, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  return std::vector<unsigned short>::_Change_array(a1, (__int64)v5, v4, a2);
}

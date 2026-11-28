/*
 * XREFs of ?push_back@?$vector@_WV?$allocator@_W@std@@@std@@QEAAX$$QEA_W@Z @ 0x1802FE430
 * Callers:
 *     ?AddEnvironmentVariableToBlock@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@_WV?$allocator@_W@std@@@std@@PEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@6@1@Z @ 0x1802FB3A0 (-AddEnvironmentVariableToBlock@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@_WV-$allocator@.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::vector<wchar_t>::push_back(__int64 a1, _WORD *a2)
{
  _BYTE *v3; // rdx
  unsigned __int64 result; // rax

  v3 = *(_BYTE **)(a1 + 8);
  if ( v3 == *(_BYTE **)(a1 + 16) )
    return (unsigned __int64)std::vector<wchar_t>::_Emplace_reallocate<wchar_t>((const void **)a1, v3, a2);
  result = (unsigned __int16)*a2;
  *(_WORD *)v3 = result;
  *(_QWORD *)(a1 + 8) += 2LL;
  return result;
}

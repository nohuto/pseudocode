/*
 * XREFs of ??$_Construct_in_place@VScriptFilter@Diagnostics@Microsoft@@$$V@std@@YAXAEAVScriptFilter@Diagnostics@Microsoft@@@Z @ 0x1800F7220
 * Callers:
 *     ??$make_shared@VScriptFilter@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VScriptFilter@Diagnostics@Microsoft@@@0@XZ @ 0x1800F71C8 (--$make_shared@VScriptFilter@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VScriptFilter@Dia.c)
 * Callees:
 *     <none>
 */

void **__fastcall std::_Construct_in_place<Microsoft::Diagnostics::ScriptFilter,>(__int64 a1)
{
  void **result; // rax

  *(_WORD *)(a1 + 16) = 6;
  *(_QWORD *)(a1 + 8) = 0LL;
  result = &Microsoft::Diagnostics::ScriptFilter::`vftable';
  *(_OWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 7LL;
  *(_WORD *)(a1 + 24) = 0;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::ScriptFilter::`vftable';
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_WORD *)(a1 + 56) = 0;
  *(_BYTE *)(a1 + 58) = 0;
  return result;
}

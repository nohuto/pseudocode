/*
 * XREFs of ??$_Uninitialized_move@PEAVActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@YAPEAVActionType@Diagnostics@Microsoft@@QEAV123@0PEAV123@AEAV?$allocator@VActionType@Diagnostics@Microsoft@@@0@@Z @ 0x180157128
 * Callers:
 *     ??$_Emplace_reallocate@VActionType@Diagnostics@Microsoft@@@?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAVActionType@Diagnostics@Microsoft@@QEAV234@$$QEAV234@@Z @ 0x180156FFC (--$_Emplace_reallocate@VActionType@Diagnostics@Microsoft@@@-$vector@VActionType@Diagnostics@Micr.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall std::_Uninitialized_move<Microsoft::Diagnostics::ActionType *>(_WORD *a1, _WORD *a2, _WORD *a3)
{
  _WORD *result; // rax

  result = a3;
  while ( a1 != a2 )
    *result++ = *a1++;
  return result;
}

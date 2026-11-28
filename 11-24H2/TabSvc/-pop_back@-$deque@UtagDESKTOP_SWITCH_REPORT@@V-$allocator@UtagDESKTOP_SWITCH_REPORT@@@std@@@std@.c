/*
 * XREFs of ?pop_back@?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@QEAAXXZ @ 0x18002E44C
 * Callers:
 *     ?_Tidy@?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@IEAAXXZ @ 0x18002B414 (-_Tidy@-$deque@UtagDESKTOP_SWITCH_REPORT@@V-$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@IE.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::deque<tagDESKTOP_SWITCH_REPORT>::pop_back(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 32);
  if ( result )
  {
    *(_QWORD *)(a1 + 32) = --result;
    if ( !result )
      *(_QWORD *)(a1 + 24) = 0LL;
  }
  return result;
}

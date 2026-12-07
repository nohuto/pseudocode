/*
 * XREFs of EditionKeyEventLLHook
 * Callers:
 *     ApiSetEditionKeyEventLLHook
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall EditionKeyEventLLHook(__int64 a1, unsigned __int16 a2)
{
  if ( qword_1C028E768 )
  {
    return ((__int64 (__fastcall *)(__int64, _QWORD))qword_1C028E768)(a1, a2);
  }
  else
  {
    return 0LL;
  }
}

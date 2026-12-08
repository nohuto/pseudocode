/*
 * XREFs of ApiSetEditionKeyEventLLHook
 * Callers:
 *     xxxKeyEventEx
 * Callees:
 *     _guard_dispatch_icall_nop
 *     EditionKeyEventLLHook
 */

__int64 __fastcall ApiSetEditionKeyEventLLHook(__int64 a1, unsigned __int16 a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( qword_1C028E760 && (int)qword_1C028E760() >= 0 )
  {
    return (unsigned int)EditionKeyEventLLHook(a1, a2);
  }
  return v2;
}

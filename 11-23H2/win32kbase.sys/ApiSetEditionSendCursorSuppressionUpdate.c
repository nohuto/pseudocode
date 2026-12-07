/*
 * XREFs of ApiSetEditionSendCursorSuppressionUpdate
 * Callers:
 *     ?GenerateDepartureMessage@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@K_KKHH@Z
 *     ?GenerateEnterMessages@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@K_KKHH@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetEditionSendCursorSuppressionUpdate(unsigned int a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( qword_1C028EA90 && (int)qword_1C028EA90() >= 0 && qword_1C028EA98 )
  {
    return (unsigned int)qword_1C028EA98(a1);
  }
  return v1;
}

/*
 * XREFs of ApiSetEditionUpdateCursorOnMouseMove
 * Callers:
 *     ?UpdateGlobalCursorOwner@CMouseProcessor@@QEAAXAEBVCInputDest@@AEBUtagPOINT@@PEBUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetEditionUpdateCursorOnMouseMove(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi

  v2 = 0LL;
  if ( qword_1C028EC20 && (int)qword_1C028EC20() >= 0 && qword_1C028EC28 )
  {
    return qword_1C028EC28(a1, a2);
  }
  return v2;
}

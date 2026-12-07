/*
 * XREFs of ApiSetEditionFindThreadPointerData
 * Callers:
 *     ?AddThreadPointerData@CTouchProcessor@@QEAAHPEAUtagTHREADINPUTPOINTERLIST@@GK_KIUtagINPUTDEST@@H@Z
 *     ?IsPointerMessageTouchpad@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@_KG@Z
 *     ?UpdateThreadPointerList@CTouchProcessor@@QEAAXPEAUtagTHREADINPUTPOINTERLIST@@G@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetEditionFindThreadPointerData(__int64 a1, unsigned __int16 a2)
{
  __int64 v2; // rbx

  v2 = 0LL;
  if ( qword_1C028EA00 && (int)qword_1C028EA00() >= 0 && qword_1C028EA08 )
  {
    return qword_1C028EA08(a1, a2);
  }
  return v2;
}

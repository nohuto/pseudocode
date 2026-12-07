/*
 * XREFs of ApiSetEditionAllocAndLinkThreadPointerData
 * Callers:
 *     ?AddThreadPointerData@CTouchProcessor@@QEAAHPEAUtagTHREADINPUTPOINTERLIST@@GK_KIUtagINPUTDEST@@H@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetEditionAllocAndLinkThreadPointerData(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( qword_1C028EA10 && (int)qword_1C028EA10() >= 0 && qword_1C028EA18 )
  {
    return qword_1C028EA18(a1);
  }
  return v1;
}

/*
 * XREFs of ApiSetEditionIsGpqForegroundAccessibleExplicit
 * Callers:
 *     ?PostPointerMessage@CTouchProcessor@@AEAAHAEBVCInputDest@@PEBUCPointerInputFrame@@PEBUCPointerInfoNode@@_KIKHH@Z
 *     ProcessKeyboardInjectedInputViaRim
 *     xxxUpdateGlobalsAndSendKeyEvent
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetEditionIsGpqForegroundAccessibleExplicit(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  unsigned int v4; // edi

  v4 = 0;
  if ( qword_1C028E4F0 && (int)qword_1C028E4F0() >= 0 && qword_1C028E4F8 )
  {
    return (unsigned int)qword_1C028E4F8(a1, a2, a3, a4);
  }
  return v4;
}

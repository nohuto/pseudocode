/*
 * XREFs of ApiSetEditionIsPointerInputRedirected
 * Callers:
 *     ?UpdateInputCaptureAndGetTarget@CTouchProcessor@@QEAA?AVCInputDest@@PEBUCPointerInputFrame@@PEBUtagPOINTEREVENTINT@@PEAUCInputPointerNode@@IPEAGPEAIK@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetEditionIsPointerInputRedirected(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( qword_1C028E910 && (int)qword_1C028E910() >= 0 && qword_1C028E918 )
  {
    return (unsigned int)qword_1C028E918(a1, a2, a3);
  }
  return v3;
}

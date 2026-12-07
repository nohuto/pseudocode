/*
 * XREFs of ApiSetEditionInternalSetCursorPos
 * Callers:
 *     ?ivReceiveForegroundUpdate@IVForegroundSync@@YAXPEBU_IVForegroundPacket@@@Z
 *     ?OnEngineOutput@CPTPProcessor@@UEAAXPEBUPTPEngineOutput@@@Z
 *     ?SetShellClip@CCursorClip@@QEAAJPEAUtagRECT@@K@Z
 *     ?UpdateClipRect@CCursorClip@@AEAAXUtagRECT@@@Z
 *     SetInputDelegationModeImpl
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*__fastcall ApiSetEditionInternalSetCursorPos(unsigned int a1, unsigned int a2, unsigned int a3))(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028EC80;
  if ( qword_1C028EC80 )
  {
    result = (__int64 (*)(void))qword_1C028EC80();
    if ( (int)result >= 0 )
    {
      result = (__int64 (*)(void))qword_1C028EC88;
      if ( qword_1C028EC88 )
      {
        return (__int64 (*)(void))qword_1C028EC88(a1, a2, a3);
      }
    }
  }
  return result;
}

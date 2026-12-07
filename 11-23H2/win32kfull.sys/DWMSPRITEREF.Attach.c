/*
 * XREFs of ?Attach@DWMSPRITEREF@@QEAAXPEAUHSPRITE__@@@Z
 * Callers:
 *     ?GreCreateSpriteInternal@@YAPEAXPEAUHDEV__@@PEAUHWND__@@PEAUtagRECT@@PEAUtagMINIWINDOWINFO@@KHHHHHPEBG@Z
 *     GreTransferSpriteStateToDwmState
 * Callees:
 *     ?LockSpriteObj@DWMSPRITEREF@@AEAAXPEAUHSPRITE__@@@Z
 */

void __fastcall DWMSPRITEREF::Attach(DWMSPRITEREF *this, __int64 a2)
{
  DWMSPRITEREF::LockSpriteObj(this, a2);
}

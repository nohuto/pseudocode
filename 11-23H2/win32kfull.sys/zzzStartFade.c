/*
 * XREFs of zzzStartFade
 * Callers:
 *     ?xxxMNDismissWithNotify@@YAXPEAUtagMENUSTATE@@AEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@I_J@Z
 *     xxxMenuWindowProc
 *     xxxTooltipWndProc
 *     zzzStartSonar
 * Callees:
 *     _SetSystemTimer
 *     zzzShowFade
 */

__int64 zzzStartFade()
{
  GreSetDCOwnerEx(*(_QWORD *)&gfade[2], 0LL, 0LL, 1LL);
  GreSetBitmapOwner(*(_QWORD *)&gfade[4], 0LL);
  zzzShowFade();
  gfade[11] = ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24)
            - (40 * gfade[10] + 255) / 0xFFu;
  return SetSystemTimer(gTermIO[1], 65526LL, (gfade[12] & 0x80u) != 0 ? 50 : 10, (__int64)xxxSystemTimerProc, 1);
}

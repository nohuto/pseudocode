/*
 * XREFs of ?s_IsCleanBoot@CDesktopWatermark@@CA_NXZ @ 0x1800D8594
 * Callers:
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x180071714 (-_SetViewColors@CDefView@@AEAAXXZ.c)
 *     DoesDesktopHaveWatermarkText @ 0x180093D40 (DoesDesktopHaveWatermarkText.c)
 *     ?s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z @ 0x18014B2BC (-s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z.c)
 * Callees:
 *     <none>
 */

bool CDesktopWatermark::s_IsCleanBoot(void)
{
  return GetSystemMetrics(67) == 0;
}

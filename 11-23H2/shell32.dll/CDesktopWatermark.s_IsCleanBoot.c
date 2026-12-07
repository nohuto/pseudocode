/*
 * XREFs of ?s_IsCleanBoot@CDesktopWatermark@@CA_NXZ
 * Callers:
 *     ?_SetViewColors@CDefView@@AEAAXXZ
 *     ?s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z
 *     DoesDesktopHaveWatermarkText
 * Callees:
 *     <none>
 */

bool CDesktopWatermark::s_IsCleanBoot(void)
{
  return GetSystemMetrics(67) == 0;
}

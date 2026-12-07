/*
 * XREFs of ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 * Callers:
 *     ?DrvGetCurrentDpiInfoFromHDC@@YAJPEAUHDC__@@QEAU_DPI_INFORMATION@@@Z
 *     ?DxgkEngOpenAdapterFromHdc@@YAJPEAU_D3DKMT_OPENADAPTERFROMHDC@@@Z
 *     ?vCleanupDCs@@YAXK@Z
 *     GreCleanDC
 *     GreCleanDCAndSetOwnerEx
 *     GreCreateCompatibleDC
 *     GreGetClipBox
 *     GreGetDCPoint
 *     GreGetDeviceCaps
 *     GreGetNearestColor
 *     GreIntersectClipRect
 *     GreRestoreDC
 *     GreRestoreOwnedDC
 *     GreSelectBrush
 *     GreSelectPalette
 *     GreSelectPen
 *     GreSetLayout
 *     GreSetMagicColors
 *     NtGdiCreateMetafileDC
 *     NtGdiGetDeviceCapsAll
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 *     ?vLock@XDCOBJ@@IEAAXPEAUHDC__@@@Z
 */

DCOBJ *__fastcall DCOBJ::DCOBJ(DCOBJ *this, struct HOBJ__ *a2)
{
  XDCOBJ::XDCOBJ(this);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>((unsigned __int64)this + 32);
  XDCOBJ::vLock(this, a2);
  return this;
}

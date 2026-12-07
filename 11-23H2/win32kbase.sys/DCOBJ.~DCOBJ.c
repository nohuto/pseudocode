/*
 * XREFs of ??1DCOBJ@@QEAA@XZ
 * Callers:
 *     ??1DCMEMOBJ@@QEAA@XZ
 *     ?DrvGetCurrentDpiInfoFromHDC@@YAJPEAUHDC__@@QEAU_DPI_INFORMATION@@@Z
 *     ?DxgkEngOpenAdapterFromHdc@@YAJPEAU_D3DKMT_OPENADAPTERFROMHDC@@@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?vCleanupDCs@@YAXK@Z
 *     GreCleanDC
 *     GreCleanDCAndSetOwnerEx
 *     GreCreateCompatibleDC
 *     GreGetClipBox
 *     GreGetDCPoint
 *     GreGetDeviceCaps
 *     GreGetNearestColor
 *     GreIntersectClipRect
 *     GrepDeleteDC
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
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     PopThreadGuardedObject
 */

void __fastcall DCOBJ::~DCOBJ(DCOBJ *this)
{
  if ( *(_QWORD *)this )
  {
    XDCOBJ::vUnlockFast(this);
  }
  PopThreadGuardedObject((_QWORD *)this + 4);
}

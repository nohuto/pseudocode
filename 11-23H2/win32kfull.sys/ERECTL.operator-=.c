/*
 * XREFs of ??ZERECTL@@QEAAXAEBU_POINTL@@@Z
 * Callers:
 *     ?bSpUpdateDeviceSurface@@YAHPEAU_SURFOBJ@@PEAPEAU_CLIPOBJ@@AEAVRGNOBJ@@PEAVECLIPOBJ@@@Z
 * Callees:
 *     ?bOffsetSubtract@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 */

__int64 __fastcall ERECTL::operator-=(ERECTL *a1, const struct _POINTL *a2)
{
  return ERECTL::bOffsetSubtract(a1, a2, 0);
}

/*
 * XREFs of ??YERECTL@@QEAAXAEBU_POINTL@@@Z
 * Callers:
 *     ?bSaveRegion@@YAHAEAVXDCOBJ@@J@Z
 * Callees:
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 */

__int64 __fastcall ERECTL::operator+=(ERECTL *a1, const struct _POINTL *a2)
{
  return ERECTL::bOffsetAdd(a1, a2, 0);
}

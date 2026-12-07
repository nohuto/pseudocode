/*
 * XREFs of ??0MDCOBJ@@QEAA@PEAUHDC__@@@Z
 * Callers:
 *     GreRealizePalette
 *     NtGdiResizePalette
 * Callees:
 *     ??0XDCOBJ@@QEAA@XZ
 *     ?vLock@XDCOBJ@@IEAAXPEAUHDC__@@@Z
 */

MDCOBJ *__fastcall MDCOBJ::MDCOBJ(MDCOBJ *this, __int64 a2)
{
  XDCOBJ::XDCOBJ(this);
  XDCOBJ::vLock(this, a2);
  return this;
}

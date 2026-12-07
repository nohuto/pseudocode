/*
 * XREFs of ?vDontUnlockDC@XDCOBJ@@QEAAXXZ
 * Callers:
 *     NtGdiResizePalette
 * Callees:
 *     ?RestoreAttributes@XDCOBJ@@AEAAXXZ
 */

void __fastcall XDCOBJ::vDontUnlockDC(XDCOBJ *this)
{
  XDCOBJ::RestoreAttributes(this);
  *(_QWORD *)this = 0LL;
}

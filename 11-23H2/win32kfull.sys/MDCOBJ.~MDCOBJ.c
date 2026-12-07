/*
 * XREFs of ??1MDCOBJ@@QEAA@XZ
 * Callers:
 *     NtGdiResizePalette
 *     NtGdiSelectBitmap
 * Callees:
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

void __fastcall MDCOBJ::~MDCOBJ(MDCOBJ *this)
{
  if ( *(_QWORD *)this )
  {
    XDCOBJ::vUnlockFast(this);
  }
}

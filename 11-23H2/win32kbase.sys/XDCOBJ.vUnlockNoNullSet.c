/*
 * XREFs of ?vUnlockNoNullSet@XDCOBJ@@IEAAXXZ
 * Callers:
 *     ?bCleanDC@XDCOBJ@@QEAAHH@Z
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 *     GreSelectBitmap
 *     hbmSelectBitmap
 * Callees:
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

void __fastcall XDCOBJ::vUnlockNoNullSet(struct Gre::Base::SESSION_GLOBALS **this)
{
  if ( *this )
  {
    XDCOBJ::vUnlockFast(this);
  }
}

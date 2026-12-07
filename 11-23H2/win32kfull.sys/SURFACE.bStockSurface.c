/*
 * XREFs of ?bStockSurface@SURFACE@@QEAAHXZ
 * Callers:
 *     vAccNotifyDeleteSurfaceWrap
 *     vMirrorIncludeNotifyWrap
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall SURFACE::bStockSurface(SURFACE *this)
{
  return (*(_DWORD *)this & 0x800000) != 0 && _bittest16((const signed __int16 *)this + 51, 9u);
}

/*
 * XREFs of ?AddRef@CD3DSurface@@UEAAKXZ
 * Callers:
 *     ?AddRef@CD3DSurface@@$4PPPPPPPM@A@EAAKXZ
 * Callees:
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 */

__int64 __fastcall CD3DSurface::AddRef(CD3DSurface *this)
{
  return CMILRefCountImpl::AddReference((CD3DSurface *)((char *)this - 216));
}

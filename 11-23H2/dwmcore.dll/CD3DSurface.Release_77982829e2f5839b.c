/*
 * XREFs of ?Release@CD3DSurface@@UEAAKXZ
 * Callers:
 *     ?Release@CD3DSurface@@$4PPPPPPPM@A@EAAKXZ
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@VIDeviceResource@@@@IEAAKXZ
 */

__int64 __fastcall CD3DSurface::Release(CD3DSurface *this)
{
  return CMILRefCountBaseT<IDeviceResource>::InternalRelease((volatile signed __int32 *)this - 58);
}

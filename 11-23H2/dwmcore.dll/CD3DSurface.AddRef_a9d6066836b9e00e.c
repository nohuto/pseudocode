/*
 * XREFs of ?AddRef@CD3DSurface@@$4PPPPPPPM@A@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CD3DSurface@@UEAAKXZ
 */

__int64 __fastcall CD3DSurface::AddRef(__int64 a1)
{
  return CD3DSurface::AddRef((CD3DSurface *)(a1 - *(int *)(a1 - 4)));
}

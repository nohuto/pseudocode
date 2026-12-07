/*
 * XREFs of ?Release@CD3DSurface@@$4PPPPPPPM@A@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CD3DSurface@@UEAAKXZ
 */

__int64 __fastcall CD3DSurface::Release(__int64 a1)
{
  return CD3DSurface::Release((CD3DSurface *)(a1 - *(int *)(a1 - 4)));
}

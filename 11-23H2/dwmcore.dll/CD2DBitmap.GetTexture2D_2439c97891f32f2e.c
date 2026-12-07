/*
 * XREFs of ?GetTexture2D@CD2DBitmap@@$4PPPPPPPM@FI@EAAPEAUID3D11Texture2D@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTexture2D@CD2DBitmap@@UEAAPEAUID3D11Texture2D@@XZ
 */

struct ID3D11Texture2D *__fastcall CD2DBitmap::GetTexture2D(__int64 a1)
{
  return CD2DBitmap::GetTexture2D((CD2DBitmap *)(a1 - *(int *)(a1 - 4) - 88));
}

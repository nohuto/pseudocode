/*
 * XREFs of ?GetShaderResourceView@CD2DBitmap@@$4PPPPPPPM@CI@EAAPEAUID3D11ShaderResourceView@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetShaderResourceView@CD2DBitmap@@UEAAPEAUID3D11ShaderResourceView@@XZ
 */

struct ID3D11ShaderResourceView *__fastcall CD2DBitmap::GetShaderResourceView(__int64 a1)
{
  return CD2DBitmap::GetShaderResourceView((CD2DBitmap *)(a1 - *(int *)(a1 - 4) - 40));
}

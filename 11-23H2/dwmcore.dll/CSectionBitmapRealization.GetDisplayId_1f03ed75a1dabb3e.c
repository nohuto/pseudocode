/*
 * XREFs of ?GetDisplayId@CSectionBitmapRealization@@$4PPPPPPPM@KI@EBA?AVDisplayId@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDisplayId@CWICBitmapWrapper@@UEBA?AVDisplayId@@XZ
 */

_DWORD *__fastcall CSectionBitmapRealization::GetDisplayId(__int64 a1, _DWORD *a2)
{
  return CWICBitmapWrapper::GetDisplayId(a1 - *(int *)(a1 - 4) - 168, a2);
}

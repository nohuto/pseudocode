/*
 * XREFs of ?GetDisplayId@CBitmapRealization@@$4PPPPPPPM@II@EBA?AVDisplayId@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDisplayId@CBitmapRealization@@UEBA?AVDisplayId@@XZ
 */

_DWORD *__fastcall CBitmapRealization::GetDisplayId(__int64 a1, _DWORD *a2)
{
  return CBitmapRealization::GetDisplayId(a1 - *(int *)(a1 - 4) - 136, a2);
}

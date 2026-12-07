/*
 * XREFs of NtGdiCreateBitmapFromDxSurface2
 * Callers:
 *     <none>
 * Callees:
 *     GreCreateBitmapFromDxSurface
 */

__int64 __fastcall NtGdiCreateBitmapFromDxSurface2(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        int a5,
        int a6,
        __int64 a7)
{
  return GreCreateBitmapFromDxSurface(a1, a2, a3, a4, a5, a6, a7);
}

/*
 * XREFs of NtGdiExtSelectClipRgn
 * Callers:
 *     <none>
 * Callees:
 *     GreExtSelectClipRgnInternal
 */

__int64 __fastcall NtGdiExtSelectClipRgn(__int64 a1, __int64 a2, unsigned int a3)
{
  return GreExtSelectClipRgnInternal(a1, a2, a3, 0);
}

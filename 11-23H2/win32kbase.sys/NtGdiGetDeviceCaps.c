/*
 * XREFs of NtGdiGetDeviceCaps
 * Callers:
 *     <none>
 * Callees:
 *     GreGetDeviceCaps
 */

__int64 __fastcall NtGdiGetDeviceCaps(struct HOBJ__ *a1, int a2)
{
  return GreGetDeviceCaps(a1, a2);
}

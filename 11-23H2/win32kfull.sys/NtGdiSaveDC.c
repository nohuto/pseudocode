/*
 * XREFs of NtGdiSaveDC
 * Callers:
 *     <none>
 * Callees:
 *     GreSaveDCInternal
 */

__int64 __fastcall NtGdiSaveDC(Gre::Base *a1)
{
  return GreSaveDCInternal(a1, 0);
}

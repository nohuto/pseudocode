/*
 * XREFs of GreDeleteDC
 * Callers:
 *     <none>
 * Callees:
 *     GrepDeleteDC
 */

__int64 __fastcall GreDeleteDC(struct HOBJ__ *a1)
{
  return GrepDeleteDC(a1, 0x400000u);
}

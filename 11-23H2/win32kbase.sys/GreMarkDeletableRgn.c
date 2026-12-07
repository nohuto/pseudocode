/*
 * XREFs of GreMarkDeletableRgn
 * Callers:
 *     <none>
 * Callees:
 *     HmgMarkDeletable
 */

__int64 __fastcall GreMarkDeletableRgn(struct HOBJ__ *a1)
{
  PsGetCurrentProcessId();
  return HmgMarkDeletable(a1, 4);
}

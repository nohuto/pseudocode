/*
 * XREFs of GreSystemTimeToLocalTime
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GreSystemTimeToLocalTime(LARGE_INTEGER *a1, LARGE_INTEGER *a2)
{
  ExSystemTimeToLocalTime(a1, a2);
}

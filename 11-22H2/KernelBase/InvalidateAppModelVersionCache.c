/*
 * XREFs of InvalidateAppModelVersionCache @ 0x18015EA90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 InvalidateAppModelVersionCache()
{
  _InterlockedExchange64(&qword_180385028, 0LL);
  return 0LL;
}

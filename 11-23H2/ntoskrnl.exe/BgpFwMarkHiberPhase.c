/*
 * XREFs of BgpFwMarkHiberPhase
 * Callers:
 *     BgMarkHiberPhase
 * Callees:
 *     PoSetHiberRange
 */

__int64 BgpFwMarkHiberPhase()
{
  __int64 i; // rbx

  for ( i = qword_140C0E580; (__int64 *)i != &qword_140C0E580; i = *(_QWORD *)i )
  {
    PoSetHiberRange(0LL, 0x10000u, (PVOID)(i - 8), *(_QWORD *)(i + 24), 'KBGB');
  }
  return 0LL;
}

/*
 * XREFs of HUBDSM_WaitingForPostReset2TimerInRenum
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HUBDSM_WaitingForPostReset2TimerInRenum(__int64 a1)
{
  ExSetTimer(*(PEX_TIMER *)(*(_QWORD *)(a1 + 960) + 1552LL), -320000LL, 0LL, 0LL);
  return 1000LL;
}

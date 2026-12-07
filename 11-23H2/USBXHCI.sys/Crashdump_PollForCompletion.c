/*
 * XREFs of Crashdump_PollForCompletion
 * Callers:
 *     <none>
 * Callees:
 *     Crashdump_EventRing_AsyncPoll
 */

__int64 __fastcall Crashdump_PollForCompletion(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax

  if ( !*(_DWORD *)(a1 + 584) || (v2 = 200LL, *(_BYTE *)(a1 + 624)) )
  {
    v2 = 72LL;
  }
  return Crashdump_EventRing_AsyncPoll(v2 + a1, a2);
}

/*
 * XREFs of ??$try_lock_for@_JU?$ratio@$00$00@std@@@timed_mutex@std@@QEAA_NAEBV?$duration@_JU?$ratio@$00$00@std@@@chrono@1@@Z @ 0x1801788B4
 * Callers:
 *     ?HandleStopEvent@@YAJXZ @ 0x180179280 (-HandleStopEvent@@YAJXZ.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x18017A2C8 (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x18017A464 (-StandaloneMain@@YAXXZ.c)
 * Callees:
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ @ 0x180052410 (-now@steady_clock@chrono@std@@SA-AV-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio.c)
 */

char __fastcall std::timed_mutex::try_lock_for<__int64,std::ratio<1,1>>(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  std::chrono::steady_clock::now(&v4);
  if ( v4 >= 0x7FFFFFFF88CA6BFFLL )
    v2 = 0x7FFFFFFFFFFFFFFFLL;
  else
    v2 = v4 + 2000000000;
  return std::timed_mutex::_Try_lock_until<std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>>(
           g_serviceControlHandlerMutex,
           v2);
}

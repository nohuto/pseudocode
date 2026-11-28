/*
 * XREFs of ?SignalDiagTrackShutdown@@YAJXZ @ 0x18017A280
 * Callers:
 *     ?StopAllRunnersMain@@YAXXZ @ 0x18017A614 (-StopAllRunnersMain@@YAXXZ.c)
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x18017A8D0 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 * Callees:
 *     <none>
 */

__int64 SignalDiagTrackShutdown(void)
{
  const char *v0; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !g_stopEvent || SetEvent(g_stopEvent) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x14B,
             (int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
             v0);
}

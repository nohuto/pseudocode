/*
 * XREFs of ?WaitForDiagTrackShutdownEvent@@YAJXZ @ 0x18017B918
 * Callers:
 *     ?StandaloneAgentMain@@YAXXZ @ 0x18017AA38 (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x18017ABD4 (-StandaloneMain@@YAXXZ.c)
 * Callees:
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18001DDAC (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 */

__int64 WaitForDiagTrackShutdownEvent(void)
{
  if ( g_stopEvent )
    Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(g_stopEvent, 0xFFFFFFFF);
  return 0LL;
}

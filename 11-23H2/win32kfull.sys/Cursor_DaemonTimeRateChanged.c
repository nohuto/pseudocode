/*
 * XREFs of ?Cursor_DaemonTimeRateChanged@@YAXW4RitTimerRate@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?zzzAnimateCursor@@YAXPEAUtagWND@@I_K_J@Z
 */

void __fastcall Cursor_DaemonTimeRateChanged(int a1)
{
  if ( gtmridAniCursor )
  {
    if ( a1 == 1 )
    {
      gdwLastAniTick = 0;
      zzzAnimateCursor(0LL, 0LL, 0LL);
    }
  }
}

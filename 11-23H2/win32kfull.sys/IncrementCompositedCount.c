/*
 * XREFs of IncrementCompositedCount
 * Callers:
 *     ?IncComposited@@YAXPEAUtagWND@@@Z
 *     SetRedirectedWindow
 *     SetVisible
 * Callees:
 *     _SetSystemTimer
 */

__int64 __fastcall IncrementCompositedCount(__int64 a1)
{
  unsigned int v1; // edx

  v1 = 0;
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x10) != 0 )
  {
    if ( !g_cVisibleComposited++ )
    {
      SetSystemTimer(gTermIO[1], 65525LL, 0x64u, (__int64)xxxSystemTimerProc, 1);
    }
    return 1;
  }
  return v1;
}

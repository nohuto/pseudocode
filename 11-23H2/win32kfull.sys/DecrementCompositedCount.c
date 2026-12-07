/*
 * XREFs of DecrementCompositedCount
 * Callers:
 *     ?DecComposited@@YAXPEAUtagWND@@@Z
 *     SetVisible
 * Callees:
 *     FindTimer
 */

__int64 DecrementCompositedCount()
{
  int v0; // ecx

  v0 = g_cVisibleComposited--;
  if ( v0 == 1 )
  {
    FindTimer(gTermIO[1], 65525LL, 2u, 1, 0LL);
  }
  return 1LL;
}

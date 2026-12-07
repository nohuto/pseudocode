/*
 * XREFs of ?TdrValidateDebugMode@@YAXXZ
 * Callers:
 *     ?TdrAllowToDebugEngineTimeout@@YA_NPEAU_VIDSCH_NODE@@PEAVDXGADAPTER@@@Z
 *     TdrAllowToDebugTimeout
 *     TdrTimedOperationAllowToDebugTimeout
 * Callees:
 *     <none>
 */

void TdrValidateDebugMode(void)
{
  if ( (unsigned int)g_TdrDebugMode >= 4 )
  {
    g_TdrDebugMode = 0;
  }
}

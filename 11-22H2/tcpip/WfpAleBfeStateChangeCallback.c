/*
 * XREFs of WfpAleBfeStateChangeCallback @ 0x1C00CF750
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleEngineConnect @ 0x1C00CF77C (WfpAleEngineConnect.c)
 *     WfpAleBfeWatchDogShutdown @ 0x1C00CF810 (WfpAleBfeWatchDogShutdown.c)
 *     WfpAleEngineDisconnect @ 0x1C0171D20 (WfpAleEngineDisconnect.c)
 */

__int64 __fastcall WfpAleBfeStateChangeCallback(__int64 a1, int a2)
{
  int v2; // edx
  __int64 result; // rax

  v2 = a2 - 2;
  if ( !v2 )
    return WfpAleEngineDisconnect();
  if ( v2 == 1 )
  {
    WfpAleBfeWatchDogShutdown();
    return WfpAleEngineConnect();
  }
  return result;
}

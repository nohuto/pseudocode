/*
 * XREFs of WfpAleBfeStateChangeCallback @ 0x1C00D0080
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleEngineConnect @ 0x1C00D00AC (WfpAleEngineConnect.c)
 *     WfpAleBfeWatchDogShutdown @ 0x1C00D0140 (WfpAleBfeWatchDogShutdown.c)
 *     WfpAleEngineDisconnect @ 0x1C0172990 (WfpAleEngineDisconnect.c)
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

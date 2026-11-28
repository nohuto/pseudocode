/*
 * XREFs of ?CcdSetDisplayProjectionMode@@YAJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z @ 0x18040F598
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x18034D210 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x18034E2FC (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 * Callees:
 *     ?CcdPollAllDisplayAdapters@@YAJ_N@Z @ 0x18040F4E0 (-CcdPollAllDisplayAdapters@@YAJ_N@Z.c)
 */

LONG __fastcall CcdSetDisplayProjectionMode(enum DISPLAYCONFIG_TOPOLOGY_ID a1)
{
  int v3; // eax

  if ( (a1 & 0xC0000000) != 0 )
  {
    if ( a1 != 0x40000000 && a1 != 0x80000000 )
      return 87;
    v3 = 128;
  }
  else
  {
    CcdPollAllDisplayAdapters();
    v3 = 2176;
  }
  return SetDisplayConfig(0, 0LL, 0, 0LL, v3 | a1);
}

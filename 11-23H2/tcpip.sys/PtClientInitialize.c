/*
 * XREFs of PtClientInitialize
 * Callers:
 *     InetStartPortPoolModule
 * Callees:
 *     PtLocalClientInitialize
 *     PtSocketClientInitialize
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 PtClientInitialize()
{
  int v0; // edi
  unsigned int v1; // ebx
  unsigned int v3; // eax

  v0 = TcpipPortTrackerMode[0];
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xEu, (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids);
  }
  g_PortTrackerMode = v0;
  switch ( v0 )
  {
    case 0:
      break;
    case 1:
    case 2:
      goto LABEL_17;
    case 3:
      v3 = PtLocalClientInitialize();
      goto LABEL_18;
    case 4:
LABEL_17:
      v3 = PtSocketClientInitialize();
LABEL_18:
      v1 = v3;
      if ( !v3 )
      {
        gIsClientInitialized = 1;
      }
      goto LABEL_12;
  }
  v1 = -1073741811;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    return v1;
  }
  if ( WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xFu, (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids, v0);
  }
LABEL_12:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x10u, (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids, v1);
  }
  return v1;
}

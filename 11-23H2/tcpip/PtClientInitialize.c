/*
 * XREFs of PtClientInitialize @ 0x1C01CD394
 * Callers:
 *     InetStartPortPoolModule @ 0x1C00D2E50 (InetStartPortPoolModule.c)
 * Callees:
 *     WPP_SF_ @ 0x1C013D97C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C013D9A8 (WPP_SF_d.c)
 *     PtSocketClientInitialize @ 0x1C01CD528 (PtSocketClientInitialize.c)
 *     PtLocalClientInitialize @ 0x1C01CD8A8 (PtLocalClientInitialize.c)
 */

__int64 PtClientInitialize()
{
  int v0; // edi
  unsigned int v1; // ebx
  unsigned int v3; // eax

  v0 = TcpipPortTrackerMode;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xEu, (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids);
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
        gIsClientInitialized = 1;
      goto LABEL_12;
  }
  v1 = -1073741811;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
    return v1;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids, v0);
LABEL_12:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x10u, (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids, v1);
  return v1;
}

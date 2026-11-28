/*
 * XREFs of PtClientInitialize @ 0x1C01C3C5C
 * Callers:
 *     InetStartPortPoolModule @ 0x1C00C6670 (InetStartPortPoolModule.c)
 * Callees:
 *     WPP_SF_ @ 0x1C0129068 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1C0129094 (WPP_SF_D.c)
 *     PtSocketClientInitialize @ 0x1C01C3F40 (PtSocketClientInitialize.c)
 *     PtLocalClientInitialize @ 0x1C01C42B8 (PtLocalClientInitialize.c)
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
  if ( v0 <= 0 )
    goto LABEL_8;
  if ( v0 <= 2 )
    goto LABEL_16;
  if ( v0 == 3 )
  {
    v3 = PtLocalClientInitialize();
    goto LABEL_17;
  }
  if ( v0 == 4 )
  {
LABEL_16:
    v3 = PtSocketClientInitialize();
LABEL_17:
    v1 = v3;
    if ( !v3 )
      gIsClientInitialized = 1;
    goto LABEL_11;
  }
LABEL_8:
  v1 = -1073741811;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
    return v1;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids, v0);
LABEL_11:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x10u, (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids, v1);
  return v1;
}

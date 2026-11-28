/*
 * XREFs of PtClientUninitialize @ 0x1C01CD488
 * Callers:
 *     InetStopPortPoolModule @ 0x1C013FF00 (InetStopPortPoolModule.c)
 * Callees:
 *     WPP_SF_ @ 0x1C013D97C (WPP_SF_.c)
 *     CleanupClientGlobals @ 0x1C01CD12C (CleanupClientGlobals.c)
 *     PtLocalClientUninitialize @ 0x1C01CD954 (PtLocalClientUninitialize.c)
 *     FseCloseListeningSocket @ 0x1C01CD9A0 (FseCloseListeningSocket.c)
 *     FseMidlObjectShutdown @ 0x1C01CF394 (FseMidlObjectShutdown.c)
 *     CloseSocketForPartition @ 0x1C01CF688 (CloseSocketForPartition.c)
 *     FseWskDeregister @ 0x1C01D0490 (FseWskDeregister.c)
 */

PDEVICE_OBJECT *PtClientUninitialize()
{
  PDEVICE_OBJECT *result; // rax

  if ( gIsClientInitialized )
  {
    result = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      result = (PDEVICE_OBJECT *)WPP_SF_(
                                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                                   0x11u,
                                   (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids);
    switch ( g_PortTrackerMode )
    {
      case 1:
      case 2:
        goto LABEL_9;
      case 3:
        result = (PDEVICE_OBJECT *)PtLocalClientUninitialize();
        break;
      case 4:
LABEL_9:
        FseCloseListeningSocket(*((_QWORD *)gPtClientGlobals + 15));
        CloseSocketForPartition(*((_QWORD *)gPtClientGlobals + 14));
        FseWskDeregister();
        CleanupClientGlobals();
        result = (PDEVICE_OBJECT *)FseMidlObjectShutdown();
        break;
    }
    gIsClientInitialized = 0;
  }
  return result;
}

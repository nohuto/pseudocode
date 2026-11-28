/*
 * XREFs of PtSocketClientInitialize @ 0x1C01CD528
 * Callers:
 *     PtClientInitialize @ 0x1C01CD394 (PtClientInitialize.c)
 * Callees:
 *     WPP_SF_d @ 0x1C013D9A8 (WPP_SF_d.c)
 *     CleanupClientGlobals @ 0x1C01CD12C (CleanupClientGlobals.c)
 *     InitalizeClientGlobals @ 0x1C01CD1E0 (InitalizeClientGlobals.c)
 *     FseStartListeningSocket @ 0x1C01CDA1C (FseStartListeningSocket.c)
 *     FseMidlObjectInit @ 0x1C01CF34C (FseMidlObjectInit.c)
 *     FseMidlObjectShutdown @ 0x1C01CF394 (FseMidlObjectShutdown.c)
 *     FseWskDeregister @ 0x1C01D0490 (FseWskDeregister.c)
 *     FseWskRegister @ 0x1C01D0D34 (FseWskRegister.c)
 */

__int64 PtSocketClientInitialize()
{
  int started; // ebx

  started = InitalizeClientGlobals();
  if ( started >= 0 )
  {
    started = FseMidlObjectInit();
    if ( started >= 0 )
    {
      started = FseWskRegister((char *)gPtClientGlobals + 24);
      if ( started >= 0 )
      {
        started = FseStartListeningSocket(*((_QWORD *)gPtClientGlobals + 15));
        if ( started >= 0 )
          return (unsigned int)started;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xDu,
            (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids,
            started);
        FseWskDeregister();
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xCu,
          (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids,
          started);
      }
      FseMidlObjectShutdown();
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xBu,
        (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids,
        started);
    }
    CleanupClientGlobals();
    return (unsigned int)started;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids,
      started);
  return (unsigned int)started;
}

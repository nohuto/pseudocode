/*
 * XREFs of PtSocketClientInitialize @ 0x1C01CC678
 * Callers:
 *     PtClientInitialize @ 0x1C01CC4E4 (PtClientInitialize.c)
 * Callees:
 *     WPP_SF_D @ 0x1C013CE88 (WPP_SF_D.c)
 *     CleanupClientGlobals @ 0x1C01CC27C (CleanupClientGlobals.c)
 *     InitalizeClientGlobals @ 0x1C01CC330 (InitalizeClientGlobals.c)
 *     FseStartListeningSocket @ 0x1C01CCB6C (FseStartListeningSocket.c)
 *     FseMidlObjectInit @ 0x1C01CE49C (FseMidlObjectInit.c)
 *     FseMidlObjectShutdown @ 0x1C01CE4E4 (FseMidlObjectShutdown.c)
 *     FseWskDeregister @ 0x1C01CF5E0 (FseWskDeregister.c)
 *     FseWskRegister @ 0x1C01CFE84 (FseWskRegister.c)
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
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xDu,
            (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids,
            started);
        FseWskDeregister();
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xCu,
          (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids,
          started);
      }
      FseMidlObjectShutdown();
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xBu,
        (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids,
        started);
    }
    CleanupClientGlobals();
    return (unsigned int)started;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids,
      started);
  return (unsigned int)started;
}

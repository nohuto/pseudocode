/*
 * XREFs of PtSocketClientInitialize
 * Callers:
 *     PtClientInitialize
 * Callees:
 *     CleanupClientGlobals
 *     FseMidlObjectInit
 *     FseMidlObjectShutdown
 *     FseStartListeningSocket
 *     FseWskDeregister
 *     FseWskRegister
 *     InitalizeClientGlobals
 *     WPP_SF_d
 */

__int64 PtSocketClientInitialize()
{
  int started; // ebx
  __int64 v1; // rdx

  started = InitalizeClientGlobals();
  if ( started >= 0 )
  {
    started = FseMidlObjectInit();
    if ( started >= 0 )
    {
      started = FseWskRegister((_WSK_CLIENT_NPI *)((char *)gPtClientGlobals + 24));
      if ( started >= 0 )
      {
        started = FseStartListeningSocket(*((_QWORD *)gPtClientGlobals + 15), v1);
        if ( started >= 0 )
        {
          return (unsigned int)started;
        }
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
        {
          WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xDu, (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids, started);
        }
        FseWskDeregister();
      }
      else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids, started);
      }
      FseMidlObjectShutdown();
    }
    else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids, started);
    }
    CleanupClientGlobals();
    return (unsigned int)started;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids, started);
  }
  return (unsigned int)started;
}

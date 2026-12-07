/*
 * XREFs of FseFreeSocketOpContext
 * Callers:
 *     FseWskAcceptEvent
 *     FseWskOpCloseConnectionSocket
 *     FseWskOpDisconnect
 *     FseWskOpReceive
 *     FseWskOpStartListen
 *     FseWskOpStopListen
 *     FseWskSetupListeningSocket
 *     InitiateClientSideNegotiationsWorkItem
 *     OnCloseSocketComplete
 * Callees:
 *     _guard_dispatch_icall_nop
 *     FseCleanupSocketOpContext
 *     WPP_SF_q
 */

void __fastcall FseFreeSocketOpContext(_QWORD *P)
{
  __int64 v2; // rcx

  if ( P )
  {
    if ( *((_BYTE *)P + 16) )
    {
      v2 = P[4] + 8LL;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v2, 0xFFFFFFFF) == 1 )
      {
        (*(void (**)(void))(v2 + 8))();
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
      {
        WPP_SF_q(WPP_GLOBAL_Control->Logger, 0xDu, (__int64)&WPP_4f4d017f67dc3c7df9c7b9e8deae7c2b_Traceguids, P);
      }
      FseCleanupSocketOpContext((__int64)P);
      ExFreePoolWithTag(P, 'tSsF');
    }
  }
}

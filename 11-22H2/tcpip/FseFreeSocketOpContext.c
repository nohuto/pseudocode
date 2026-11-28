/*
 * XREFs of FseFreeSocketOpContext @ 0x1C01CF3B4
 * Callers:
 *     FseWskAcceptEvent @ 0x1C01CCC30 (FseWskAcceptEvent.c)
 *     FseWskOpStartListen @ 0x1C01CD100 (FseWskOpStartListen.c)
 *     FseWskOpStopListen @ 0x1C01CD1A0 (FseWskOpStopListen.c)
 *     FseWskSetupListeningSocket @ 0x1C01CD26C (FseWskSetupListeningSocket.c)
 *     FseWskOpCloseConnectionSocket @ 0x1C01CF750 (FseWskOpCloseConnectionSocket.c)
 *     FseWskOpDisconnect @ 0x1C01CF8C0 (FseWskOpDisconnect.c)
 *     FseWskOpReceive @ 0x1C01CFA20 (FseWskOpReceive.c)
 *     InitiateClientSideNegotiationsWorkItem @ 0x1C01D1120 (InitiateClientSideNegotiationsWorkItem.c)
 *     OnCloseSocketComplete @ 0x1C01D1250 (OnCloseSocketComplete.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_q @ 0x1C0141178 (WPP_SF_q.c)
 *     FseCleanupSocketOpContext @ 0x1C01CF19C (FseCleanupSocketOpContext.c)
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
        (*(void (**)(void))(v2 + 8))();
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xDu,
          (__int64)&WPP_4f4d017f67dc3c7df9c7b9e8deae7c2b_Traceguids,
          P);
      FseCleanupSocketOpContext((__int64)P);
      ExFreePoolWithTag(P, 0x74537346u);
    }
  }
}

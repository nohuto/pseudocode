/*
 * XREFs of ??$?4U?$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@UHeartBeatCounters@Diagnostics@Microsoft@@U?$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802F4778
 * Callers:
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800FABAC (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??R?$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@QEBAXPEAUHeartBeatCounters@Diagnostics@Microsoft@@@Z @ 0x1802F5B3C (--R-$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@QEBAXPEAUHeartBeatCounters@D.c)
 */

__int64 *__fastcall std::unique_ptr<Microsoft::Diagnostics::HeartBeatCounters>::operator=<std::default_delete<Microsoft::Diagnostics::HeartBeatCounters>,0>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v2; // rax
  __int64 v4; // rdx

  v2 = *a2;
  *a2 = 0LL;
  v4 = *a1;
  *a1 = v2;
  if ( v4 )
    std::default_delete<Microsoft::Diagnostics::HeartBeatCounters>::operator()(a1, v4);
  return a1;
}

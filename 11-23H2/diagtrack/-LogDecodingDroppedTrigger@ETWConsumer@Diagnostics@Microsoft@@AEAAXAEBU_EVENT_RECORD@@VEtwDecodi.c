/*
 * XREFs of ?LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@J@Z @ 0x180116228
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x18003CA68 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     _Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::catch$26 @ 0x180347480 (_Microsoft--Diagnostics--ETWConsumer--EtwEventCallback_--_1_--catch$26.c)
 * Callees:
 *     ?LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVrecursive_mutex@7@AEA_KAEAV?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@7@@Z @ 0x180046208 (-LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureS.c)
 *     ?IncreaseDroppedOnDecodingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015CA54 (-IncreaseDroppedOnDecodingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

int __fastcall Microsoft::Diagnostics::ETWConsumer::LogDecodingDroppedTrigger(
        __int64 a1,
        TraceLogging *a2,
        int a3,
        int a4)
{
  __int128 v9; // [rsp+40h] [rbp-18h] BYREF

  Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnDecodingCounter(*(Microsoft::Diagnostics::HeartBeat **)(a1 + 16));
  v9 = *(_OWORD *)&Microsoft::Diagnostics::ETWConsumer::k_decodingDroppedEventName;
  return Microsoft::Diagnostics::ETWConsumer::LogDroppedTrigger(
           a2,
           a3,
           a4,
           (__int64)&v9,
           (_Mtx_t)(a1 + 2040),
           (unsigned __int64 *)(a1 + 2144),
           (__int64 *)(a1 + 2152));
}

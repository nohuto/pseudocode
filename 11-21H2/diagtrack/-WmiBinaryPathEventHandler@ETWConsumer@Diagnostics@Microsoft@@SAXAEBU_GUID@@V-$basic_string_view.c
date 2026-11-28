/*
 * XREFs of ?WmiBinaryPathEventHandler@ETWConsumer@Diagnostics@Microsoft@@SAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002C630
 * Callers:
 *     <none>
 * Callees:
 *     ?AddProviderBinaryPath@WmiBinaryPathHandler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18002C7B4 (-AddProviderBinaryPath@WmiBinaryPathHandler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V-$basic_stri.c)
 *     ?IsEtmEnabledInRegistry@EventTranscriptManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003EE1C (-IsEtmEnabledInRegistry@EventTranscriptManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager@23@XZ @ 0x18012E7A0 (-GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager.c)
 */

__int64 Microsoft::Diagnostics::ETWConsumer::WmiBinaryPathEventHandler()
{
  Microsoft::Diagnostics::EventTranscriptManager *EventTranscriptManager; // rax

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404AC0, 0LL, 0LL) )
  {
    EventTranscriptManager = Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    Microsoft::Diagnostics::EventTranscriptManager::IsEtmEnabledInRegistry(EventTranscriptManager);
  }
  return Microsoft::Diagnostics::WmiBinaryPathHandler::AddProviderBinaryPath((_Mtx_t)&unk_1804049A0);
}

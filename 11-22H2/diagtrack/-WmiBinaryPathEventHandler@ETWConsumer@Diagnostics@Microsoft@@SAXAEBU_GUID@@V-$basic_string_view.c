/*
 * XREFs of ?WmiBinaryPathEventHandler@ETWConsumer@Diagnostics@Microsoft@@SAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004EE20
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEtmEnabledInRegistry@EventTranscriptManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800428DC (-IsEtmEnabledInRegistry@EventTranscriptManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?AddProviderBinaryPath@WmiBinaryPathHandler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18004EFA4 (-AddProviderBinaryPath@WmiBinaryPathHandler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V-$basic_stri.c)
 *     ?GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager@23@XZ @ 0x180050360 (-GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::WmiBinaryPathEventHandler(void *Buf1)
{
  Microsoft::Diagnostics::EventTranscriptManager *EventTranscriptManager; // rax

  if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_1804591D0 + 1, 0LL, 0LL) )
  {
    EventTranscriptManager = Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    Microsoft::Diagnostics::EventTranscriptManager::IsEtmEnabledInRegistry(EventTranscriptManager);
  }
  return Microsoft::Diagnostics::WmiBinaryPathHandler::AddProviderBinaryPath((_Mtx_t)&unk_1804590B8, Buf1);
}

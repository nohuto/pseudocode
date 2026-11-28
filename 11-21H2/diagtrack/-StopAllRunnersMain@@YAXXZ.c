/*
 * XREFs of ?StopAllRunnersMain@@YAXXZ @ 0x18018A1A4
 * Callers:
 *     RunDll32Main @ 0x18018AB70 (RunDll32Main.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18003F20C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     _lambda_2b132a49e51c36f69ef7126126238b76_::operator() @ 0x18018874C (_lambda_2b132a49e51c36f69ef7126126238b76_--operator().c)
 *     ?CreateDiagTrackShutdownEvent@@YAJ_N@Z @ 0x180188A90 (-CreateDiagTrackShutdownEvent@@YAJ_N@Z.c)
 *     ?SignalDiagTrackShutdown@@YAJXZ @ 0x180189E20 (-SignalDiagTrackShutdown@@YAJXZ.c)
 */

void StopAllRunnersMain(void)
{
  int DiagTrackShutdownEvent; // eax
  __int64 v1; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 16LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1803FB270,
      byte_180399CFA);
  DiagTrackShutdownEvent = CreateDiagTrackShutdownEvent(1);
  if ( DiagTrackShutdownEvent < 0 )
  {
    v1 = 875LL;
LABEL_8:
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)v1,
      (int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      (const char *)(unsigned int)DiagTrackShutdownEvent);
    goto LABEL_9;
  }
  DiagTrackShutdownEvent = SignalDiagTrackShutdown();
  if ( DiagTrackShutdownEvent < 0 )
  {
    v1 = 882LL;
    goto LABEL_8;
  }
LABEL_9:
  lambda_2b132a49e51c36f69ef7126126238b76_::operator()();
}

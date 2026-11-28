/*
 * XREFs of ?StopAllRunnersMain@@YAXXZ @ 0x18017A614
 * Callers:
 *     RunDll32Main @ 0x18017B850 (RunDll32Main.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180020474 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     _lambda_9423b611e593ef09a79a31982b5c97da_::operator() @ 0x180178C38 (_lambda_9423b611e593ef09a79a31982b5c97da_--operator().c)
 *     ?CreateDiagTrackShutdownEvent@@YAJ_N@Z @ 0x180178EB0 (-CreateDiagTrackShutdownEvent@@YAJ_N@Z.c)
 *     ?SignalDiagTrackShutdown@@YAJXZ @ 0x18017A280 (-SignalDiagTrackShutdown@@YAJXZ.c)
 */

void StopAllRunnersMain(void)
{
  __int64 v0; // rcx
  int DiagTrackShutdownEvent; // eax
  __int64 v2; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 16LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v0,
      byte_1803DFFCC);
  DiagTrackShutdownEvent = CreateDiagTrackShutdownEvent(1);
  if ( DiagTrackShutdownEvent < 0 )
  {
    v2 = 892LL;
LABEL_8:
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)v2,
      (int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      (const char *)(unsigned int)DiagTrackShutdownEvent);
    goto LABEL_9;
  }
  DiagTrackShutdownEvent = SignalDiagTrackShutdown();
  if ( DiagTrackShutdownEvent < 0 )
  {
    v2 = 899LL;
    goto LABEL_8;
  }
LABEL_9:
  lambda_9423b611e593ef09a79a31982b5c97da_::operator()();
}

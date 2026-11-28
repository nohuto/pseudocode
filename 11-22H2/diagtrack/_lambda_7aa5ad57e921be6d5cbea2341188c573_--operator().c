/*
 * XREFs of _lambda_7aa5ad57e921be6d5cbea2341188c573_::operator() @ 0x1802264E8
 * Callers:
 *     wil::details::lambda_call__lambda_7aa5ad57e921be6d5cbea2341188c573___::_lambda_call__lambda_7aa5ad57e921be6d5cbea2341188c573___ @ 0x180225964 (wil--details--lambda_call__lambda_7aa5ad57e921be6d5cbea2341188c573___--_lambda_call__lambda_7aa5.c)
 *     ?ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x180229C94 (-ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 */

void lambda_7aa5ad57e921be6d5cbea2341188c573_::operator()()
{
  __int64 v0; // rcx

  if ( (unsigned int)dword_18044F228 > 2 && tlgKeywordOn((__int64)&dword_18044F228, 8LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v0,
      byte_1803EE504);
}

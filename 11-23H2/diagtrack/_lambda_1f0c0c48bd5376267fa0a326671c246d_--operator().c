/*
 * XREFs of _lambda_1f0c0c48bd5376267fa0a326671c246d_::operator() @ 0x1801F5398
 * Callers:
 *     wil::details::lambda_call__lambda_1f0c0c48bd5376267fa0a326671c246d___::_lambda_call__lambda_1f0c0c48bd5376267fa0a326671c246d___ @ 0x1801F4B00 (wil--details--lambda_call__lambda_1f0c0c48bd5376267fa0a326671c246d___--_lambda_call__lambda_1f0c.c)
 *     ?UnloadExporter@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z @ 0x180207AA0 (-UnloadExporter@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 */

void lambda_1f0c0c48bd5376267fa0a326671c246d_::operator()()
{
  __int64 v0; // rcx

  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 0x2000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v0,
      byte_1803E8F3A);
}

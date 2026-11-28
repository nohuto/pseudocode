/*
 * XREFs of _lambda_53d44d482e69483fee6cead01df05f0a_::operator() @ 0x1801F680C
 * Callers:
 *     wil::details::lambda_call__lambda_53d44d482e69483fee6cead01df05f0a___::_lambda_call__lambda_53d44d482e69483fee6cead01df05f0a___ @ 0x1801F5CC0 (wil--details--lambda_call__lambda_53d44d482e69483fee6cead01df05f0a___--_lambda_call__lambda_53d4.c)
 *     ?UnloadExporters@UtcApiManager@Diagnostics@Microsoft@@UEAAJXZ @ 0x180208D20 (-UnloadExporters@UtcApiManager@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 */

void lambda_53d44d482e69483fee6cead01df05f0a_::operator()()
{
  __int64 v0; // rcx

  if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 0x2000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v0,
      byte_1803EC0FE);
}

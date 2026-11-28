/*
 * XREFs of _lambda_e8a7adc2978f6dc6de17a2bcde03c136_::operator() @ 0x1801F7B98
 * Callers:
 *     wil::details::lambda_call__lambda_e8a7adc2978f6dc6de17a2bcde03c136___::_lambda_call__lambda_e8a7adc2978f6dc6de17a2bcde03c136___ @ 0x1801F5EB0 (wil--details--lambda_call__lambda_e8a7adc2978f6dc6de17a2bcde03c136___--_lambda_call__lambda_e8a7.c)
 *     ?LoadExporters@UtcApiManager@Diagnostics@Microsoft@@UEAAJXZ @ 0x180204590 (-LoadExporters@UtcApiManager@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 */

void lambda_e8a7adc2978f6dc6de17a2bcde03c136_::operator()()
{
  __int64 v0; // rcx

  if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 0x2000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v0,
      byte_1803EC158);
}

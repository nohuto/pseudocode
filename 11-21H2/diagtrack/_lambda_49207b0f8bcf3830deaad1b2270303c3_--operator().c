/*
 * XREFs of _lambda_49207b0f8bcf3830deaad1b2270303c3_::operator() @ 0x1801E96F0
 * Callers:
 *     wil::details::lambda_call__lambda_49207b0f8bcf3830deaad1b2270303c3___::_lambda_call__lambda_49207b0f8bcf3830deaad1b2270303c3___ @ 0x1801E8C74 (wil--details--lambda_call__lambda_49207b0f8bcf3830deaad1b2270303c3___--_lambda_call__lambda_4920.c)
 *     ?ForceUpload@UtcApiManager@Diagnostics@Microsoft@@UEAAJEHH@Z @ 0x1801F59F0 (-ForceUpload@UtcApiManager@Diagnostics@Microsoft@@UEAAJEHH@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 */

void lambda_49207b0f8bcf3830deaad1b2270303c3_::operator()()
{
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x2000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1803FB270,
      byte_1803A18B9);
}

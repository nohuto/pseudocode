/*
 * XREFs of _lambda_1aeb65acf3d572783e6cb2796cf9e6d2_::operator() @ 0x1802840F4
 * Callers:
 *     wil::details::lambda_call__lambda_1aeb65acf3d572783e6cb2796cf9e6d2___::_lambda_call__lambda_1aeb65acf3d572783e6cb2796cf9e6d2___ @ 0x180284014 (wil--details--lambda_call__lambda_1aeb65acf3d572783e6cb2796cf9e6d2___--_lambda_call__lambda_1aeb.c)
 *     ?Enable@SevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x1802846C0 (-Enable@SevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 */

void lambda_1aeb65acf3d572783e6cb2796cf9e6d2_::operator()()
{
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x10000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1803FB270,
      byte_1803ADBCB);
}

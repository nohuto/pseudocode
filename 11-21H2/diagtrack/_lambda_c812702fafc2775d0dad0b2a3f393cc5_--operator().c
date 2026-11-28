/*
 * XREFs of _lambda_c812702fafc2775d0dad0b2a3f393cc5_::operator() @ 0x180244760
 * Callers:
 *     wil::details::lambda_call__lambda_c812702fafc2775d0dad0b2a3f393cc5___::_lambda_call__lambda_c812702fafc2775d0dad0b2a3f393cc5___ @ 0x1802446A8 (wil--details--lambda_call__lambda_c812702fafc2775d0dad0b2a3f393cc5___--_lambda_call__lambda_c812.c)
 *     ?Create@IConfigurationDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIConfigurationDef@Diagnostics@Microsoft@@@std@@VConfigurationType@23@@Z @ 0x180244A34 (-Create@IConfigurationDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIConfigurationD_ea_180244A34.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180003448 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 */

void lambda_c812702fafc2775d0dad0b2a3f393cc5_::operator()()
{
  __int64 v0; // rcx
  char *v1; // r8
  __int64 v2; // r9
  char v3; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned int)dword_1803FB270 > 5 && tlgKeywordOn((__int64)&dword_1803FB270, 8LL) )
  {
    v3 = *v1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
      v0,
      byte_1803A84F7,
      (__int64)v1,
      v2,
      (__int64)&v3);
  }
}

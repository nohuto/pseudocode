/*
 * XREFs of _lambda_5c93562fa6027a487dbd7c5cf863bb0d_::operator() @ 0x18027465C
 * Callers:
 *     wil::details::lambda_call__lambda_5c93562fa6027a487dbd7c5cf863bb0d___::_lambda_call__lambda_5c93562fa6027a487dbd7c5cf863bb0d___ @ 0x18027453C (wil--details--lambda_call__lambda_5c93562fa6027a487dbd7c5cf863bb0d___--_lambda_call__lambda_5c93.c)
 *     ?IsAotPermitted@AotSlot@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1802750C8 (-IsAotPermitted@AotSlot@Diagnostics@Microsoft@@AEAA_NXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x1800E2294 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 */

void lambda_5c93562fa6027a487dbd7c5cf863bb0d_::operator()()
{
  __int64 v0; // rcx
  char **v1; // r8
  __int64 v2; // r9
  char v3; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 64LL) )
  {
    v3 = **v1;
    LOBYTE(v0) = v3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
      v0,
      byte_1803F21A0,
      (__int64)v1,
      v2,
      (__int64)&v3);
  }
}

/*
 * XREFs of _lambda_54717c1e85cdfbfabd042f2668195fbe_::operator() @ 0x18021D80C
 * Callers:
 *     wil::details::lambda_call__lambda_54717c1e85cdfbfabd042f2668195fbe___::_lambda_call__lambda_54717c1e85cdfbfabd042f2668195fbe___ @ 0x18021D7EC (wil--details--lambda_call__lambda_54717c1e85cdfbfabd042f2668195fbe___--_lambda_call__lambda_5471.c)
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18021DAA4 (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x180001870 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 */

void lambda_54717c1e85cdfbfabd042f2668195fbe_::operator()()
{
  __int64 **v0; // r8
  __int64 v1; // r9
  __int64 *v2; // rcx
  __int64 v3; // [rsp+30h] [rbp-18h] BYREF
  __int16 v4; // [rsp+38h] [rbp-10h]

  if ( (unsigned int)dword_18044F228 > 5 && tlgKeywordOn((__int64)&dword_18044F228, 8LL) )
  {
    v2 = *v0;
    v3 = **v0;
    v4 = 2 * *((_WORD *)v2 + 4);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
      (__int64)v2,
      (int)&unk_1803ED7B8,
      (__int64)v0,
      v1,
      &v3);
  }
}

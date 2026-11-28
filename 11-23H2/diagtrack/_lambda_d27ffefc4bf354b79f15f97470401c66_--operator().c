/*
 * XREFs of _lambda_d27ffefc4bf354b79f15f97470401c66_::operator() @ 0x1801E34E4
 * Callers:
 *     wil::details::lambda_call__lambda_d27ffefc4bf354b79f15f97470401c66___::_lambda_call__lambda_d27ffefc4bf354b79f15f97470401c66___ @ 0x1801E3128 (wil--details--lambda_call__lambda_d27ffefc4bf354b79f15f97470401c66___--_lambda_call__lambda_d27f.c)
 *     ?PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E3F30 (-PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800C338C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 */

void lambda_d27ffefc4bf354b79f15f97470401c66_::operator()()
{
  int v0; // ecx
  __int64 v1; // r8
  __int64 v2; // r9
  int v3; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 0x2000000LL) )
  {
    v3 = *(unsigned __int8 *)(*(_QWORD *)v1 + 864LL);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v0,
      (int)&unk_1803E68D0,
      v1,
      v2,
      (__int64)&v3);
  }
}

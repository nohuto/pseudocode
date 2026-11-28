/*
 * XREFs of _lambda_7e6bb8d50cc98eb3cd9a6c15a27f9c9c_::operator() @ 0x1802B6A2C
 * Callers:
 *     wil::details::lambda_call__lambda_7e6bb8d50cc98eb3cd9a6c15a27f9c9c___::_lambda_call__lambda_7e6bb8d50cc98eb3cd9a6c15a27f9c9c___ @ 0x1802B69D0 (wil--details--lambda_call__lambda_7e6bb8d50cc98eb3cd9a6c15a27f9c9c___--_lambda_call__lambda_7e6b.c)
 *     ?GetIpAddresses@IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802B6ADC (-GetIpAddresses@IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 */

void __fastcall lambda_7e6bb8d50cc98eb3cd9a6c15a27f9c9c_::operator()(__int64 a1)
{
  _TP_TIMER *v1; // rcx
  __int64 v2; // rcx
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_TP_TIMER **)(*(_QWORD *)a1 + 48LL);
  if ( v1 )
  {
    pftDueTime = (_FILETIME)-18000000000LL;
    SetThreadpoolTimer(v1, &pftDueTime, 0, 0x493E0u);
  }
  if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 144LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v2,
      byte_1803FA9B6);
}

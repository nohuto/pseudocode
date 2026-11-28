/*
 * XREFs of _lambda_7e6bb8d50cc98eb3cd9a6c15a27f9c9c_::operator() @ 0x18027CFE4
 * Callers:
 *     wil::details::lambda_call__lambda_7e6bb8d50cc98eb3cd9a6c15a27f9c9c___::_lambda_call__lambda_7e6bb8d50cc98eb3cd9a6c15a27f9c9c___ @ 0x18027CF78 (wil--details--lambda_call__lambda_7e6bb8d50cc98eb3cd9a6c15a27f9c9c___--_lambda_call__lambda_7e6b.c)
 *     ?GetIpAddresses@IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ @ 0x18027D09C (-GetIpAddresses@IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 */

void __fastcall lambda_7e6bb8d50cc98eb3cd9a6c15a27f9c9c_::operator()(__int64 a1)
{
  _TP_TIMER *v1; // rcx
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_TP_TIMER **)(*(_QWORD *)a1 + 128LL);
  if ( v1 )
  {
    pftDueTime = (_FILETIME)-18000000000LL;
    SetThreadpoolTimer(v1, &pftDueTime, 0, 0x493E0u);
  }
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 144LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1803FB270,
      byte_1803AD930);
}

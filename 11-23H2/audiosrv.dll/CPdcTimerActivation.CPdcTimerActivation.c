/*
 * XREFs of ??0CPdcTimerActivation@@QEAA@PEAVCPdcActivationClient@@PEAVCVADServer@@@Z
 * Callers:
 *     ??$make_shared@VCPdcTimerActivation@@PEAVCPdcActivationClient@@AEAPEAVCVADServer@@@std@@YA?AV?$shared_ptr@VCPdcTimerActivation@@@0@$$QEAPEAVCPdcActivationClient@@AEAPEAVCVADServer@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@344@Z
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 *     ?GetClientFriendlyName@CAudioStream@@QEAAPEBGXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     memset_0
 */

CPdcTimerActivation *__fastcall CPdcTimerActivation::CPdcTimerActivation(
        CPdcTimerActivation *this,
        struct CPdcActivationClient *a2,
        CAudioStream **a3)
{
  wchar_t *ClientFriendlyName; // rdx
  const wchar_t *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  int v9; // edi
  _DWORD *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v15; // rdx
  __int64 v16; // [rsp+28h] [rbp-D8h]
  int v17; // [rsp+50h] [rbp-B0h] BYREF
  int v18; // [rsp+54h] [rbp-ACh] BYREF
  int v19; // [rsp+58h] [rbp-A8h] BYREF
  int v20; // [rsp+5Ch] [rbp-A4h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+68h] [rbp-98h] BYREF
  _DWORD v23[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v24; // [rsp+78h] [rbp-88h]
  const wchar_t *v25; // [rsp+80h] [rbp-80h]
  _QWORD *v26; // [rsp+88h] [rbp-78h]
  __int64 v27; // [rsp+90h] [rbp-70h]
  _QWORD v28[3]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v29[152]; // [rsp+B8h] [rbp-48h] BYREF

  *((_QWORD *)this + 1) = a2;
  *((_QWORD *)this + 2) = a3;
  *(_QWORD *)this = 0LL;
  v28[1] = a3;
  v28[2] = 608LL;
  v28[0] = 1LL;
  memset_0(v29, 0, 0x90uLL);
  ClientFriendlyName = CAudioStream::GetClientFriendlyName(a3[21]);
  v23[0] = 1;
  v23[1] = 300;
  v26 = v28;
  v6 = L"Unknown";
  v24 = 0LL;
  v25 = L"Unknown";
  v27 = 0LL;
  if ( ClientFriendlyName )
  {
    v7 = -1LL;
    do
    {
      ++v7;
    }
    while ( ClientFriendlyName[v7] );
    if ( v7 )
    {
      v6 = ClientFriendlyName;
    }
    v25 = v6;
  }
  LODWORD(v16) = 0;
  v9 = Pdcv2ActivationClientActivate(
         **((_QWORD **)this + 1),
         (__int64)v23,
         *((_QWORD *)this + 2),
         2LL,
         (__int64)L"TimerForAudioPlayback",
         v16,
         (__int64)this,
         (__int64)&v17);
  if ( v9 >= 0 )
  {
    Pdcv2ActivationClientSetBrokeredProcessId(*(_QWORD *)this, *((unsigned int *)a3 + 10));
  }
  v10 = (_DWORD *)wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
                    v8,
                    _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_)[1];
  if ( *v10 > 4u && tlgKeywordOn((__int64)v10, 64LL) )
  {
    v15 = *((_QWORD *)this + 2);
    v18 = v17;
    v19 = v9;
    v21 = *(_QWORD *)(v15 + 552);
    v20 = *(_DWORD *)(v15 + 40);
    v22 = v15;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v11,
      byte_180193931,
      v12,
      v13,
      (__int64)&v22,
      (__int64)&v20,
      (__int64)&v21,
      (__int64)&v19,
      (__int64)&v18);
  }
  return this;
}

/*
 * XREFs of ?StartActivity@TMCSwitchMode@TabletModeControllerTelemetry@@QEAAXHHIPEBG_NI@Z
 * Callers:
 *     ??$Start@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAIPEBGAEA_NAEAI@TMCSwitchMode@TabletModeControllerTelemetry@@SA?AV01@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAI$$QEAPEBGAEA_N2@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U2@U2@U2@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3444AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$00@@4@Z
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ
 *     ?zInternalStart@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     _tlgKeywordOn
 */

void __fastcall TabletModeControllerTelemetry::TMCSwitchMode::StartActivity(
        TabletModeControllerTelemetry::TMCSwitchMode *this,
        int a2,
        int a3,
        int a4,
        LPCWSTR pszPath,
        bool a6,
        unsigned int a7)
{
  __int64 v11; // rcx
  __int64 *v12; // rax
  _DWORD *v13; // rdi
  const unsigned __int16 *v14; // rdx
  const GUID *v15; // rax
  unsigned int v16; // [rsp+78h] [rbp-1h] BYREF
  int v17; // [rsp+7Ch] [rbp+3h] BYREF
  int v18; // [rsp+80h] [rbp+7h] BYREF
  int v19; // [rsp+84h] [rbp+Bh] BYREF
  DWORD CurrentThreadId; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v21; // [rsp+90h] [rbp+17h] BYREF
  __int64 v22; // [rsp+98h] [rbp+1Fh] BYREF
  __int64 v23; // [rsp+A0h] [rbp+27h] BYREF
  __int64 v24; // [rsp+C8h] [rbp+4Fh] BYREF

  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v12 = wil::details::static_lazy<WindowManagementLogging>::get(
          v11,
          _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
  v13 = (_DWORD *)v12[1];
  if ( *v13 > 5u && tlgKeywordOn(v12[1], 0x400000000000LL) )
  {
    v16 = a7;
    LOBYTE(v24) = a6;
    v17 = a4;
    v22 = 0x1000000LL;
    v21 = (__int64)SQM::CensorAppID(pszPath, v14);
    v18 = a3;
    v19 = a2;
    v23 = 0x1000000LL;
    CurrentThreadId = GetCurrentThreadId();
    v15 = (const GUID *)wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
      (__int64)v13,
      (unsigned __int8 *)dword_1804C0A3B,
      (const GUID *)(*((_QWORD *)this + 6) + 8LL),
      v15,
      (__int64)&v23,
      (__int64)&CurrentThreadId,
      (__int64)&v22,
      (__int64)&v19,
      (__int64)&v18,
      (__int64)&v17,
      (const WCHAR **)&v21,
      (__int64)&v24,
      (__int64)&v16);
  }
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
}

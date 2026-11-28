/*
 * XREFs of ?StopActivity@TMCSwitchMode@TabletModeControllerTelemetry@@MEAAXXZ @ 0x180011BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180011C88 (-zInternalStop@-$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_Tl.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x1800433D4 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x180046398 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     _tlgKeywordOn @ 0x18004C59C (_tlgKeywordOn.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004D7F8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?GetResult@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEBAJXZ @ 0x18009C748 (-GetResult@-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z @ 0x18011DCA8 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2@U-$_tlgW.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall TabletModeControllerTelemetry::TMCSwitchMode::StopActivity(
        TabletModeControllerTelemetry::TMCSwitchMode *this)
{
  __int64 v2; // rax
  int v3; // ecx
  __int64 v4; // rcx
  __int64 v5; // rax
  _DWORD *v6; // rdi
  __int64 v7; // rdi
  __int64 v8; // rcx
  _DWORD *v9; // rcx
  int v10; // ecx
  int v11; // [rsp+A0h] [rbp-19h] BYREF
  int v12; // [rsp+A4h] [rbp-15h] BYREF
  __int64 v13; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v14; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v15; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v16; // [rsp+C0h] [rbp+7h] BYREF
  __int64 v17; // [rsp+C8h] [rbp+Fh] BYREF
  __int64 v18; // [rsp+D0h] [rbp+17h] BYREF
  __int64 v19; // [rsp+D8h] [rbp+1Fh] BYREF
  __int64 v20; // [rsp+E0h] [rbp+27h] BYREF
  __int64 v21; // [rsp+E8h] [rbp+2Fh] BYREF
  __int64 v22[4]; // [rsp+F0h] [rbp+37h] BYREF
  __int64 v23; // [rsp+120h] [rbp+67h] BYREF
  __int64 v24; // [rsp+128h] [rbp+6Fh] BYREF
  __int64 v25; // [rsp+130h] [rbp+77h] BYREF
  __int64 v26; // [rsp+138h] [rbp+7Fh] BYREF

  v2 = *((_QWORD *)this + 6);
  v3 = *(_DWORD *)(v2 + 76);
  if ( v3 >= 0 || v3 != *(_DWORD *)(v2 + 88) || (v7 = v2 + 80, v2 == -80) )
  {
    wil::ActivityBase<KeyboardOcclusionMitigationLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v5 = wil::details::static_lazy<WindowManagementLogging>::get(
           v4,
           _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    v6 = *(_DWORD **)(v5 + 8);
    if ( *v6 > 5u && (unsigned __int8)tlgKeywordOn(*(_QWORD *)(v5 + 8), 0x400000000000LL) )
    {
      LODWORD(v23) = GetCurrentThreadId();
      LODWORD(v24) = wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::GetResult(this);
      v25 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (_DWORD)v6,
        (unsigned int)&unk_1804C58AC,
        *((_DWORD *)this + 12) + 8,
        0,
        (__int64)&v25,
        (__int64)&v24,
        (__int64)&v23);
    }
  }
  else
  {
    wil::ActivityBase<KeyboardOcclusionMitigationLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v9 = *(_DWORD **)(wil::details::static_lazy<WindowManagementLogging>::get(
                        v8,
                        _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)
                    + 8);
    if ( *v9 > 5u && (unsigned __int8)tlgKeywordOn(v9, 0x400000000000LL) )
    {
      v13 = *(_QWORD *)(v7 + 120);
      v14 = *(_QWORD *)(v7 + 112);
      LODWORD(v23) = *(_DWORD *)(v7 + 104);
      v15 = *(_QWORD *)(v7 + 96);
      v16 = *(_QWORD *)(v7 + 88);
      LODWORD(v24) = *(_DWORD *)(v7 + 80);
      v17 = *(_QWORD *)(v7 + 72);
      LODWORD(v25) = *(_DWORD *)(v7 + 32);
      v18 = *(_QWORD *)(v7 + 24);
      LODWORD(v26) = *(_DWORD *)v7;
      v19 = *(_QWORD *)(v7 + 128);
      v11 = *(_DWORD *)(v7 + 64);
      v20 = *(_QWORD *)(v7 + 56);
      v12 = *(_DWORD *)(v7 + 8);
      v21 = 0x1000000LL;
      v22[0] = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        v10,
        (int)&dword_1804C5787,
        *((_QWORD *)this + 6) + 8,
        (__int64)v22,
        (__int64)&v21,
        (__int64)&v12,
        (__int64)&v20,
        (__int64)&v11,
        (__int64)&v19,
        (__int64)&v26,
        (__int64)&v18,
        (__int64)&v25,
        (__int64)&v17,
        (__int64)&v24,
        (__int64)&v16,
        (__int64)&v15,
        (__int64)&v23,
        (__int64)&v14,
        (__int64)&v13);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((TabletModeControllerTelemetry::TMCSwitchMode *)((char *)this + 8));
}

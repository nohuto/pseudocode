/*
 * XREFs of ?Stop@ShowXamlTaskView@XamlSwitcherTelemetry@@QEAAXI_N0@Z
 * Callers:
 *     ?ToggleAllUpView@TaskViewHost@@UEAAJXZ
 *     ?ViewLoaded@TaskViewHost@@UEAAJXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456444@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4444@Z
 *     ?get@?$static_lazy@VXamlSwitcherLogging@@@details@wil@@QEAAPEAVXamlSwitcherLogging@@P6AXXZ@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?zInternalStop@?$ActivityBase@VStartMenuExperienceLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     _tlgKeywordOn
 */

void __fastcall XamlSwitcherTelemetry::ShowXamlTaskView::Stop(
        XamlSwitcherTelemetry::ShowXamlTaskView *this,
        int a2,
        unsigned __int8 a3,
        unsigned __int8 a4)
{
  __int64 v4; // rax
  int v6; // esi
  int v8; // r14d
  int v9; // ecx
  __int64 v10; // rcx
  __int64 *v11; // rax
  _DWORD *v12; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v14; // r8
  int v15; // eax
  __int64 v16; // rdi
  __int64 v17; // rcx
  _DWORD *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r9
  __int64 v21; // r8
  __int64 v22; // rax
  int v23; // [rsp+C8h] [rbp-80h] BYREF
  DWORD v24; // [rsp+CCh] [rbp-7Ch] BYREF
  int v25; // [rsp+D0h] [rbp-78h] BYREF
  int v26; // [rsp+D4h] [rbp-74h] BYREF
  int v27; // [rsp+D8h] [rbp-70h] BYREF
  int v28; // [rsp+DCh] [rbp-6Ch] BYREF
  int v29; // [rsp+E0h] [rbp-68h] BYREF
  int v30; // [rsp+E4h] [rbp-64h] BYREF
  __int64 v31; // [rsp+E8h] [rbp-60h] BYREF
  __int64 v32; // [rsp+F0h] [rbp-58h] BYREF
  __int64 v33; // [rsp+F8h] [rbp-50h] BYREF
  __int64 v34; // [rsp+100h] [rbp-48h] BYREF
  __int64 v35; // [rsp+108h] [rbp-40h] BYREF
  __int64 v36; // [rsp+110h] [rbp-38h] BYREF
  __int64 v37; // [rsp+118h] [rbp-30h] BYREF
  __int64 v38; // [rsp+120h] [rbp-28h] BYREF
  __int64 v39; // [rsp+128h] [rbp-20h] BYREF
  __int64 v40; // [rsp+130h] [rbp-18h] BYREF
  __int64 v41; // [rsp+158h] [rbp+10h] BYREF

  v4 = *((_QWORD *)this + 6);
  v6 = a4;
  v8 = a3;
  v9 = *(_DWORD *)(v4 + 76);
  if ( v9 >= 0 || v9 != *(_DWORD *)(v4 + 88) || (v16 = v4 + 80, v4 == -80) )
  {
    wil::ActivityBase<StartMenuExperienceLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v11 = wil::details::static_lazy<XamlSwitcherLogging>::get(
            v10,
            (void (__cdecl *)())_lambda_6341f906d56bba57ec18edd8305f3a60_::_lambda_invoker_cdecl_);
    v12 = (_DWORD *)v11[1];
    if ( *v12 > 5u && tlgKeywordOn(v11[1], 0x400000000000LL) )
    {
      LODWORD(v41) = v6;
      v26 = v8;
      v25 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v14 = *((_QWORD *)this + 6);
      v24 = CurrentThreadId;
      v15 = *(_DWORD *)(v14 + 76);
      v31 = 0LL;
      v23 = v15;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v12,
        byte_180880C6E,
        (const GUID *)(v14 + 8),
        0LL,
        (__int64)&v31,
        (__int64)&v23,
        (__int64)&v24,
        (__int64)&v25,
        (__int64)&v26,
        (__int64)&v41);
    }
  }
  else
  {
    wil::ActivityBase<StartMenuExperienceLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v18 = (_DWORD *)wil::details::static_lazy<XamlSwitcherLogging>::get(
                      v17,
                      (void (__cdecl *)())_lambda_6341f906d56bba57ec18edd8305f3a60_::_lambda_invoker_cdecl_)[1];
    if ( *v18 > 5u && tlgKeywordOn((__int64)v18, 0x400000000000LL) )
    {
      v32 = *(_QWORD *)(v16 + 120);
      v33 = *(_QWORD *)(v16 + 112);
      v21 = *((_QWORD *)this + 6);
      v29 = *(_DWORD *)(v16 + 104);
      v22 = *(_QWORD *)(v16 + 96);
      v31 = 0LL;
      v34 = v22;
      v35 = *(_QWORD *)(v16 + 88);
      v30 = *(_DWORD *)(v16 + 80);
      v36 = *(_QWORD *)(v16 + 72);
      v23 = *(_DWORD *)(v16 + 32);
      v37 = *(_QWORD *)(v16 + 24);
      v24 = *(_DWORD *)v16;
      v38 = *(_QWORD *)(v16 + 128);
      v25 = *(_DWORD *)(v16 + 64);
      v39 = *(_QWORD *)(v16 + 56);
      v26 = *(_DWORD *)(v16 + 8);
      LODWORD(v41) = v6;
      v27 = v8;
      v28 = a2;
      v40 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v19,
        (unsigned __int8 *)dword_180880B18,
        (const GUID *)(v21 + 8),
        v20,
        (__int64)&v31,
        (__int64)&v40,
        (__int64)&v26,
        (const wchar_t **)&v39,
        (__int64)&v25,
        (const wchar_t **)&v38,
        (__int64)&v24,
        (const WCHAR **)&v37,
        (__int64)&v23,
        (const wchar_t **)&v36,
        (__int64)&v30,
        (const wchar_t **)&v35,
        (const WCHAR **)&v34,
        (__int64)&v29,
        (const wchar_t **)&v33,
        (const WCHAR **)&v32,
        (__int64)&v28,
        (__int64)&v27,
        (__int64)&v41);
    }
  }
  if ( *((_DWORD *)this + 8) )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((XamlSwitcherTelemetry::ShowXamlTaskView *)((char *)this + 8));
  }
}

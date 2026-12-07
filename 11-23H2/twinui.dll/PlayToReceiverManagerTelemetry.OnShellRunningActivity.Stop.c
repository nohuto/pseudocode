/*
 * XREFs of ?Stop@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAX_NJ@Z
 * Callers:
 *     ?_OnShellRunning@CPlayToReceiverManager@@AEAAJAEBV?$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445AEBU?$_tlgWrapperByVal@$00@@4@Z
 *     ?get@?$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QEAAPEAVPlayToReceiverManagerLogging@@P6AXXZ@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?zInternalStop@?$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall PlayToReceiverManagerTelemetry::OnShellRunningActivity::Stop(
        PlayToReceiverManagerTelemetry::OnShellRunningActivity *this,
        char a2,
        int a3)
{
  int *v3; // rax
  int v7; // ecx
  __int64 v8; // rcx
  _DWORD *v9; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v11; // r8
  int v12; // eax
  int *v13; // rdi
  __int64 v14; // rcx
  _QWORD *v15; // rax
  __int64 v16; // r9
  _DWORD *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // r8
  _BYTE v20[4]; // [rsp+D0h] [rbp-80h] BYREF
  int v21; // [rsp+D4h] [rbp-7Ch] BYREF
  DWORD v22; // [rsp+D8h] [rbp-78h] BYREF
  int v23; // [rsp+DCh] [rbp-74h] BYREF
  int v24; // [rsp+E0h] [rbp-70h] BYREF
  int v25; // [rsp+E4h] [rbp-6Ch] BYREF
  int v26; // [rsp+E8h] [rbp-68h] BYREF
  int v27; // [rsp+ECh] [rbp-64h] BYREF
  int v28; // [rsp+F0h] [rbp-60h] BYREF
  int v29; // [rsp+F4h] [rbp-5Ch] BYREF
  __int64 v30; // [rsp+F8h] [rbp-58h] BYREF
  __int64 v31; // [rsp+100h] [rbp-50h] BYREF
  __int64 v32; // [rsp+108h] [rbp-48h] BYREF
  __int64 v33; // [rsp+110h] [rbp-40h] BYREF
  __int64 v34; // [rsp+118h] [rbp-38h] BYREF
  __int64 v35; // [rsp+120h] [rbp-30h] BYREF
  __int64 v36; // [rsp+128h] [rbp-28h] BYREF
  __int64 v37; // [rsp+130h] [rbp-20h] BYREF
  __int64 v38; // [rsp+138h] [rbp-18h] BYREF
  __int64 v39; // [rsp+140h] [rbp-10h] BYREF
  __int64 v40; // [rsp+148h] [rbp-8h] BYREF
  _EVENT_DATA_DESCRIPTOR v41; // [rsp+150h] [rbp+0h] BYREF
  __int64 *v42; // [rsp+170h] [rbp+20h]
  int v43; // [rsp+178h] [rbp+28h]
  int v44; // [rsp+17Ch] [rbp+2Ch]
  int *v45; // [rsp+180h] [rbp+30h]
  int v46; // [rsp+188h] [rbp+38h]
  int v47; // [rsp+18Ch] [rbp+3Ch]
  DWORD *v48; // [rsp+190h] [rbp+40h]
  int v49; // [rsp+198h] [rbp+48h]
  int v50; // [rsp+19Ch] [rbp+4Ch]
  _BYTE *v51; // [rsp+1A0h] [rbp+50h]
  int v52; // [rsp+1A8h] [rbp+58h]
  int v53; // [rsp+1ACh] [rbp+5Ch]
  int *v54; // [rsp+1B0h] [rbp+60h]
  int v55; // [rsp+1B8h] [rbp+68h]
  int v56; // [rsp+1BCh] [rbp+6Ch]

  v3 = (int *)*((_QWORD *)this + 6);
  v7 = v3[19];
  if ( v7 >= 0 || v7 != v3[22] || (v13 = v3 + 20, v3 == (int *)-80LL) )
  {
    wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v9 = (_DWORD *)wil::details::static_lazy<PlayToReceiverManagerLogging>::get(
                     v8,
                     (void (__cdecl *)())_lambda_adf414d4816eb8287e92eb4757d6d00d_::_lambda_invoker_cdecl_)[1];
    if ( *v9 > 5u )
    {
      v23 = a3;
      v20[0] = a2;
      CurrentThreadId = GetCurrentThreadId();
      v11 = *((_QWORD *)this + 6);
      v56 = 0;
      v53 = 0;
      v50 = 0;
      v47 = 0;
      v44 = 0;
      v22 = CurrentThreadId;
      v12 = *(_DWORD *)(v11 + 76);
      v30 = 0LL;
      v21 = v12;
      v54 = &v23;
      v51 = v20;
      v48 = &v22;
      v45 = &v21;
      v42 = &v30;
      v55 = 4;
      v49 = 4;
      v46 = 4;
      v52 = 1;
      v43 = 8;
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)v9,
        (unsigned __int8 *)dword_1804BBC74,
        (const GUID *)(v11 + 8),
        0LL,
        7u,
        &v41);
    }
  }
  else
  {
    wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v15 = wil::details::static_lazy<PlayToReceiverManagerLogging>::get(
            v14,
            (void (__cdecl *)())_lambda_adf414d4816eb8287e92eb4757d6d00d_::_lambda_invoker_cdecl_);
    v17 = (_DWORD *)v15[1];
    if ( *v17 > 5u )
    {
      v31 = *((_QWORD *)v13 + 6);
      v25 = v13[17];
      v26 = v13[4];
      v32 = *((_QWORD *)v13 + 15);
      v33 = *((_QWORD *)v13 + 14);
      v27 = v13[26];
      v34 = *((_QWORD *)v13 + 12);
      v18 = *((_QWORD *)v13 + 11);
      v30 = 0LL;
      v19 = *((_QWORD *)this + 6);
      v35 = v18;
      v28 = v13[20];
      v36 = *((_QWORD *)v13 + 9);
      v29 = v13[8];
      v37 = *((_QWORD *)v13 + 3);
      v21 = *v13;
      v38 = *((_QWORD *)v13 + 16);
      v22 = v13[16];
      v39 = *((_QWORD *)v13 + 7);
      v23 = v13[2];
      v24 = a3;
      v20[0] = a2;
      v40 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        (__int64)v17,
        (unsigned __int8 *)dword_1804BBCE9,
        (const GUID *)(v19 + 8),
        v16,
        (__int64)&v30,
        (__int64)&v40,
        (__int64)&v23,
        (const char **)&v39,
        (__int64)&v22,
        (const char **)&v38,
        (__int64)&v21,
        (const WCHAR **)&v37,
        (__int64)&v29,
        (const char **)&v36,
        (__int64)&v28,
        (const char **)&v35,
        (const WCHAR **)&v34,
        (__int64)&v27,
        (const char **)&v33,
        (const WCHAR **)&v32,
        (__int64)&v26,
        (__int64)&v25,
        (const char **)&v31,
        (__int64)v20,
        (__int64)&v24);
    }
  }
  if ( *((_DWORD *)this + 8) )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((PlayToReceiverManagerTelemetry::OnShellRunningActivity *)((char *)this + 8));
  }
}

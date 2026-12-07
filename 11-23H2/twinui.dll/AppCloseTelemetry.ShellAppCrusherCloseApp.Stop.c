/*
 * XREFs of ?Stop@ShellAppCrusherCloseApp@AppCloseTelemetry@@QEAAXJ_N@Z
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564564AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?get@?$static_lazy@VAppCloselogging@@@details@wil@@QEAAPEAVAppCloselogging@@P6AXXZ@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?zInternalStop@?$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall AppCloseTelemetry::ShellAppCrusherCloseApp::Stop(
        AppCloseTelemetry::ShellAppCrusherCloseApp *this,
        int a2,
        char a3)
{
  int *v3; // rax
  int v7; // ecx
  __int64 v8; // rcx
  _QWORD *v9; // rax
  _DWORD *v10; // rdi
  int *v11; // rdi
  __int64 v12; // rcx
  _DWORD *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // r8
  int v17; // eax
  DWORD CurrentThreadId; // eax
  __int64 v19; // r8
  int v20; // eax
  _BYTE v21[4]; // [rsp+B0h] [rbp-80h] BYREF
  int v22; // [rsp+B4h] [rbp-7Ch] BYREF
  DWORD v23; // [rsp+B8h] [rbp-78h] BYREF
  int v24; // [rsp+BCh] [rbp-74h] BYREF
  int v25; // [rsp+C0h] [rbp-70h] BYREF
  int v26; // [rsp+C4h] [rbp-6Ch] BYREF
  int v27; // [rsp+C8h] [rbp-68h] BYREF
  int v28; // [rsp+CCh] [rbp-64h] BYREF
  __int64 v29; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v30; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v31; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v32; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v33; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v34; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v35; // [rsp+100h] [rbp-30h] BYREF
  __int64 v36; // [rsp+108h] [rbp-28h] BYREF
  __int64 v37; // [rsp+110h] [rbp-20h] BYREF
  __int64 v38; // [rsp+118h] [rbp-18h] BYREF
  _EVENT_DATA_DESCRIPTOR v39; // [rsp+120h] [rbp-10h] BYREF
  __int64 *v40; // [rsp+140h] [rbp+10h]
  int v41; // [rsp+148h] [rbp+18h]
  int v42; // [rsp+14Ch] [rbp+1Ch]
  int *v43; // [rsp+150h] [rbp+20h]
  int v44; // [rsp+158h] [rbp+28h]
  int v45; // [rsp+15Ch] [rbp+2Ch]
  DWORD *v46; // [rsp+160h] [rbp+30h]
  int v47; // [rsp+168h] [rbp+38h]
  int v48; // [rsp+16Ch] [rbp+3Ch]
  int *v49; // [rsp+170h] [rbp+40h]
  int v50; // [rsp+178h] [rbp+48h]
  int v51; // [rsp+17Ch] [rbp+4Ch]
  _BYTE *v52; // [rsp+180h] [rbp+50h]
  int v53; // [rsp+188h] [rbp+58h]
  int v54; // [rsp+18Ch] [rbp+5Ch]

  v3 = (int *)*((_QWORD *)this + 6);
  v7 = v3[19];
  if ( v7 >= 0 || v7 != v3[22] || (v11 = v3 + 20, v3 == (int *)-80LL) )
  {
    wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v9 = wil::details::static_lazy<AppCloselogging>::get(
           v8,
           (void (__cdecl *)())_lambda_3e26dcec44775d43d9dfc79dea49f939_::_lambda_invoker_cdecl_);
    v10 = (_DWORD *)v9[1];
    if ( *v10 > 5u && tlgKeywordOn(v9[1], 0x200000000000LL) )
    {
      v21[0] = a3;
      v24 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v19 = *((_QWORD *)this + 6);
      v54 = 0;
      v51 = 0;
      v48 = 0;
      v45 = 0;
      v42 = 0;
      v23 = CurrentThreadId;
      v20 = *(_DWORD *)(v19 + 76);
      v29 = 0LL;
      v22 = v20;
      v52 = v21;
      v49 = &v24;
      v46 = &v23;
      v43 = &v22;
      v40 = &v29;
      v50 = 4;
      v47 = 4;
      v44 = 4;
      v53 = 1;
      v41 = 8;
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)v10,
        (unsigned __int8 *)dword_1804ABDA2,
        (const GUID *)(v19 + 8),
        0LL,
        7u,
        &v39);
    }
  }
  else
  {
    wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v13 = (_DWORD *)wil::details::static_lazy<AppCloselogging>::get(
                      v12,
                      (void (__cdecl *)())_lambda_3e26dcec44775d43d9dfc79dea49f939_::_lambda_invoker_cdecl_)[1];
    if ( *v13 > 5u && tlgKeywordOn((__int64)v13, 0x200000000000LL) )
    {
      v30 = *((_QWORD *)v11 + 15);
      v16 = *((_QWORD *)this + 6);
      v31 = *((_QWORD *)v11 + 14);
      v17 = v11[26];
      v29 = 0LL;
      v26 = v17;
      v32 = *((_QWORD *)v11 + 12);
      v33 = *((_QWORD *)v11 + 11);
      v27 = v11[20];
      v34 = *((_QWORD *)v11 + 9);
      v28 = v11[8];
      v35 = *((_QWORD *)v11 + 3);
      v22 = *v11;
      v36 = *((_QWORD *)v11 + 16);
      v23 = v11[16];
      v37 = *((_QWORD *)v11 + 7);
      v24 = v11[2];
      v21[0] = a3;
      v25 = a2;
      v38 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        v14,
        (unsigned __int8 *)dword_1804ABC5E,
        (const GUID *)(v16 + 8),
        v15,
        (__int64)&v29,
        (__int64)&v38,
        (__int64)&v24,
        (const char **)&v37,
        (__int64)&v23,
        (const char **)&v36,
        (__int64)&v22,
        (const WCHAR **)&v35,
        (__int64)&v28,
        (const char **)&v34,
        (__int64)&v27,
        (const char **)&v33,
        (const WCHAR **)&v32,
        (__int64)&v26,
        (const char **)&v31,
        (const WCHAR **)&v30,
        (__int64)&v25,
        (__int64)v21);
    }
  }
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}

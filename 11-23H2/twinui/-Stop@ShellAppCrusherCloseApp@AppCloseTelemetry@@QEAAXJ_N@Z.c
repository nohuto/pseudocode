/*
 * XREFs of ?Stop@ShellAppCrusherCloseApp@AppCloseTelemetry@@QEAAXJ_N@Z @ 0x18000A3F4
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x180009730 (-CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4.c)
 * Callees:
 *     ?get@?$static_lazy@VAppCloselogging@@@details@wil@@QEAAPEAVAppCloselogging@@P6AXXZ@Z @ 0x18000A4AC (-get@-$static_lazy@VAppCloselogging@@@details@wil@@QEAAPEAVAppCloselogging@@P6AXXZ@Z.c)
 *     ?zInternalStop@?$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180039788 (-zInternalStop@-$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     _tlgKeywordOn @ 0x18003ED8C (_tlgKeywordOn.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18003F640 (-IgnoreCurrentThread@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_T.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180041CDC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564564AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180171DCC (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_180171DCC.c)
 */

void __fastcall AppCloseTelemetry::ShellAppCrusherCloseApp::Stop(
        AppCloseTelemetry::ShellAppCrusherCloseApp *this,
        int a2,
        char a3)
{
  int *v3; // rax
  int v7; // ecx
  __int64 v8; // rcx
  __int64 v9; // rax
  _DWORD *v10; // rdi
  int *v11; // rdi
  __int64 v12; // rcx
  _DWORD *v13; // rcx
  int v14; // ecx
  __int64 v15; // r8
  int v16; // eax
  DWORD CurrentThreadId; // eax
  __int64 v18; // r8
  int v19; // eax
  _BYTE v20[4]; // [rsp+B0h] [rbp-80h] BYREF
  int v21; // [rsp+B4h] [rbp-7Ch] BYREF
  DWORD v22; // [rsp+B8h] [rbp-78h] BYREF
  int v23; // [rsp+BCh] [rbp-74h] BYREF
  int v24; // [rsp+C0h] [rbp-70h] BYREF
  int v25; // [rsp+C4h] [rbp-6Ch] BYREF
  int v26; // [rsp+C8h] [rbp-68h] BYREF
  int v27; // [rsp+CCh] [rbp-64h] BYREF
  __int64 v28; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v29; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v30; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v31; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v32; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v33; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v34; // [rsp+100h] [rbp-30h] BYREF
  __int64 v35; // [rsp+108h] [rbp-28h] BYREF
  __int64 v36; // [rsp+110h] [rbp-20h] BYREF
  __int64 v37; // [rsp+118h] [rbp-18h] BYREF
  char v38[32]; // [rsp+120h] [rbp-10h] BYREF
  __int64 *v39; // [rsp+140h] [rbp+10h]
  int v40; // [rsp+148h] [rbp+18h]
  int v41; // [rsp+14Ch] [rbp+1Ch]
  int *v42; // [rsp+150h] [rbp+20h]
  int v43; // [rsp+158h] [rbp+28h]
  int v44; // [rsp+15Ch] [rbp+2Ch]
  DWORD *v45; // [rsp+160h] [rbp+30h]
  int v46; // [rsp+168h] [rbp+38h]
  int v47; // [rsp+16Ch] [rbp+3Ch]
  int *v48; // [rsp+170h] [rbp+40h]
  int v49; // [rsp+178h] [rbp+48h]
  int v50; // [rsp+17Ch] [rbp+4Ch]
  _BYTE *v51; // [rsp+180h] [rbp+50h]
  int v52; // [rsp+188h] [rbp+58h]
  int v53; // [rsp+18Ch] [rbp+5Ch]

  v3 = (int *)*((_QWORD *)this + 6);
  v7 = v3[19];
  if ( v7 >= 0 || v7 != v3[22] || (v11 = v3 + 20, v3 == (int *)-80LL) )
  {
    wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v9 = wil::details::static_lazy<AppCloselogging>::get(
           v8,
           _lambda_3e26dcec44775d43d9dfc79dea49f939_::_lambda_invoker_cdecl_);
    v10 = *(_DWORD **)(v9 + 8);
    if ( *v10 > 5u && (unsigned __int8)tlgKeywordOn(*(_QWORD *)(v9 + 8), 0x200000000000LL) )
    {
      v20[0] = a3;
      v23 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v18 = *((_QWORD *)this + 6);
      v53 = 0;
      v50 = 0;
      v47 = 0;
      v44 = 0;
      v41 = 0;
      v22 = CurrentThreadId;
      v19 = *(_DWORD *)(v18 + 76);
      v28 = 0LL;
      v21 = v19;
      v51 = v20;
      v48 = &v23;
      v45 = &v22;
      v42 = &v21;
      v39 = &v28;
      v49 = 4;
      v46 = 4;
      v43 = 4;
      v52 = 1;
      v40 = 8;
      tlgWriteTransfer_EventWriteTransfer((int)v10, (int)&dword_1804ABDA2, v18 + 8, 0, 7u, (PEVENT_DATA_DESCRIPTOR)v38);
    }
  }
  else
  {
    wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v13 = *(_DWORD **)(wil::details::static_lazy<AppCloselogging>::get(
                         v12,
                         _lambda_3e26dcec44775d43d9dfc79dea49f939_::_lambda_invoker_cdecl_)
                     + 8);
    if ( *v13 > 5u && (unsigned __int8)tlgKeywordOn(v13, 0x200000000000LL) )
    {
      v29 = *((_QWORD *)v11 + 15);
      v15 = *((_QWORD *)this + 6);
      v30 = *((_QWORD *)v11 + 14);
      v16 = v11[26];
      v28 = 0LL;
      v25 = v16;
      v31 = *((_QWORD *)v11 + 12);
      v32 = *((_QWORD *)v11 + 11);
      v26 = v11[20];
      v33 = *((_QWORD *)v11 + 9);
      v27 = v11[8];
      v34 = *((_QWORD *)v11 + 3);
      v21 = *v11;
      v35 = *((_QWORD *)v11 + 16);
      v22 = v11[16];
      v36 = *((_QWORD *)v11 + 7);
      v23 = v11[2];
      v20[0] = a3;
      v24 = a2;
      v37 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        v14,
        (int)&dword_1804ABC5E,
        v15 + 8,
        (__int64)&v28,
        (__int64)&v37,
        (__int64)&v23,
        (__int64)&v36,
        (__int64)&v22,
        (__int64)&v35,
        (__int64)&v21,
        (__int64)&v34,
        (__int64)&v27,
        (__int64)&v33,
        (__int64)&v26,
        (__int64)&v32,
        (__int64)&v31,
        (__int64)&v25,
        (__int64)&v30,
        (__int64)&v29,
        (__int64)&v24,
        (__int64)v20);
    }
  }
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}

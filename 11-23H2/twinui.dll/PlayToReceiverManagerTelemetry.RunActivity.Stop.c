/*
 * XREFs of ?Stop@RunActivity@PlayToReceiverManagerTelemetry@@QEAAXJ_N0@Z
 * Callers:
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U?$_tlgWrapperByVal@$00@@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564564AEBU?$_tlgWrapperByVal@$00@@7@Z
 *     ?get@?$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QEAAPEAVPlayToReceiverManagerLogging@@P6AXXZ@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?zInternalStop@?$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall PlayToReceiverManagerTelemetry::RunActivity::Stop(
        PlayToReceiverManagerTelemetry::RunActivity *this,
        int a2,
        char a3,
        char a4)
{
  int *v4; // rax
  int v9; // ecx
  __int64 v10; // rcx
  _QWORD *v11; // rax
  _DWORD *v12; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v14; // r8
  int v15; // eax
  int *v16; // rdi
  __int64 v17; // rcx
  _DWORD *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r9
  __int64 v21; // r8
  __int64 v22; // rax
  char v23; // [rsp+C0h] [rbp-80h] BYREF
  _BYTE v24[3]; // [rsp+C1h] [rbp-7Fh] BYREF
  int v25; // [rsp+C4h] [rbp-7Ch] BYREF
  DWORD v26; // [rsp+C8h] [rbp-78h] BYREF
  int v27; // [rsp+CCh] [rbp-74h] BYREF
  int v28; // [rsp+D0h] [rbp-70h] BYREF
  int v29; // [rsp+D4h] [rbp-6Ch] BYREF
  int v30; // [rsp+D8h] [rbp-68h] BYREF
  int v31; // [rsp+DCh] [rbp-64h] BYREF
  __int64 v32; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v33; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v34; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v35; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v36; // [rsp+100h] [rbp-40h] BYREF
  __int64 v37; // [rsp+108h] [rbp-38h] BYREF
  __int64 v38; // [rsp+110h] [rbp-30h] BYREF
  __int64 v39; // [rsp+118h] [rbp-28h] BYREF
  __int64 v40; // [rsp+120h] [rbp-20h] BYREF
  __int64 v41; // [rsp+128h] [rbp-18h] BYREF
  _EVENT_DATA_DESCRIPTOR v42; // [rsp+130h] [rbp-10h] BYREF
  __int64 *v43; // [rsp+150h] [rbp+10h]
  int v44; // [rsp+158h] [rbp+18h]
  int v45; // [rsp+15Ch] [rbp+1Ch]
  int *v46; // [rsp+160h] [rbp+20h]
  int v47; // [rsp+168h] [rbp+28h]
  int v48; // [rsp+16Ch] [rbp+2Ch]
  DWORD *v49; // [rsp+170h] [rbp+30h]
  int v50; // [rsp+178h] [rbp+38h]
  int v51; // [rsp+17Ch] [rbp+3Ch]
  int *v52; // [rsp+180h] [rbp+40h]
  int v53; // [rsp+188h] [rbp+48h]
  int v54; // [rsp+18Ch] [rbp+4Ch]
  char *v55; // [rsp+190h] [rbp+50h]
  int v56; // [rsp+198h] [rbp+58h]
  int v57; // [rsp+19Ch] [rbp+5Ch]
  _BYTE *v58; // [rsp+1A0h] [rbp+60h]
  int v59; // [rsp+1A8h] [rbp+68h]
  int v60; // [rsp+1ACh] [rbp+6Ch]

  v4 = (int *)*((_QWORD *)this + 6);
  v9 = v4[19];
  if ( v9 >= 0 || v9 != v4[22] || (v16 = v4 + 20, v4 == (int *)-80LL) )
  {
    wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v11 = wil::details::static_lazy<PlayToReceiverManagerLogging>::get(
            v10,
            (void (__cdecl *)())_lambda_adf414d4816eb8287e92eb4757d6d00d_::_lambda_invoker_cdecl_);
    v12 = (_DWORD *)v11[1];
    if ( *v12 > 5u && tlgKeywordOn(v11[1], 0x200000000000LL) )
    {
      v24[0] = a4;
      v23 = a3;
      v27 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v14 = *((_QWORD *)this + 6);
      v60 = 0;
      v57 = 0;
      v54 = 0;
      v51 = 0;
      v48 = 0;
      v45 = 0;
      v26 = CurrentThreadId;
      v15 = *(_DWORD *)(v14 + 76);
      v32 = 0LL;
      v25 = v15;
      v58 = v24;
      v55 = &v23;
      v52 = &v27;
      v49 = &v26;
      v46 = &v25;
      v59 = 1;
      v56 = 1;
      v43 = &v32;
      v53 = 4;
      v50 = 4;
      v47 = 4;
      v44 = 8;
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)v12,
        (unsigned __int8 *)dword_1804BBC07,
        (const GUID *)(v14 + 8),
        0LL,
        8u,
        &v42);
    }
  }
  else
  {
    wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v18 = (_DWORD *)wil::details::static_lazy<PlayToReceiverManagerLogging>::get(
                      v17,
                      (void (__cdecl *)())_lambda_adf414d4816eb8287e92eb4757d6d00d_::_lambda_invoker_cdecl_)[1];
    if ( *v18 > 5u && tlgKeywordOn((__int64)v18, 0x200000000000LL) )
    {
      v33 = *((_QWORD *)v16 + 15);
      v34 = *((_QWORD *)v16 + 14);
      v21 = *((_QWORD *)this + 6);
      v29 = v16[26];
      v22 = *((_QWORD *)v16 + 12);
      v32 = 0LL;
      v35 = v22;
      v36 = *((_QWORD *)v16 + 11);
      v30 = v16[20];
      v37 = *((_QWORD *)v16 + 9);
      v31 = v16[8];
      v38 = *((_QWORD *)v16 + 3);
      v25 = *v16;
      v39 = *((_QWORD *)v16 + 16);
      v26 = v16[16];
      v40 = *((_QWORD *)v16 + 7);
      v27 = v16[2];
      v23 = a4;
      v24[0] = a3;
      v28 = a2;
      v41 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v19,
        (unsigned __int8 *)dword_1804BBAC3,
        (const GUID *)(v21 + 8),
        v20,
        (__int64)&v32,
        (__int64)&v41,
        (__int64)&v27,
        (const char **)&v40,
        (__int64)&v26,
        (const char **)&v39,
        (__int64)&v25,
        (const WCHAR **)&v38,
        (__int64)&v31,
        (const char **)&v37,
        (__int64)&v30,
        (const char **)&v36,
        (const WCHAR **)&v35,
        (__int64)&v29,
        (const char **)&v34,
        (const WCHAR **)&v33,
        (__int64)&v28,
        (__int64)v24,
        (__int64)&v23);
    }
  }
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}

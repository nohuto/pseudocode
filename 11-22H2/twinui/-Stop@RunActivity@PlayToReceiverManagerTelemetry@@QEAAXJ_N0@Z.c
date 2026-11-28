/*
 * XREFs of ?Stop@RunActivity@PlayToReceiverManagerTelemetry@@QEAAXJ_N0@Z @ 0x180098458
 * Callers:
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x180051778 (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800397A8 (-zInternalStop@-$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     _tlgKeywordOn @ 0x18003EDAC (_tlgKeywordOn.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18003F660 (-IgnoreCurrentThread@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_T.c)
 *     ?get@?$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QEAAPEAVPlayToReceiverManagerLogging@@P6AXXZ@Z @ 0x180041B7C (-get@-$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QEAAPEAVPlayToReceiverManagerLog.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180041CFC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U?$_tlgWrapperByVal@$00@@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564564AEBU?$_tlgWrapperByVal@$00@@7@Z @ 0x180347D30 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_180347D30.c)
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
  int v19; // ecx
  __int64 v20; // r8
  __int64 v21; // rax
  char v22; // [rsp+C0h] [rbp-80h] BYREF
  _BYTE v23[3]; // [rsp+C1h] [rbp-7Fh] BYREF
  int v24; // [rsp+C4h] [rbp-7Ch] BYREF
  DWORD v25; // [rsp+C8h] [rbp-78h] BYREF
  int v26; // [rsp+CCh] [rbp-74h] BYREF
  int v27; // [rsp+D0h] [rbp-70h] BYREF
  int v28; // [rsp+D4h] [rbp-6Ch] BYREF
  int v29; // [rsp+D8h] [rbp-68h] BYREF
  int v30; // [rsp+DCh] [rbp-64h] BYREF
  __int64 v31; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v32; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v33; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v34; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v35; // [rsp+100h] [rbp-40h] BYREF
  __int64 v36; // [rsp+108h] [rbp-38h] BYREF
  __int64 v37; // [rsp+110h] [rbp-30h] BYREF
  __int64 v38; // [rsp+118h] [rbp-28h] BYREF
  __int64 v39; // [rsp+120h] [rbp-20h] BYREF
  __int64 v40; // [rsp+128h] [rbp-18h] BYREF
  char v41[32]; // [rsp+130h] [rbp-10h] BYREF
  __int64 *v42; // [rsp+150h] [rbp+10h]
  int v43; // [rsp+158h] [rbp+18h]
  int v44; // [rsp+15Ch] [rbp+1Ch]
  int *v45; // [rsp+160h] [rbp+20h]
  int v46; // [rsp+168h] [rbp+28h]
  int v47; // [rsp+16Ch] [rbp+2Ch]
  DWORD *v48; // [rsp+170h] [rbp+30h]
  int v49; // [rsp+178h] [rbp+38h]
  int v50; // [rsp+17Ch] [rbp+3Ch]
  int *v51; // [rsp+180h] [rbp+40h]
  int v52; // [rsp+188h] [rbp+48h]
  int v53; // [rsp+18Ch] [rbp+4Ch]
  char *v54; // [rsp+190h] [rbp+50h]
  int v55; // [rsp+198h] [rbp+58h]
  int v56; // [rsp+19Ch] [rbp+5Ch]
  _BYTE *v57; // [rsp+1A0h] [rbp+60h]
  int v58; // [rsp+1A8h] [rbp+68h]
  int v59; // [rsp+1ACh] [rbp+6Ch]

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
      v23[0] = a4;
      v22 = a3;
      v26 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v14 = *((_QWORD *)this + 6);
      v59 = 0;
      v56 = 0;
      v53 = 0;
      v50 = 0;
      v47 = 0;
      v44 = 0;
      v25 = CurrentThreadId;
      v15 = *(_DWORD *)(v14 + 76);
      v31 = 0LL;
      v24 = v15;
      v57 = v23;
      v54 = &v22;
      v51 = &v26;
      v48 = &v25;
      v45 = &v24;
      v58 = 1;
      v55 = 1;
      v42 = &v31;
      v52 = 4;
      v49 = 4;
      v46 = 4;
      v43 = 8;
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)v12,
        (unsigned __int8 *)dword_1804BCC53,
        (const GUID *)(v14 + 8),
        0LL,
        8u,
        (PEVENT_DATA_DESCRIPTOR)v41);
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
      v32 = *((_QWORD *)v16 + 15);
      v33 = *((_QWORD *)v16 + 14);
      v20 = *((_QWORD *)this + 6);
      v28 = v16[26];
      v21 = *((_QWORD *)v16 + 12);
      v31 = 0LL;
      v34 = v21;
      v35 = *((_QWORD *)v16 + 11);
      v29 = v16[20];
      v36 = *((_QWORD *)v16 + 9);
      v30 = v16[8];
      v37 = *((_QWORD *)v16 + 3);
      v24 = *v16;
      v38 = *((_QWORD *)v16 + 16);
      v25 = v16[16];
      v39 = *((_QWORD *)v16 + 7);
      v26 = v16[2];
      v22 = a4;
      v23[0] = a3;
      v27 = a2;
      v40 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v19,
        (int)&dword_1804BCEE7,
        v20 + 8,
        (__int64)&v31,
        (__int64)&v40,
        (__int64)&v26,
        (__int64)&v39,
        (__int64)&v25,
        (__int64)&v38,
        (__int64)&v24,
        (__int64)&v37,
        (__int64)&v30,
        (__int64)&v36,
        (__int64)&v29,
        (__int64)&v35,
        (__int64)&v34,
        (__int64)&v28,
        (__int64)&v33,
        (__int64)&v32,
        (__int64)&v27,
        (__int64)v23,
        (__int64)&v22);
    }
  }
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}

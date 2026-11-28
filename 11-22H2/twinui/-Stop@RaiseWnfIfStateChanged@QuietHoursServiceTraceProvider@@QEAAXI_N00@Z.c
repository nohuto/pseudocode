/*
 * XREFs of ?Stop@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QEAAXI_N00@Z @ 0x180352484
 * Callers:
 *     ?RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ @ 0x1803520F4 (-RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18003EDAC (_tlgKeywordOn.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18003FF8C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTraceProvider@@P6AXXZ@Z @ 0x18004120C (-get@-$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTrace.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180041CFC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?zInternalStop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180101310 (-zInternalStop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgRefle.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U?$_tlgWrapperByVal@$00@@U5@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564564AEBU?$_tlgWrapperByVal@$00@@77@Z @ 0x18035132C (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_18035132C.c)
 */

void __fastcall QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::Stop(
        QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged *this,
        int a2,
        char a3,
        unsigned __int8 a4)
{
  int *v4; // rax
  int v9; // ecx
  int *v10; // rdi
  __int64 v11; // rcx
  _DWORD *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r9
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 *v17; // rax
  _DWORD *v18; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v20; // r8
  char v21; // [rsp+C8h] [rbp-80h] BYREF
  __int16 v22; // [rsp+C9h] [rbp-7Fh] BYREF
  int v23; // [rsp+CCh] [rbp-7Ch] BYREF
  DWORD v24; // [rsp+D0h] [rbp-78h] BYREF
  int v25; // [rsp+D4h] [rbp-74h] BYREF
  int v26; // [rsp+D8h] [rbp-70h] BYREF
  int v27; // [rsp+DCh] [rbp-6Ch] BYREF
  int v28; // [rsp+E0h] [rbp-68h] BYREF
  int v29; // [rsp+E4h] [rbp-64h] BYREF
  __int64 v30; // [rsp+E8h] [rbp-60h] BYREF
  __int64 v31; // [rsp+F0h] [rbp-58h] BYREF
  __int64 v32; // [rsp+F8h] [rbp-50h] BYREF
  __int64 v33; // [rsp+100h] [rbp-48h] BYREF
  __int64 v34; // [rsp+108h] [rbp-40h] BYREF
  __int64 v35; // [rsp+110h] [rbp-38h] BYREF
  __int64 v36; // [rsp+118h] [rbp-30h] BYREF
  __int64 v37; // [rsp+120h] [rbp-28h] BYREF
  __int64 v38; // [rsp+128h] [rbp-20h] BYREF
  __int64 v39; // [rsp+130h] [rbp-18h] BYREF
  char v40[32]; // [rsp+138h] [rbp-10h] BYREF
  __int64 *v41; // [rsp+158h] [rbp+10h]
  int v42; // [rsp+160h] [rbp+18h]
  int v43; // [rsp+164h] [rbp+1Ch]
  int *v44; // [rsp+168h] [rbp+20h]
  int v45; // [rsp+170h] [rbp+28h]
  int v46; // [rsp+174h] [rbp+2Ch]
  DWORD *v47; // [rsp+178h] [rbp+30h]
  int v48; // [rsp+180h] [rbp+38h]
  int v49; // [rsp+184h] [rbp+3Ch]
  int *v50; // [rsp+188h] [rbp+40h]
  int v51; // [rsp+190h] [rbp+48h]
  int v52; // [rsp+194h] [rbp+4Ch]
  char *v53; // [rsp+198h] [rbp+50h]
  int v54; // [rsp+1A0h] [rbp+58h]
  int v55; // [rsp+1A4h] [rbp+5Ch]
  __int16 *v56; // [rsp+1A8h] [rbp+60h]
  int v57; // [rsp+1B0h] [rbp+68h]
  int v58; // [rsp+1B4h] [rbp+6Ch]
  char *v59; // [rsp+1B8h] [rbp+70h]
  int v60; // [rsp+1C0h] [rbp+78h]
  int v61; // [rsp+1C4h] [rbp+7Ch]

  v4 = (int *)*((_QWORD *)this + 6);
  v9 = v4[19];
  if ( v9 >= 0 || v9 != v4[22] || (v10 = v4 + 20, v4 == (int *)-80LL) )
  {
    wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v17 = wil::details::static_lazy<QuietHoursServiceTraceProvider>::get(
            v16,
            (void (__cdecl *)())_lambda_3e99779ae024b4cc2633b5bd58c680c2_::_lambda_invoker_cdecl_);
    v18 = (_DWORD *)v17[1];
    if ( *v18 > 5u && tlgKeywordOn(v17[1], 0x200000000000LL) )
    {
      v22 = a4;
      v21 = a3;
      v25 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v20 = *((_QWORD *)this + 6);
      v61 = 0;
      v58 = 0;
      v55 = 0;
      v52 = 0;
      v49 = 0;
      v46 = 0;
      v43 = 0;
      v24 = CurrentThreadId;
      v23 = *(_DWORD *)(v20 + 76);
      v30 = 0x1000000LL;
      v59 = (char *)&v22 + 1;
      v56 = &v22;
      v53 = &v21;
      v50 = &v25;
      v47 = &v24;
      v44 = &v23;
      v60 = 1;
      v57 = 1;
      v54 = 1;
      v41 = &v30;
      v51 = 4;
      v48 = 4;
      v45 = 4;
      v42 = 8;
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)v18,
        (unsigned __int8 *)dword_1804BF1C3,
        (const GUID *)(v20 + 8),
        0LL,
        9u,
        (PEVENT_DATA_DESCRIPTOR)v40);
    }
  }
  else
  {
    wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v12 = (_DWORD *)wil::details::static_lazy<QuietHoursServiceTraceProvider>::get(
                      v11,
                      (void (__cdecl *)())_lambda_3e99779ae024b4cc2633b5bd58c680c2_::_lambda_invoker_cdecl_)[1];
    if ( *v12 > 5u && tlgKeywordOn((__int64)v12, 0x200000000000LL) )
    {
      v31 = *((_QWORD *)v10 + 15);
      v32 = *((_QWORD *)v10 + 14);
      v27 = v10[26];
      v33 = *((_QWORD *)v10 + 12);
      v15 = *((_QWORD *)this + 6);
      v34 = *((_QWORD *)v10 + 11);
      v28 = v10[20];
      v35 = *((_QWORD *)v10 + 9);
      v29 = v10[8];
      v36 = *((_QWORD *)v10 + 3);
      v23 = *v10;
      v37 = *((_QWORD *)v10 + 16);
      v24 = v10[16];
      v38 = *((_QWORD *)v10 + 7);
      v25 = v10[2];
      v39 = 0x1000000LL;
      v30 = 0x1000000LL;
      v21 = 0;
      LOBYTE(v22) = a4;
      HIBYTE(v22) = a3;
      v26 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v13,
        (unsigned __int8 *)dword_1804BF004,
        (const GUID *)(v15 + 8),
        v14,
        (__int64)&v30,
        (__int64)&v39,
        (__int64)&v25,
        (const char **)&v38,
        (__int64)&v24,
        (const char **)&v37,
        (__int64)&v23,
        (const WCHAR **)&v36,
        (__int64)&v29,
        (const char **)&v35,
        (__int64)&v28,
        (const char **)&v34,
        (const WCHAR **)&v33,
        (__int64)&v27,
        (const char **)&v32,
        (const WCHAR **)&v31,
        (__int64)&v26,
        (__int64)&v22 + 1,
        (__int64)&v22,
        (__int64)&v21);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged *)((char *)this + 8));
}

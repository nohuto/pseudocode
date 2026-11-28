/*
 * XREFs of ?Stop@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QEAAXI_N00@Z @ 0x1800A3658
 * Callers:
 *     ?RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ @ 0x1800A3458 (-RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180011C88 (-zInternalStop@-$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_Tl.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18004997C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTraceProvider@@P6AXXZ@Z @ 0x18004ABD0 (-get@-$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTrace.c)
 *     _tlgKeywordOn @ 0x18004C59C (_tlgKeywordOn.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004D7F8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U?$_tlgWrapperByVal@$00@@U5@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564564AEBU?$_tlgWrapperByVal@$00@@77@Z @ 0x180358090 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_180358090.c)
 */

void __fastcall QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::Stop(
        QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged *this,
        int a2,
        char a3,
        unsigned __int8 a4)
{
  int *v4; // rax
  int v9; // ecx
  __int64 v10; // rcx
  __int64 *v11; // rax
  _DWORD *v12; // rdi
  int *v13; // rdi
  __int64 v14; // rcx
  _DWORD *v15; // rcx
  int v16; // ecx
  __int64 v17; // r8
  DWORD CurrentThreadId; // eax
  __int64 v19; // r8
  char v20; // [rsp+C8h] [rbp-80h] BYREF
  __int16 v21; // [rsp+C9h] [rbp-7Fh] BYREF
  int v22; // [rsp+CCh] [rbp-7Ch] BYREF
  DWORD v23; // [rsp+D0h] [rbp-78h] BYREF
  int v24; // [rsp+D4h] [rbp-74h] BYREF
  int v25; // [rsp+D8h] [rbp-70h] BYREF
  int v26; // [rsp+DCh] [rbp-6Ch] BYREF
  int v27; // [rsp+E0h] [rbp-68h] BYREF
  int v28; // [rsp+E4h] [rbp-64h] BYREF
  __int64 v29; // [rsp+E8h] [rbp-60h] BYREF
  __int64 v30; // [rsp+F0h] [rbp-58h] BYREF
  __int64 v31; // [rsp+F8h] [rbp-50h] BYREF
  __int64 v32; // [rsp+100h] [rbp-48h] BYREF
  __int64 v33; // [rsp+108h] [rbp-40h] BYREF
  __int64 v34; // [rsp+110h] [rbp-38h] BYREF
  __int64 v35; // [rsp+118h] [rbp-30h] BYREF
  __int64 v36; // [rsp+120h] [rbp-28h] BYREF
  __int64 v37; // [rsp+128h] [rbp-20h] BYREF
  __int64 v38; // [rsp+130h] [rbp-18h] BYREF
  char v39[32]; // [rsp+138h] [rbp-10h] BYREF
  __int64 *v40; // [rsp+158h] [rbp+10h]
  int v41; // [rsp+160h] [rbp+18h]
  int v42; // [rsp+164h] [rbp+1Ch]
  int *v43; // [rsp+168h] [rbp+20h]
  int v44; // [rsp+170h] [rbp+28h]
  int v45; // [rsp+174h] [rbp+2Ch]
  DWORD *v46; // [rsp+178h] [rbp+30h]
  int v47; // [rsp+180h] [rbp+38h]
  int v48; // [rsp+184h] [rbp+3Ch]
  int *v49; // [rsp+188h] [rbp+40h]
  int v50; // [rsp+190h] [rbp+48h]
  int v51; // [rsp+194h] [rbp+4Ch]
  char *v52; // [rsp+198h] [rbp+50h]
  int v53; // [rsp+1A0h] [rbp+58h]
  int v54; // [rsp+1A4h] [rbp+5Ch]
  __int16 *v55; // [rsp+1A8h] [rbp+60h]
  int v56; // [rsp+1B0h] [rbp+68h]
  int v57; // [rsp+1B4h] [rbp+6Ch]
  char *v58; // [rsp+1B8h] [rbp+70h]
  int v59; // [rsp+1C0h] [rbp+78h]
  int v60; // [rsp+1C4h] [rbp+7Ch]

  v4 = (int *)*((_QWORD *)this + 6);
  v9 = v4[19];
  if ( v9 >= 0 || v9 != v4[22] || (v13 = v4 + 20, v4 == (int *)-80LL) )
  {
    wil::ActivityBase<KeyboardOcclusionMitigationLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v11 = wil::details::static_lazy<QuietHoursServiceTraceProvider>::get(
            v10,
            _lambda_3e99779ae024b4cc2633b5bd58c680c2_::_lambda_invoker_cdecl_);
    v12 = (_DWORD *)v11[1];
    if ( *v12 > 5u && tlgKeywordOn(v11[1], 0x200000000000LL) )
    {
      v21 = a4;
      v20 = a3;
      v24 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v19 = *((_QWORD *)this + 6);
      v60 = 0;
      v57 = 0;
      v54 = 0;
      v51 = 0;
      v48 = 0;
      v45 = 0;
      v42 = 0;
      v23 = CurrentThreadId;
      v22 = *(_DWORD *)(v19 + 76);
      v29 = 0x1000000LL;
      v58 = (char *)&v21 + 1;
      v55 = &v21;
      v52 = &v20;
      v49 = &v24;
      v46 = &v23;
      v43 = &v22;
      v59 = 1;
      v56 = 1;
      v53 = 1;
      v40 = &v29;
      v50 = 4;
      v47 = 4;
      v44 = 4;
      v41 = 8;
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)v12,
        (unsigned __int8 *)dword_1804C2A72,
        (const GUID *)(v19 + 8),
        0LL,
        9u,
        (PEVENT_DATA_DESCRIPTOR)v39);
    }
  }
  else
  {
    wil::ActivityBase<KeyboardOcclusionMitigationLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v15 = (_DWORD *)wil::details::static_lazy<QuietHoursServiceTraceProvider>::get(
                      v14,
                      _lambda_3e99779ae024b4cc2633b5bd58c680c2_::_lambda_invoker_cdecl_)[1];
    if ( *v15 > 5u && tlgKeywordOn((__int64)v15, 0x200000000000LL) )
    {
      v30 = *((_QWORD *)v13 + 15);
      v31 = *((_QWORD *)v13 + 14);
      v26 = v13[26];
      v32 = *((_QWORD *)v13 + 12);
      v17 = *((_QWORD *)this + 6);
      v33 = *((_QWORD *)v13 + 11);
      v27 = v13[20];
      v34 = *((_QWORD *)v13 + 9);
      v28 = v13[8];
      v35 = *((_QWORD *)v13 + 3);
      v22 = *v13;
      v36 = *((_QWORD *)v13 + 16);
      v23 = v13[16];
      v37 = *((_QWORD *)v13 + 7);
      v24 = v13[2];
      v38 = 0x1000000LL;
      v29 = 0x1000000LL;
      v20 = 0;
      LOBYTE(v21) = a4;
      HIBYTE(v21) = a3;
      v25 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v16,
        (int)&dword_1804C28B3,
        v17 + 8,
        (__int64)&v29,
        (__int64)&v38,
        (__int64)&v24,
        (__int64)&v37,
        (__int64)&v23,
        (__int64)&v36,
        (__int64)&v22,
        (__int64)&v35,
        (__int64)&v28,
        (__int64)&v34,
        (__int64)&v27,
        (__int64)&v33,
        (__int64)&v32,
        (__int64)&v26,
        (__int64)&v31,
        (__int64)&v30,
        (__int64)&v25,
        (__int64)&v21 + 1,
        (__int64)&v21,
        (__int64)&v20);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged *)((char *)this + 8));
}

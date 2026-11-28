/*
 * XREFs of ?Stop@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QEAAXPEAUHWND__@@0_N0@Z @ 0x18028E580
 * Callers:
 *     _lambda_0676b7c7619c529295674955ce9b6082_::operator() @ 0x180288ED4 (_lambda_0676b7c7619c529295674955ce9b6082_--operator().c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18003C540 (-zInternalStop@-$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?get@?$static_lazy@VInputDialTelemetry@InputDial@@@details@wil@@QEAAPEAVInputDialTelemetry@InputDial@@P6AXXZ@Z @ 0x18003EC00 (-get@-$static_lazy@VInputDialTelemetry@InputDial@@@details@wil@@QEAAPEAVInputDialTelemetry@Input.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18003F660 (-IgnoreCurrentThread@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_T.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180041CFC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U1@U1@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645644533AEBU?$_tlgWrapperByVal@$00@@3@Z @ 0x180287F38 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_180287F38.c)
 */

void __fastcall InputDial::InputDialTelemetry::FindApplicationControllerActivity::Stop(
        InputDial::InputDialTelemetry::FindApplicationControllerActivity *this,
        __int64 a2,
        __int64 a3,
        char a4,
        HWND a5)
{
  int *v5; // rax
  int v10; // ecx
  int *v11; // rdi
  __int64 v12; // rcx
  _DWORD *v13; // rcx
  __int64 v14; // r9
  int v15; // eax
  __int64 v16; // r8
  __int64 v17; // rcx
  _DWORD *v18; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v20; // r8
  int v21; // eax
  _BYTE v22[4]; // [rsp+E8h] [rbp-80h] BYREF
  int v23; // [rsp+ECh] [rbp-7Ch] BYREF
  DWORD v24; // [rsp+F0h] [rbp-78h] BYREF
  int v25; // [rsp+F4h] [rbp-74h] BYREF
  int v26; // [rsp+F8h] [rbp-70h] BYREF
  int v27; // [rsp+FCh] [rbp-6Ch] BYREF
  int v28; // [rsp+100h] [rbp-68h] BYREF
  int v29; // [rsp+104h] [rbp-64h] BYREF
  int v30; // [rsp+108h] [rbp-60h] BYREF
  __int64 v31; // [rsp+110h] [rbp-58h] BYREF
  __int64 v32; // [rsp+118h] [rbp-50h] BYREF
  __int64 v33; // [rsp+120h] [rbp-48h] BYREF
  __int64 v34; // [rsp+128h] [rbp-40h] BYREF
  __int64 v35; // [rsp+130h] [rbp-38h] BYREF
  __int64 v36; // [rsp+138h] [rbp-30h] BYREF
  __int64 v37; // [rsp+140h] [rbp-28h] BYREF
  __int64 v38; // [rsp+148h] [rbp-20h] BYREF
  __int64 v39; // [rsp+150h] [rbp-18h] BYREF
  __int64 v40; // [rsp+158h] [rbp-10h] BYREF
  __int64 v41; // [rsp+160h] [rbp-8h] BYREF
  __int64 v42; // [rsp+168h] [rbp+0h] BYREF
  __int64 v43; // [rsp+170h] [rbp+8h] BYREF
  __int64 v44; // [rsp+178h] [rbp+10h] BYREF
  char v45[32]; // [rsp+188h] [rbp+20h] BYREF
  __int64 *v46; // [rsp+1A8h] [rbp+40h]
  int v47; // [rsp+1B0h] [rbp+48h]
  int v48; // [rsp+1B4h] [rbp+4Ch]
  int *v49; // [rsp+1B8h] [rbp+50h]
  int v50; // [rsp+1C0h] [rbp+58h]
  int v51; // [rsp+1C4h] [rbp+5Ch]
  DWORD *v52; // [rsp+1C8h] [rbp+60h]
  int v53; // [rsp+1D0h] [rbp+68h]
  int v54; // [rsp+1D4h] [rbp+6Ch]
  __int64 *v55; // [rsp+1D8h] [rbp+70h]
  int v56; // [rsp+1E0h] [rbp+78h]
  int v57; // [rsp+1E4h] [rbp+7Ch]
  __int64 *v58; // [rsp+1E8h] [rbp+80h]
  int v59; // [rsp+1F0h] [rbp+88h]
  int v60; // [rsp+1F4h] [rbp+8Ch]
  _BYTE *v61; // [rsp+1F8h] [rbp+90h]
  int v62; // [rsp+200h] [rbp+98h]
  int v63; // [rsp+204h] [rbp+9Ch]
  __int64 *v64; // [rsp+208h] [rbp+A0h]
  int v65; // [rsp+210h] [rbp+A8h]
  int v66; // [rsp+214h] [rbp+ACh]

  v5 = (int *)*((_QWORD *)this + 6);
  v10 = v5[19];
  if ( v10 >= 0 || v10 != v5[22] || (v11 = v5 + 20, v5 == (int *)-80LL) )
  {
    wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v18 = (_DWORD *)wil::details::static_lazy<InputDial::InputDialTelemetry>::get(
                      v17,
                      (void (__cdecl *)())_lambda_3a0ae175e15b5b42d79e5d39f6a32223_::_lambda_invoker_cdecl_)[1];
    if ( *v18 > 5u )
    {
      v34 = (__int64)a5;
      v22[0] = a4;
      v33 = a3;
      v32 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v20 = *((_QWORD *)this + 6);
      v66 = 0;
      v63 = 0;
      v60 = 0;
      v57 = 0;
      v54 = 0;
      v51 = 0;
      v48 = 0;
      v24 = CurrentThreadId;
      v21 = *(_DWORD *)(v20 + 76);
      v31 = 0LL;
      v23 = v21;
      v64 = &v34;
      v61 = v22;
      v58 = &v33;
      v55 = &v32;
      v52 = &v24;
      v49 = &v23;
      v46 = &v31;
      v53 = 4;
      v50 = 4;
      v65 = 8;
      v62 = 1;
      v59 = 8;
      v56 = 8;
      v47 = 8;
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)v18,
        (unsigned __int8 *)dword_1804B63BB,
        (const GUID *)(v20 + 8),
        0LL,
        9u,
        (PEVENT_DATA_DESCRIPTOR)v45);
    }
  }
  else
  {
    wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v13 = (_DWORD *)wil::details::static_lazy<InputDial::InputDialTelemetry>::get(
                      v12,
                      (void (__cdecl *)())_lambda_3a0ae175e15b5b42d79e5d39f6a32223_::_lambda_invoker_cdecl_)[1];
    if ( *v13 > 5u )
    {
      v35 = (__int64)a5;
      v38 = *((_QWORD *)v11 + 6);
      v25 = v11[17];
      v26 = v11[4];
      v39 = *((_QWORD *)v11 + 15);
      v40 = *((_QWORD *)v11 + 14);
      v15 = v11[26];
      v34 = 0LL;
      v16 = *((_QWORD *)this + 6);
      v27 = v15;
      v41 = *((_QWORD *)v11 + 12);
      v42 = *((_QWORD *)v11 + 11);
      v28 = v11[20];
      v43 = *((_QWORD *)v11 + 9);
      v29 = v11[8];
      v44 = *((_QWORD *)v11 + 3);
      v30 = *v11;
      v31 = *((_QWORD *)v11 + 16);
      v23 = v11[16];
      v32 = *((_QWORD *)v11 + 7);
      v24 = v11[2];
      v22[0] = a4;
      v36 = a3;
      v37 = a2;
      v33 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
        (__int64)v13,
        (unsigned __int8 *)dword_1804B622A,
        (const GUID *)(v16 + 8),
        v14,
        (__int64)&v34,
        (__int64)&v33,
        (__int64)&v24,
        (const char **)&v32,
        (__int64)&v23,
        (const char **)&v31,
        (__int64)&v30,
        (const WCHAR **)&v44,
        (__int64)&v29,
        (const char **)&v43,
        (__int64)&v28,
        (const char **)&v42,
        (const WCHAR **)&v41,
        (__int64)&v27,
        (const char **)&v40,
        (const WCHAR **)&v39,
        (__int64)&v26,
        (__int64)&v25,
        (const char **)&v38,
        (__int64)&v37,
        (__int64)&v36,
        (__int64)v22,
        (__int64)&v35);
    }
  }
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}

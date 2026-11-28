/*
 * XREFs of ?Stop@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXUtagRECT@@0000PEBGW4IHM_DISPLAY_MODE@@_N33333@Z @ 0x1802B67BC
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18007930C (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18003ED8C (_tlgKeywordOn.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18003FF6C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalStop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180100C90 (-zInternalStop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgRefle.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U1@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U4@U2@U?$_tlgWrapperByVal@$00@@U5@U5@U5@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645634444444444444444444464AEBU?$_tlgWrapperByVal@$00@@77744@Z @ 0x1802B50E0 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_1802B50E0.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U1@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U?$_tlgWrapSz@G@@U2@U?$_tlgWrapperByVal@$00@@U4@U4@U4@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4344444444444444444444AEBU?$_tlgWrapSz@G@@4AEBU?$_tlgWrapperByVal@$00@@66644@Z @ 0x1802B5684 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U1@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U.c)
 *     ?get@?$static_lazy@VKeyboardOcclusionMitigationLogging@@@details@wil@@QEAAPEAVKeyboardOcclusionMitigationLogging@@P6AXXZ@Z @ 0x1802B7D98 (-get@-$static_lazy@VKeyboardOcclusionMitigationLogging@@@details@wil@@QEAAPEAVKeyboardOcclusionM.c)
 */

void __fastcall KeyboardOcclusionMitigationTelemetry::Mitigated::Stop(
        __int64 a1,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        int *a6,
        __int64 a7,
        int a8,
        char a9,
        char a10,
        char a11,
        char a12,
        unsigned __int8 a13,
        unsigned __int8 a14)
{
  int *v14; // rax
  int v19; // ecx
  int *v20; // rdi
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // r9
  const GUID *v24; // r8
  __int64 v25; // rcx
  __int64 v26; // rax
  _DWORD *v27; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v29; // r8
  int v30; // eax
  __int64 v31; // r9
  char v32; // [rsp+198h] [rbp-80h] BYREF
  char v33; // [rsp+199h] [rbp-7Fh] BYREF
  char v34; // [rsp+19Ah] [rbp-7Eh] BYREF
  char v35; // [rsp+19Bh] [rbp-7Dh] BYREF
  int v36; // [rsp+19Ch] [rbp-7Ch] BYREF
  int v37; // [rsp+1A0h] [rbp-78h] BYREF
  int v38; // [rsp+1A4h] [rbp-74h] BYREF
  int v39; // [rsp+1A8h] [rbp-70h] BYREF
  int v40; // [rsp+1ACh] [rbp-6Ch] BYREF
  DWORD v41; // [rsp+1B0h] [rbp-68h] BYREF
  int v42; // [rsp+1B4h] [rbp-64h] BYREF
  __int64 v43; // [rsp+1B8h] [rbp-60h] BYREF
  int v44; // [rsp+1C0h] [rbp-58h] BYREF
  int v45; // [rsp+1C4h] [rbp-54h] BYREF
  __int64 v46; // [rsp+1C8h] [rbp-50h] BYREF
  int v47; // [rsp+1D0h] [rbp-48h] BYREF
  int v48; // [rsp+1D4h] [rbp-44h] BYREF
  __int64 v49; // [rsp+1D8h] [rbp-40h] BYREF
  int v50; // [rsp+1E0h] [rbp-38h] BYREF
  int v51; // [rsp+1E4h] [rbp-34h] BYREF
  __int64 v52; // [rsp+1E8h] [rbp-30h] BYREF
  int v53; // [rsp+1F0h] [rbp-28h] BYREF
  int v54; // [rsp+1F4h] [rbp-24h] BYREF
  __int64 v55; // [rsp+1F8h] [rbp-20h] BYREF
  int v56; // [rsp+200h] [rbp-18h] BYREF
  int v57; // [rsp+204h] [rbp-14h] BYREF
  int v58; // [rsp+208h] [rbp-10h] BYREF
  int v59; // [rsp+20Ch] [rbp-Ch] BYREF
  __int64 v60; // [rsp+210h] [rbp-8h] BYREF
  __int64 v61; // [rsp+218h] [rbp+0h] BYREF
  __int64 v62; // [rsp+220h] [rbp+8h] BYREF
  __int64 v63; // [rsp+228h] [rbp+10h] BYREF
  __int64 v64; // [rsp+230h] [rbp+18h] BYREF
  __int64 v65; // [rsp+238h] [rbp+20h] BYREF
  __int64 v66; // [rsp+240h] [rbp+28h] BYREF
  __int64 v67; // [rsp+248h] [rbp+30h] BYREF
  __int64 v68; // [rsp+250h] [rbp+38h] BYREF
  __int64 v69; // [rsp+258h] [rbp+40h] BYREF
  __int64 v70; // [rsp+260h] [rbp+48h] BYREF
  __int64 v71; // [rsp+268h] [rbp+50h] BYREF

  v14 = *(int **)(a1 + 48);
  v19 = v14[19];
  if ( v19 >= 0 || v19 != v14[22] || (v20 = v14 + 20, v14 == (int *)-80LL) )
  {
    wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v26 = wil::details::static_lazy<KeyboardOcclusionMitigationLogging>::get(
            v25,
            _lambda_24b97ecbfe38ab0aee408a4705882b7f_::_lambda_invoker_cdecl_);
    v27 = *(_DWORD **)(v26 + 8);
    if ( *v27 > 5u && tlgKeywordOn(*(_QWORD *)(v26 + 8), 0x400000000000LL) )
    {
      v42 = a14;
      v39 = a13;
      v35 = a12;
      v34 = a11;
      v33 = a10;
      v32 = a9;
      v38 = a8;
      v60 = a7;
      v36 = a6[3];
      v55 = *(_QWORD *)(a6 + 1);
      v54 = *a6;
      v62 = 50331648LL;
      v53 = a5[3];
      v52 = *(_QWORD *)(a5 + 1);
      v51 = *a5;
      v50 = a4[3];
      v49 = *(_QWORD *)(a4 + 1);
      v48 = *a4;
      v47 = a3[3];
      v46 = *(_QWORD *)(a3 + 1);
      v45 = *a3;
      v44 = a2[3];
      v43 = *(_QWORD *)(a2 + 1);
      v37 = *a2;
      CurrentThreadId = GetCurrentThreadId();
      v29 = *(_QWORD *)(a1 + 48);
      v41 = CurrentThreadId;
      v30 = *(_DWORD *)(v29 + 76);
      v61 = 0LL;
      v40 = v30;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v27,
        (unsigned __int8 *)dword_1804B78B9,
        (const GUID *)(v29 + 8),
        v31,
        (__int64)&v61,
        (__int64)&v40,
        (__int64)&v41,
        (__int64)&v62,
        (__int64)&v37,
        (__int64)&v43,
        (__int64)&v43 + 4,
        (__int64)&v44,
        (__int64)&v45,
        (__int64)&v46,
        (__int64)&v46 + 4,
        (__int64)&v47,
        (__int64)&v48,
        (__int64)&v49,
        (__int64)&v49 + 4,
        (__int64)&v50,
        (__int64)&v51,
        (__int64)&v52,
        (__int64)&v52 + 4,
        (__int64)&v53,
        (__int64)&v54,
        (__int64)&v55,
        (__int64)&v55 + 4,
        (__int64)&v36,
        (const WCHAR **)&v60,
        (__int64)&v38,
        (__int64)&v32,
        (__int64)&v33,
        (__int64)&v34,
        (__int64)&v35,
        (__int64)&v39,
        (__int64)&v42);
    }
  }
  else
  {
    wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v22 = wil::details::static_lazy<KeyboardOcclusionMitigationLogging>::get(
            v21,
            _lambda_24b97ecbfe38ab0aee408a4705882b7f_::_lambda_invoker_cdecl_);
    if ( **(_DWORD **)(v22 + 8) > 5u && tlgKeywordOn(*(_QWORD *)(v22 + 8), 0x400000000000LL) )
    {
      v56 = a14;
      v59 = a13;
      v32 = a12;
      v33 = a11;
      v34 = a10;
      v35 = a9;
      v57 = a8;
      v63 = a7;
      v58 = a6[3];
      v40 = a6[2];
      v41 = a6[1];
      v37 = *a6;
      v68 = 50331648LL;
      LODWORD(v43) = a5[3];
      HIDWORD(v43) = a5[2];
      v44 = a5[1];
      v45 = *a5;
      LODWORD(v46) = a4[3];
      HIDWORD(v46) = a4[2];
      v47 = a4[1];
      v48 = *a4;
      LODWORD(v49) = a3[3];
      HIDWORD(v49) = a3[2];
      v50 = a3[1];
      v51 = *a3;
      LODWORD(v52) = a2[3];
      HIDWORD(v52) = a2[2];
      v53 = a2[1];
      v54 = *a2;
      v64 = *((_QWORD *)v20 + 15);
      v65 = *((_QWORD *)v20 + 14);
      LODWORD(v55) = v20[26];
      v66 = *((_QWORD *)v20 + 12);
      v67 = *((_QWORD *)v20 + 11);
      HIDWORD(v55) = v20[20];
      v71 = *((_QWORD *)v20 + 9);
      v36 = v20[8];
      v69 = *((_QWORD *)v20 + 3);
      v38 = *v20;
      v70 = *((_QWORD *)v20 + 16);
      v39 = v20[16];
      v61 = *((_QWORD *)v20 + 7);
      v42 = v20[2];
      v60 = 0LL;
      v24 = (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL);
      v62 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v23,
        (unsigned __int8 *)dword_1804B7A7F,
        v24,
        v23,
        (__int64)&v60,
        (__int64)&v62,
        (__int64)&v42,
        (const char **)&v61,
        (__int64)&v39,
        (const char **)&v70,
        (__int64)&v38,
        (const WCHAR **)&v69,
        (__int64)&v36,
        (const char **)&v71,
        (__int64)&v55 + 4,
        (const char **)&v67,
        (const WCHAR **)&v66,
        (__int64)&v55,
        (const char **)&v65,
        (const WCHAR **)&v64,
        (__int64)&v68,
        (__int64)&v54,
        (__int64)&v53,
        (__int64)&v52 + 4,
        (__int64)&v52,
        (__int64)&v51,
        (__int64)&v50,
        (__int64)&v49 + 4,
        (__int64)&v49,
        (__int64)&v48,
        (__int64)&v47,
        (__int64)&v46 + 4,
        (__int64)&v46,
        (__int64)&v45,
        (__int64)&v44,
        (__int64)&v43 + 4,
        (__int64)&v43,
        (__int64)&v37,
        (__int64)&v41,
        (__int64)&v40,
        (__int64)&v58,
        (const WCHAR **)&v63,
        (__int64)&v57,
        (__int64)&v35,
        (__int64)&v34,
        (__int64)&v33,
        (__int64)&v32,
        (__int64)&v59,
        (__int64)&v56);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}

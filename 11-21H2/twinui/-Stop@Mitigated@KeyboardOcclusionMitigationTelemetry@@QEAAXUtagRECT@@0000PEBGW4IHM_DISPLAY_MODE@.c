/*
 * XREFs of ?Stop@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXUtagRECT@@0000PEBGW4IHM_DISPLAY_MODE@@_N33333@Z @ 0x1800A4F10
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18009C78C (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180011C88 (-zInternalStop@-$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_Tl.c)
 *     _tlgKeywordOn @ 0x18004C59C (_tlgKeywordOn.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004D7F8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VKeyboardOcclusionMitigationLogging@@@details@wil@@QEAAPEAVKeyboardOcclusionMitigationLogging@@P6AXXZ@Z @ 0x1800A5110 (-get@-$static_lazy@VKeyboardOcclusionMitigationLogging@@@details@wil@@QEAAPEAVKeyboardOcclusionM.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U1@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U4@U2@U?$_tlgWrapperByVal@$00@@U5@U5@U5@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645634444444444444444444464AEBU?$_tlgWrapperByVal@$00@@77744@Z @ 0x18029C73C (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_18029C73C.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U1@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U?$_tlgWrapSz@G@@U2@U?$_tlgWrapperByVal@$00@@U4@U4@U4@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4344444444444444444444AEBU?$_tlgWrapSz@G@@4AEBU?$_tlgWrapperByVal@$00@@66644@Z @ 0x18029CCE0 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U1@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U.c)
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
  __int64 v20; // rcx
  __int64 v21; // rax
  _DWORD *v22; // rdi
  int *v23; // rdi
  __int64 v24; // rcx
  __int64 v25; // rax
  int v26; // r9d
  int v27; // r8d
  DWORD CurrentThreadId; // eax
  __int64 v29; // r8
  int v30; // eax
  char v31; // [rsp+198h] [rbp-80h] BYREF
  char v32; // [rsp+199h] [rbp-7Fh] BYREF
  char v33; // [rsp+19Ah] [rbp-7Eh] BYREF
  char v34; // [rsp+19Bh] [rbp-7Dh] BYREF
  int v35; // [rsp+19Ch] [rbp-7Ch] BYREF
  int v36; // [rsp+1A0h] [rbp-78h] BYREF
  int v37; // [rsp+1A4h] [rbp-74h] BYREF
  int v38; // [rsp+1A8h] [rbp-70h] BYREF
  int v39; // [rsp+1ACh] [rbp-6Ch] BYREF
  DWORD v40; // [rsp+1B0h] [rbp-68h] BYREF
  int v41; // [rsp+1B4h] [rbp-64h] BYREF
  __int64 v42; // [rsp+1B8h] [rbp-60h] BYREF
  int v43; // [rsp+1C0h] [rbp-58h] BYREF
  int v44; // [rsp+1C4h] [rbp-54h] BYREF
  __int64 v45; // [rsp+1C8h] [rbp-50h] BYREF
  int v46; // [rsp+1D0h] [rbp-48h] BYREF
  int v47; // [rsp+1D4h] [rbp-44h] BYREF
  __int64 v48; // [rsp+1D8h] [rbp-40h] BYREF
  int v49; // [rsp+1E0h] [rbp-38h] BYREF
  int v50; // [rsp+1E4h] [rbp-34h] BYREF
  __int64 v51; // [rsp+1E8h] [rbp-30h] BYREF
  int v52; // [rsp+1F0h] [rbp-28h] BYREF
  int v53; // [rsp+1F4h] [rbp-24h] BYREF
  __int64 v54; // [rsp+1F8h] [rbp-20h] BYREF
  int v55; // [rsp+200h] [rbp-18h] BYREF
  int v56; // [rsp+204h] [rbp-14h] BYREF
  int v57; // [rsp+208h] [rbp-10h] BYREF
  int v58; // [rsp+20Ch] [rbp-Ch] BYREF
  __int64 v59; // [rsp+210h] [rbp-8h] BYREF
  __int64 v60; // [rsp+218h] [rbp+0h] BYREF
  __int64 v61; // [rsp+220h] [rbp+8h] BYREF
  __int64 v62; // [rsp+228h] [rbp+10h] BYREF
  __int64 v63; // [rsp+230h] [rbp+18h] BYREF
  __int64 v64; // [rsp+238h] [rbp+20h] BYREF
  __int64 v65; // [rsp+240h] [rbp+28h] BYREF
  __int64 v66; // [rsp+248h] [rbp+30h] BYREF
  __int64 v67; // [rsp+250h] [rbp+38h] BYREF
  __int64 v68; // [rsp+258h] [rbp+40h] BYREF
  __int64 v69; // [rsp+260h] [rbp+48h] BYREF
  __int64 v70; // [rsp+268h] [rbp+50h] BYREF

  v14 = *(int **)(a1 + 48);
  v19 = v14[19];
  if ( v19 >= 0 || v19 != v14[22] || (v23 = v14 + 20, v14 == (int *)-80LL) )
  {
    wil::ActivityBase<KeyboardOcclusionMitigationLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v21 = wil::details::static_lazy<KeyboardOcclusionMitigationLogging>::get(
            v20,
            _lambda_24b97ecbfe38ab0aee408a4705882b7f_::_lambda_invoker_cdecl_);
    v22 = *(_DWORD **)(v21 + 8);
    if ( *v22 > 5u && tlgKeywordOn(*(_QWORD *)(v21 + 8), 0x400000000000LL) )
    {
      v41 = a14;
      v38 = a13;
      v34 = a12;
      v33 = a11;
      v32 = a10;
      v31 = a9;
      v37 = a8;
      v59 = a7;
      v35 = a6[3];
      v54 = *(_QWORD *)(a6 + 1);
      v53 = *a6;
      v61 = 50331648LL;
      v52 = a5[3];
      v51 = *(_QWORD *)(a5 + 1);
      v50 = *a5;
      v49 = a4[3];
      v48 = *(_QWORD *)(a4 + 1);
      v47 = *a4;
      v46 = a3[3];
      v45 = *(_QWORD *)(a3 + 1);
      v44 = *a3;
      v43 = a2[3];
      v42 = *(_QWORD *)(a2 + 1);
      v36 = *a2;
      CurrentThreadId = GetCurrentThreadId();
      v29 = *(_QWORD *)(a1 + 48);
      v40 = CurrentThreadId;
      v30 = *(_DWORD *)(v29 + 76);
      v60 = 0LL;
      v39 = v30;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (int)v22,
        (int)&dword_1804B2357,
        (__int64)&v60,
        (__int64)&v39,
        (__int64)&v40,
        (__int64)&v61,
        (__int64)&v36,
        (__int64)&v42,
        (__int64)&v42 + 4,
        (__int64)&v43,
        (__int64)&v44,
        (__int64)&v45,
        (__int64)&v45 + 4,
        (__int64)&v46,
        (__int64)&v47,
        (__int64)&v48,
        (__int64)&v48 + 4,
        (__int64)&v49,
        (__int64)&v50,
        (__int64)&v51,
        (__int64)&v51 + 4,
        (__int64)&v52,
        (__int64)&v53,
        (__int64)&v54,
        (__int64)&v54 + 4,
        (__int64)&v35,
        (__int64)&v59,
        (__int64)&v37,
        (__int64)&v31,
        (__int64)&v32,
        (__int64)&v33,
        (__int64)&v34,
        (__int64)&v38,
        (__int64)&v41);
    }
  }
  else
  {
    wil::ActivityBase<KeyboardOcclusionMitigationLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v25 = wil::details::static_lazy<KeyboardOcclusionMitigationLogging>::get(
            v24,
            _lambda_24b97ecbfe38ab0aee408a4705882b7f_::_lambda_invoker_cdecl_);
    if ( **(_DWORD **)(v25 + 8) > 5u && tlgKeywordOn(*(_QWORD *)(v25 + 8), 0x400000000000LL) )
    {
      v55 = a14;
      v58 = a13;
      v31 = a12;
      v32 = a11;
      v33 = a10;
      v34 = a9;
      v56 = a8;
      v62 = a7;
      v57 = a6[3];
      v39 = a6[2];
      v40 = a6[1];
      v36 = *a6;
      v67 = 50331648LL;
      LODWORD(v42) = a5[3];
      HIDWORD(v42) = a5[2];
      v43 = a5[1];
      v44 = *a5;
      LODWORD(v45) = a4[3];
      HIDWORD(v45) = a4[2];
      v46 = a4[1];
      v47 = *a4;
      LODWORD(v48) = a3[3];
      HIDWORD(v48) = a3[2];
      v49 = a3[1];
      v50 = *a3;
      LODWORD(v51) = a2[3];
      HIDWORD(v51) = a2[2];
      v52 = a2[1];
      v53 = *a2;
      v63 = *((_QWORD *)v23 + 15);
      v64 = *((_QWORD *)v23 + 14);
      LODWORD(v54) = v23[26];
      v65 = *((_QWORD *)v23 + 12);
      v66 = *((_QWORD *)v23 + 11);
      HIDWORD(v54) = v23[20];
      v70 = *((_QWORD *)v23 + 9);
      v35 = v23[8];
      v68 = *((_QWORD *)v23 + 3);
      v37 = *v23;
      v69 = *((_QWORD *)v23 + 16);
      v38 = v23[16];
      v60 = *((_QWORD *)v23 + 7);
      v41 = v23[2];
      v59 = 0LL;
      v27 = *(_QWORD *)(a1 + 48) + 8;
      v61 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v26,
        (int)&dword_1804B1FD2,
        v27,
        (__int64)&v59,
        (__int64)&v61,
        (__int64)&v41,
        (__int64)&v60,
        (__int64)&v38,
        (__int64)&v69,
        (__int64)&v37,
        (__int64)&v68,
        (__int64)&v35,
        (__int64)&v70,
        (__int64)&v54 + 4,
        (__int64)&v66,
        (__int64)&v65,
        (__int64)&v54,
        (__int64)&v64,
        (__int64)&v63,
        (__int64)&v67,
        (__int64)&v53,
        (__int64)&v52,
        (__int64)&v51 + 4,
        (__int64)&v51,
        (__int64)&v50,
        (__int64)&v49,
        (__int64)&v48 + 4,
        (__int64)&v48,
        (__int64)&v47,
        (__int64)&v46,
        (__int64)&v45 + 4,
        (__int64)&v45,
        (__int64)&v44,
        (__int64)&v43,
        (__int64)&v42 + 4,
        (__int64)&v42,
        (__int64)&v36,
        (__int64)&v40,
        (__int64)&v39,
        (__int64)&v57,
        (__int64)&v62,
        (__int64)&v56,
        (__int64)&v34,
        (__int64)&v33,
        (__int64)&v32,
        (__int64)&v31,
        (__int64)&v58,
        (__int64)&v55);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}

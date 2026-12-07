/*
 * XREFs of ?SpeedHitTest@CSpatialProcessor@@SA?AVCInputDest@@PEAU_InputHitTestRequest@@PEAU_InputHitTestResult@@@Z
 * Callers:
 *     DCompHitTest
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapSz@G@@U2@U2@U2@U2@U3@U?$_tlgWrapSz@D@@U2@U2@U4@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapSz@G@@44445AEBU?$_tlgWrapSz@D@@446444444444444444444@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U2@U?$_tlgWrapSz@G@@U4@U4@U4@U4@U4@U4@U4@U4@U2@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@44AEBU?$_tlgWrapSz@G@@66666666443@Z
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 *     ?Enabled@InputTraceLogging@@CA_NW4InputTraceKeywords@@E@Z
 *     ?GetBaseWindow@CInputDest@@QEBAPEAUtagBWND@@XZ
 *     ?GetThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?GetUserWindow@CInputDest@@QEBAPEAUtagWND@@XZ
 *     ?GetWindowDetails@InputTraceLogging@@SA?AUWindowDetails@1@PEBUtagWND@@PEBUtagBWND@@@Z
 *     ?PointerTypeToString@InputTraceLogging@@CAPEBDK@Z
 *     ?ResolveDcompHitTestResultToInputDest@CSpatialProcessor@@CA?AVCInputDest@@AEBU_InputHitTestResult@@K_K@Z
 *     ?RoutingModeToString@InputTraceLogging@@CAPEBDW4INPUT_DESTINATION_ROUTING_MODE@@@Z
 *     ?SatisfyNonPointerInputSinkInfoRequest@CSpatialProcessor@@KAXAEBU_InputHitTestResult@@@Z
 *     ?SetEmpty@CInputDest@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 *     ApiSetAddMagnificationOutputTransform
 *     ApiSetClientCallDitThread
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_ddd
 */

_DWORD *__fastcall CSpatialProcessor::SpeedHitTest(_DWORD *a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  char v7; // r15
  _DWORD *v8; // r12
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  char v10; // dl
  int v11; // ecx
  const wchar_t *v12; // rax
  const wchar_t *v13; // rax
  const wchar_t *v14; // rax
  const wchar_t *v15; // rax
  const wchar_t *v16; // rax
  const wchar_t *v17; // rax
  const wchar_t *v18; // rax
  const wchar_t *v19; // rax
  bool v20; // zf
  int v21; // ecx
  const wchar_t *v22; // rax
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rax
  char v26; // dl
  CInputDest *v27; // rax
  __int64 v28; // r8
  __int64 v29; // r9
  int v30; // r15d
  __int64 v31; // r14
  CInputDest *v32; // rcx
  struct tagWND *UserWindow; // rax
  __int64 v34; // r8
  __int64 WindowDetails; // rax
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  int v38; // ecx
  __int64 v39; // r8
  __int64 v40; // r9
  int v42; // [rsp+120h] [rbp-80h] BYREF
  int v43; // [rsp+124h] [rbp-7Ch] BYREF
  __int64 v44; // [rsp+128h] [rbp-78h] BYREF
  __int64 v45; // [rsp+130h] [rbp-70h] BYREF
  __int64 v46; // [rsp+138h] [rbp-68h] BYREF
  int v47; // [rsp+140h] [rbp-60h] BYREF
  int v48; // [rsp+144h] [rbp-5Ch] BYREF
  int v49; // [rsp+148h] [rbp-58h] BYREF
  int v50; // [rsp+14Ch] [rbp-54h] BYREF
  int v51; // [rsp+150h] [rbp-50h] BYREF
  int v52; // [rsp+154h] [rbp-4Ch] BYREF
  int v53; // [rsp+158h] [rbp-48h] BYREF
  __int64 v54; // [rsp+160h] [rbp-40h] BYREF
  __int64 v55; // [rsp+168h] [rbp-38h] BYREF
  __int64 v56; // [rsp+170h] [rbp-30h] BYREF
  __int64 v57; // [rsp+178h] [rbp-28h] BYREF
  __int64 v58; // [rsp+180h] [rbp-20h] BYREF
  __int64 v59; // [rsp+188h] [rbp-18h] BYREF
  __int64 v60; // [rsp+190h] [rbp-10h] BYREF
  __int64 v61; // [rsp+198h] [rbp-8h] BYREF
  __int64 v62; // [rsp+1A0h] [rbp+0h] BYREF
  __int64 v63; // [rsp+1A8h] [rbp+8h] BYREF
  __int64 v64; // [rsp+1B0h] [rbp+10h] BYREF
  __int64 v65; // [rsp+1B8h] [rbp+18h] BYREF
  __int64 v66; // [rsp+1C0h] [rbp+20h] BYREF
  __int128 v67; // [rsp+1C8h] [rbp+28h] BYREF
  __int64 v68; // [rsp+1D8h] [rbp+38h] BYREF
  __int64 v69; // [rsp+1E0h] [rbp+40h] BYREF
  __int64 v70; // [rsp+1E8h] [rbp+48h] BYREF
  __int64 v71; // [rsp+1F0h] [rbp+50h] BYREF
  __int128 v72; // [rsp+1F8h] [rbp+58h]
  __int128 v73; // [rsp+208h] [rbp+68h]
  __int64 v74; // [rsp+218h] [rbp+78h]
  _BYTE v75[48]; // [rsp+220h] [rbp+80h] BYREF
  _BYTE v76[80]; // [rsp+250h] [rbp+B0h] BYREF
  __int128 v77; // [rsp+2A0h] [rbp+100h]

  memset(a1, 0, 0x70uLL);
  v6 = 0;
  *((_BYTE *)a1 + 112) = 0;
  if ( !*(_DWORD *)a2 || (v7 = 0, *(_DWORD *)a2 == 6) )
  {
    v7 = 1;
  }
  v8 = (_DWORD *)(a2 + 20);
  ApiSetAddMagnificationOutputTransform(a2 + 20);
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v10 = 0;
  }
  if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_ddd(
      WPP_GLOBAL_Control->Logger,
      v10,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      2u,
      0xAu,
      (GUID *)&WPP_8407c04bf99d3dadbf70c01c79b8bf56_Traceguids,
      *(_DWORD *)a2,
      *v8,
      *(_DWORD *)(a2 + 24));
  }
  if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 2LL) )
  {
    v11 = *(_DWORD *)(a2 + 56);
    v46 = *(_QWORD *)(a2 + 64);
    v42 = *(_DWORD *)(a2 + 60);
    v12 = L"ControlDown";
    if ( (v11 & 0x100) == 0 )
    {
      v12 = &word_1C0240020;
    }
    LODWORD(v44) = v11;
    v64 = (__int64)v12;
    v13 = L"EraserDown";
    if ( (v11 & 0x80u) == 0 )
    {
      v13 = &word_1C0240020;
    }
    v63 = (__int64)v13;
    v14 = L"BarrelButtonDown";
    if ( (v11 & 0x40) == 0 )
    {
      v14 = &word_1C0240020;
    }
    v62 = (__int64)v14;
    v15 = L"NoHoverPointer";
    if ( (v11 & 0x20) == 0 )
    {
      v15 = &word_1C0240020;
    }
    v61 = (__int64)v15;
    v16 = L"TouchTargeting";
    if ( (v11 & 0x10) == 0 )
    {
      v16 = &word_1C0240020;
    }
    v60 = (__int64)v16;
    v17 = L"ButtonDown";
    if ( (v11 & 8) == 0 )
    {
      v17 = &word_1C0240020;
    }
    v59 = (__int64)v17;
    v18 = L"WheelHorizontal";
    if ( (v11 & 4) == 0 )
    {
      v18 = &word_1C0240020;
    }
    v58 = (__int64)v18;
    v19 = L"WheelIncreasing";
    if ( (v11 & 2) == 0 )
    {
      v19 = &word_1C0240020;
    }
    v20 = (v11 & 1) == 0;
    v21 = *(_DWORD *)a2;
    v57 = (__int64)v19;
    v22 = L"MouseWheel";
    if ( v20 )
    {
      v22 = &word_1C0240020;
    }
    v56 = (__int64)v22;
    HIDWORD(v44) = *(_DWORD *)(a2 + 24);
    LODWORD(v45) = *v8;
    v55 = (__int64)InputTraceLogging::PointerTypeToString(v21);
    v43 = *(_DWORD *)(a2 + 12);
    v54 = *(_QWORD *)(a2 + 48);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (__int64)&dword_1C027F830,
      (unsigned __int8 *)dword_1C0255A7E,
      v23,
      v24,
      (__int64)&v54,
      (__int64)&v43,
      (void **)&v55,
      (__int64)&v45,
      (__int64)&v44 + 4,
      (const WCHAR **)&v56,
      (const WCHAR **)&v57,
      (const WCHAR **)&v58,
      (const WCHAR **)&v59,
      (const WCHAR **)&v60,
      (const WCHAR **)&v61,
      (const WCHAR **)&v62,
      (const WCHAR **)&v63,
      (const WCHAR **)&v64,
      (__int64)&v44,
      (__int64)&v42,
      (__int64)&v46);
  }
  v25 = SGDGetUserSessionState(v9);
  if ( (unsigned int)ApiSetClientCallDitThread(*(_QWORD *)(v25 + 3448), a2, a3) )
  {
    if ( qword_1C028E630 && (int)qword_1C028E630() >= 0 && qword_1C028E638 )
    {
      qword_1C028E638(a3 + 16);
    }
    if ( v7 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v26 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v26 = 0;
      }
      if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v26,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          4u,
          2u,
          0xBu,
          (GUID *)&WPP_8407c04bf99d3dadbf70c01c79b8bf56_Traceguids);
      }
      if ( *a1 )
      {
        v42 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 78);
      }
      CSpatialProcessor::SatisfyNonPointerInputSinkInfoRequest((const struct _InputHitTestResult *)a3);
    }
    else
    {
      v27 = CSpatialProcessor::ResolveDcompHitTestResultToInputDest(
              (CInputDest *)v76,
              (_QWORD *)a3,
              *(_DWORD *)a2,
              *(_QWORD *)(a2 + 48));
      CInputDest::operator=((__int64)a1, v27);
      CInputDest::SetEmpty((CInputDest *)v76);
      if ( *a1 && !CInputDest::GetThreadInfo((CInputDest *)a1) )
      {
        v42 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 89);
      }
    }
    if ( *(_QWORD *)(a3 + 8) )
    {
      if ( (unsigned int)dword_1C027F830 > 5 && tlgKeywordOn((__int64)&dword_1C027F830, 4LL) )
      {
        v43 = 1;
        v46 = v28;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
          (__int64)&dword_1C027F830,
          byte_1C0255A46,
          v28,
          v29,
          (__int64)&v46,
          (__int64)&v43);
      }
      NtClose(*(HANDLE *)(a3 + 8));
      *(_QWORD *)(a3 + 8) = 0LL;
      if ( !*a1 )
      {
        *(_DWORD *)(a3 + 80) = 0;
      }
    }
  }
  v30 = *(_DWORD *)(a2 + 12);
  v31 = *(_QWORD *)(a2 + 48);
  if ( InputTraceLogging::Enabled(0) )
  {
    CInputDest::GetBaseWindow((CInputDest *)a1);
    UserWindow = CInputDest::GetUserWindow(v32);
    WindowDetails = InputTraceLogging::GetWindowDetails((__int64)v75, (__int64)UserWindow, v34);
    v36 = *(_OWORD *)(WindowDetails + 16);
    v72 = *(_OWORD *)WindowDetails;
    v74 = *(_QWORD *)(WindowDetails + 32);
    v37 = *((_OWORD *)a1 + 5);
    v73 = v36;
    v77 = v37;
    if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 2LL) )
    {
      v38 = *(_DWORD *)(a3 + 100);
      v43 = *(_DWORD *)(a3 + 76);
      LODWORD(v45) = *(_DWORD *)(a3 + 72);
      v44 = *(_QWORD *)(a3 + 64);
      v42 = *(_DWORD *)(a3 + 60);
      LODWORD(v65) = *(_DWORD *)(a3 + 56);
      v47 = *(_DWORD *)(a3 + 52);
      v48 = *(_DWORD *)(a3 + 48);
      v49 = *(_DWORD *)(a3 + 44);
      v50 = *(_DWORD *)(a3 + 40);
      v51 = *(_DWORD *)(a3 + 36);
      v52 = *(_DWORD *)(a3 + 32);
      v53 = *(_DWORD *)(a3 + 28);
      LODWORD(v54) = *(_DWORD *)(a3 + 24);
      LODWORD(v55) = *(_DWORD *)(a3 + 20);
      LODWORD(v56) = *(_DWORD *)(a3 + 16);
      LODWORD(v57) = *(_DWORD *)(a3 + 104);
      LODWORD(v58) = *(_DWORD *)(a3 + 96);
      v66 = (__int64)InputTraceLogging::RoutingModeToString(v38);
      LODWORD(v59) = *(_DWORD *)(a3 + 80);
      if ( HIDWORD(v77) == 2 )
      {
        v6 = -(BYTE8(v77) & 1);
      }
      v67 = v72;
      LODWORD(v61) = HIDWORD(v74);
      LODWORD(v62) = v74;
      LODWORD(v63) = HIDWORD(v73);
      LODWORD(v64) = DWORD2(v73);
      v68 = v73;
      v69 = *(_QWORD *)a3;
      v70 = *(_QWORD *)(a3 + 8);
      LODWORD(v60) = v6;
      LODWORD(v46) = v30;
      v71 = v31;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1C027F830,
        (unsigned __int8 *)dword_1C02558F2,
        v39,
        v40,
        (__int64)&v71,
        (__int64)&v46,
        (__int64)&v70,
        (__int64)&v69,
        (const WCHAR **)&v68,
        (__int64)&v64,
        (__int64)&v63,
        (__int64)&v62,
        (__int64)&v61,
        (const WCHAR **)&v67 + 1,
        (void **)&v67,
        (__int64)&v60,
        (__int64)&v59,
        (void **)&v66,
        (__int64)&v58,
        (__int64)&v57,
        (__int64)&v56,
        (__int64)&v55,
        (__int64)&v54,
        (__int64)&v53,
        (__int64)&v52,
        (__int64)&v51,
        (__int64)&v50,
        (__int64)&v49,
        (__int64)&v48,
        (__int64)&v47,
        (__int64)&v65,
        (__int64)&v42,
        (__int64)&v44,
        (__int64)&v44 + 4,
        (__int64)&v45,
        (__int64)&v43);
    }
  }
  return a1;
}

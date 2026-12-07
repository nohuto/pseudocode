/*
 * XREFs of ?MouseHitTest@CMouseProcessor@@AEAA?AVCInputDest@@PEAUtagPOINT@@PEBU_SUBPIXELS@@AEBVCMouseEvent@1@W4MouseHitTestOptions@@PEAI@Z
 * Callers:
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 *     ?ProcessMouseMove@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@@Z
 *     ?ProcessMouseWheel@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U?$_tlgWrapSz@G@@U2@U2@U2@U2@U4@U3@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@4AEBU?$_tlgWrapSz@G@@4444654444@Z
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??0CInputDest@@QEAA@AEBV0@@Z
 *     ?CheckAndSendPointerPositionEffectsUpdate@CSpatialProcessor@@IEAAXKUtagPOINT@@_KIK@Z
 *     ?Enabled@InputTraceLogging@@CA_NW4InputTraceKeywords@@E@Z
 *     ?GetBaseWindow@CInputDest@@QEBAPEAUtagBWND@@XZ
 *     ?GetHitTestContext@CMouseEvent@CMouseProcessor@@QEBAKXZ
 *     ?GetNextInputStreamToken@CInputStreamTokenGenerator@CSpatialProcessor@@SAKXZ
 *     ?GetUserWindow@CInputDest@@QEBAPEAUtagWND@@XZ
 *     ?GetWindowDetails@InputTraceLogging@@SA?AUWindowDetails@1@PEBUtagWND@@PEBUtagBWND@@@Z
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?MouseSpeedHitTest@CMouseProcessor@@CA?AUtagINPUTDEST@@PEAUtagPOINT@@PEBU_SUBPIXELS@@GG_KKPEAXW4DIT_HITTESTATTRIBUTES@@KKPEAHPEAU_InputHitTestResult@@@Z
 *     ?RoutingModeToString@InputTraceLogging@@CAPEBDW4INPUT_DESTINATION_ROUTING_MODE@@@Z
 *     ?SetEmpty@CInputDest@@QEAAXXZ
 *     ?UpdateTargetForCapture@Mouse@InputTraceLogging@@SAX_KPEAUHWND__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 *     ApiSetEditionPhysicalToLogicalDPIPointWithInputDestHint
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

_OWORD *__fastcall CMouseProcessor::MouseHitTest(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        CMouseProcessor::CMouseEvent *a5,
        int a6,
        _DWORD *a7)
{
  __int64 v8; // rbx
  char v12; // r14
  unsigned int HitTestContext; // eax
  struct tagPOINT *v14; // r8
  unsigned int v15; // r10d
  HWND WindowHandle; // rax
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int64 v24; // rcx
  int v25; // eax
  unsigned int v26; // r13d
  int v27; // eax
  __int64 v28; // rcx
  int v29; // edi
  __int64 v30; // r14
  int v31; // r15d
  __int64 v32; // r12
  __int16 v33; // si
  __int16 v34; // ax
  unsigned int v35; // edx
  __int64 v36; // rdi
  _OWORD *v37; // rax
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  __int128 v41; // xmm0
  __int128 v42; // xmm1
  __int128 v43; // xmm0
  int *v44; // rcx
  bool v45; // r14
  int v46; // esi
  __int64 v47; // r15
  struct tagWND *UserWindow; // rax
  __int64 v49; // r8
  __int64 WindowDetails; // rax
  __int128 v51; // xmm1
  __int64 v52; // r8
  __int64 v53; // r9
  __int64 v54; // r8
  __int64 v55; // r9
  _OWORD *v56; // rbx
  __int128 v57; // xmm1
  __int128 v58; // xmm0
  __int128 v59; // xmm1
  __int128 v60; // xmm0
  __int128 v61; // xmm1
  __int128 v62; // xmm0
  __int64 v63; // [rsp+A0h] [rbp-80h] BYREF
  __int64 v64; // [rsp+A8h] [rbp-78h] BYREF
  __int64 v65; // [rsp+B0h] [rbp-70h] BYREF
  __int64 v66; // [rsp+B8h] [rbp-68h] BYREF
  __int64 v67; // [rsp+C0h] [rbp-60h] BYREF
  int v68; // [rsp+C8h] [rbp-58h] BYREF
  __int64 v69; // [rsp+D0h] [rbp-50h] BYREF
  __int64 v70; // [rsp+D8h] [rbp-48h] BYREF
  __int64 v71; // [rsp+E0h] [rbp-40h] BYREF
  __int128 v72; // [rsp+E8h] [rbp-38h] BYREF
  __int64 v73; // [rsp+F8h] [rbp-28h] BYREF
  __int64 v74; // [rsp+100h] [rbp-20h] BYREF
  __int64 v75; // [rsp+108h] [rbp-18h] BYREF
  __int64 v76; // [rsp+110h] [rbp-10h] BYREF
  __int128 v77; // [rsp+118h] [rbp-8h]
  __int128 v78; // [rsp+128h] [rbp+8h]
  __int64 v79; // [rsp+138h] [rbp+18h]
  _OWORD *v80; // [rsp+140h] [rbp+20h]
  _OWORD v81[7]; // [rsp+150h] [rbp+30h] BYREF
  char v82[48]; // [rsp+1C0h] [rbp+A0h] BYREF
  _OWORD v83[8]; // [rsp+1F0h] [rbp+D0h] BYREF
  _OWORD v84[8]; // [rsp+270h] [rbp+150h] BYREF
  _DWORD v85[28]; // [rsp+2F0h] [rbp+1D0h] BYREF

  v8 = *a3;
  v71 = a4;
  v70 = (__int64)a3;
  v80 = (_OWORD *)a2;
  v66 = (__int64)a5;
  v69 = (__int64)a7;
  v67 = v8;
  if ( a7 )
  {
    *a7 = 0;
  }
  v12 = 1;
  if ( (a6 & 1) != 0 )
  {
    HitTestContext = CMouseProcessor::CMouseEvent::GetHitTestContext(a5);
    CSpatialProcessor::CheckAndSendPointerPositionEffectsUpdate(
      (CSpatialProcessor *)a1,
      4,
      *v14,
      *(_QWORD *)(*((_QWORD *)a5 + 1) + 88LL),
      v15,
      HitTestContext);
    CInputDest::CInputDest((CInputDest *)v84, (__int64 **)(a1 + 3576));
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 3696), 1, 1) )
    {
      LODWORD(v63) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6140);
    }
    ApiSetEditionPhysicalToLogicalDPIPointWithInputDestHint(a3, *a3, a4, (__int64)v84);
    WindowHandle = CInputDest::GetWindowHandle((CInputDest *)v84);
    InputTraceLogging::Mouse::UpdateTargetForCapture(*(_QWORD *)(*((_QWORD *)a5 + 1) + 88LL), WindowHandle);
    v17 = v84[1];
    *(_OWORD *)a2 = v84[0];
    v18 = v84[2];
    *(_OWORD *)(a2 + 16) = v17;
    v19 = v84[3];
    *(_OWORD *)(a2 + 32) = v18;
    v20 = v84[4];
    *(_OWORD *)(a2 + 48) = v19;
    v21 = v84[5];
    *(_OWORD *)(a2 + 64) = v20;
    v22 = v84[6];
    *(_OWORD *)(a2 + 80) = v21;
    *(_OWORD *)(a2 + 96) = v22;
    *(_BYTE *)(a2 + 112) = 0;
    memset(v84, 0, 0x78uLL);
    CInputDest::SetEmpty((CInputDest *)v84);
    return (_OWORD *)a2;
  }
  else
  {
    v24 = *(_QWORD *)(*((_QWORD *)a5 + 1) + 88LL);
    *(_QWORD *)(a1 + 16) = v24;
    *(_QWORD *)(a1 + 24) = 4LL;
    if ( a6 )
    {
      LODWORD(v63) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6158);
    }
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 3696), 1, 1) )
    {
      LODWORD(v63) = 512;
    }
    else
    {
      v12 = 0;
      LODWORD(v63) = 0;
    }
    if ( *((_DWORD *)a5 + 4) == 3 )
    {
      *(_DWORD *)(a1 + 3436) = CSpatialProcessor::CInputStreamTokenGenerator::GetNextInputStreamToken(v24);
    }
    else if ( !v12 )
    {
      *(_DWORD *)(a1 + 3432) = CSpatialProcessor::CInputStreamTokenGenerator::GetNextInputStreamToken(v24);
    }
    v68 = 0;
    memset(v85, 0, sizeof(v85));
    if ( *((_DWORD *)a5 + 4) == 3 )
    {
      v25 = *(_DWORD *)(a1 + 3436);
    }
    else
    {
      v25 = *(_DWORD *)(a1 + 3432);
    }
    HIDWORD(v63) = v25;
    v26 = CMouseProcessor::CMouseEvent::GetHitTestContext(a5);
    v27 = (*(__int64 (__fastcall **)(CMouseProcessor::CMouseEvent *))(*(_QWORD *)a5 + 16LL))(a5);
    v28 = *((_QWORD *)a5 + 1);
    v29 = v27;
    v30 = *(_QWORD *)(v28 + 8);
    v31 = *(_DWORD *)(v28 + 80);
    v32 = *(_QWORD *)(v28 + 88);
    v33 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v66 + 8LL))(v66);
    v34 = (**(__int64 (__fastcall ***)(__int64))v66)(v66);
    v35 = v29 | v63;
    v36 = v70;
    v37 = (_OWORD *)CMouseProcessor::MouseSpeedHitTest(
                      (__int64)v84,
                      (_QWORD *)v70,
                      v71,
                      v34,
                      v33,
                      v32,
                      v31,
                      v30,
                      v35,
                      v26,
                      SHIDWORD(v63),
                      &v68,
                      (__int64)v85);
    v38 = v37[1];
    v81[0] = *v37;
    v39 = v37[2];
    v81[1] = v38;
    v40 = v37[3];
    v81[2] = v39;
    v41 = v37[4];
    v81[3] = v40;
    v42 = v37[5];
    v81[4] = v41;
    v43 = v37[6];
    v81[5] = v42;
    v81[6] = v43;
    CInputDest::CInputDest((CInputDest *)v83, (const struct tagINPUTDEST *)v81);
    v44 = (int *)v69;
    if ( v69 )
    {
      *(_DWORD *)v69 = v85[20];
    }
    v45 = v68 != 0;
    if ( v44 )
    {
      v46 = *v44;
    }
    else
    {
      v46 = 0;
    }
    v47 = *(_QWORD *)(*(_QWORD *)(v66 + 8) + 88LL);
    if ( InputTraceLogging::Enabled(0) )
    {
      CInputDest::GetBaseWindow((CInputDest *)v83);
      UserWindow = CInputDest::GetUserWindow((CInputDest *)v83);
      WindowDetails = InputTraceLogging::GetWindowDetails((__int64)v82, (__int64)UserWindow, v49);
      v51 = *(_OWORD *)(WindowDetails + 16);
      v77 = *(_OWORD *)WindowDetails;
      v79 = *(_QWORD *)(WindowDetails + 32);
      v78 = v51;
      if ( v45 )
      {
        if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 64LL) )
        {
          v63 = *(_QWORD *)v36;
          v64 = __PAIR64__(v8, HIDWORD(v67));
          v72 = v77;
          LODWORD(v65) = HIDWORD(v79);
          LODWORD(v69) = v79;
          LODWORD(v70) = HIDWORD(v78);
          LODWORD(v67) = DWORD2(v78);
          v73 = v78;
          LODWORD(v71) = DWORD2(v83[6]);
          v74 = (__int64)InputTraceLogging::RoutingModeToString(SDWORD1(v83[0]));
          LODWORD(v66) = v46;
          v75 = (__int64)CInputDest::GetWindowHandle((CInputDest *)v83);
          v76 = v47;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            (__int64)&dword_1C027F830,
            byte_1C0256159,
            v52,
            v53,
            (__int64)&v76,
            (__int64)&v75,
            (__int64)&v66,
            (void **)&v74,
            (__int64)&v71,
            (const WCHAR **)&v73,
            (__int64)&v67,
            (__int64)&v70,
            (__int64)&v69,
            (__int64)&v65,
            (const WCHAR **)&v72 + 1,
            (void **)&v72,
            (__int64)&v64 + 4,
            (__int64)&v64,
            (__int64)&v63,
            (__int64)&v63 + 4);
        }
      }
      else if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 64LL) )
      {
        LODWORD(v66) = *(_DWORD *)(v36 + 4);
        LODWORD(v71) = *(_DWORD *)v36;
        LODWORD(v67) = HIDWORD(v67);
        v75 = *((_QWORD *)&v77 + 1);
        v76 = v77;
        LODWORD(v69) = HIDWORD(v79);
        LODWORD(v65) = v79;
        v64 = *((_QWORD *)&v78 + 1);
        v74 = v78;
        HIDWORD(v63) = DWORD2(v83[6]);
        LODWORD(v70) = v8;
        v73 = (__int64)InputTraceLogging::RoutingModeToString(SDWORD1(v83[0]));
        LODWORD(v63) = v46;
        *((_QWORD *)&v72 + 1) = CInputDest::GetWindowHandle((CInputDest *)v83);
        *(_QWORD *)&v72 = v47;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          (__int64)&dword_1C027F830,
          (unsigned __int8 *)dword_1C025603C,
          v54,
          v55,
          (__int64)&v72,
          (__int64)&v72 + 8,
          (__int64)&v63,
          (void **)&v73,
          (__int64)&v63 + 4,
          (const WCHAR **)&v74,
          (__int64)&v64,
          (__int64)&v64 + 4,
          (__int64)&v65,
          (__int64)&v69,
          (const WCHAR **)&v75,
          (void **)&v76,
          (__int64)&v70,
          (__int64)&v67,
          (__int64)&v71,
          (__int64)&v66);
      }
    }
    v56 = v80;
    v57 = v83[1];
    *v80 = v83[0];
    v58 = v83[2];
    v56[1] = v57;
    v59 = v83[3];
    v56[2] = v58;
    v60 = v83[4];
    v56[3] = v59;
    v61 = v83[5];
    v56[4] = v60;
    v62 = v83[6];
    v56[5] = v61;
    v56[6] = v62;
    *((_BYTE *)v56 + 112) = 0;
    memset(v83, 0, 0x78uLL);
    CInputDest::SetEmpty((CInputDest *)v83);
    return v56;
  }
}

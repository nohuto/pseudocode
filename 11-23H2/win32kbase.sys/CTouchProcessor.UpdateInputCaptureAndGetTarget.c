/*
 * XREFs of ?UpdateInputCaptureAndGetTarget@CTouchProcessor@@QEAA?AVCInputDest@@PEBUCPointerInputFrame@@PEBUtagPOINTEREVENTINT@@PEAUCInputPointerNode@@IPEAGPEAIK@Z
 * Callers:
 *     ?UpdateActivePointer@CTouchProcessor@@QEAAGPEBUCPointerInputFrame@@PEAUCPointerInfoNode@@PEAVCInputDest@@PEAKPEAGPEAIKG@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@6@Z
 *     ??0CInpUnlockGuardExclusive@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ?CheckAndSendPointerPositionEffectsUpdate@CSpatialProcessor@@IEAAXKUtagPOINT@@_KIK@Z
 *     ?GetHitTestState@CPTPProcessor@@QEAAPEBUCHitTestState@@PEBUCPointerInputFrame@@@Z
 *     ?GetInputProcessContext@CTouchProcessor@@AEAAPEAUtagPROCESSINFO@@PEAX@Z
 *     ?GetNextInputStreamToken@CInputStreamTokenGenerator@CSpatialProcessor@@SAKXZ
 *     ?GetWindowDetails@InputTraceLogging@@SA?AUWindowDetails@1@PEBUtagWND@@PEBUtagBWND@@@Z
 *     ?LockExclusive@CInpLockGuard@@QEAAXXZ
 *     ?Set@CHitTestState@@QEAAXAEBVCInputDest@@IHH@Z
 *     ?SetEmpty@CInputDest@@QEAAXXZ
 *     ?SpeedHitTest@Pointer@InputTraceLogging@@SAXAEBTPOINTERINFOUNION@@AEBVCInputDest@@K_N@Z
 *     ?TestWindowFlag@CInputDest@@QEBA_NK@Z
 *     ?ThreadUnlockAndUnReference@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?TouchHitTest@CTouchProcessor@@CA?AVCInputDest@@PEBUtagPOINTEREVENTINT@@W4DIT_HITTESTATTRIBUTES@@KKPEAHPEAU_InputHitTestResult@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     ApiSetEditionIsPointerInputRedirected
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SendMessageTo
 *     WPP_RECORDER_AND_TRACE_SF_
 */

struct CInputDest *__fastcall CTouchProcessor::UpdateInputCaptureAndGetTarget(
        struct _KTHREAD **a1,
        struct CInputDest *a2,
        struct CPointerInputFrame *a3,
        __int64 a4,
        __int64 a5,
        int a6,
        _WORD *a7,
        int *a8,
        unsigned int a9)
{
  struct CInputDest *v9; // r12
  __int64 v11; // r13
  int v12; // r14d
  char v13; // r15
  char v14; // dl
  char v15; // r8
  unsigned int v16; // eax
  int v17; // eax
  __int64 v18; // r8
  __int64 v19; // rdx
  __int128 *WindowDetails; // rax
  __int128 v21; // xmm1
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  CTouchProcessor *v25; // rcx
  __int64 v26; // r8
  __int16 v27; // si
  struct tagPROCESSINFO *InputProcessContext; // rbx
  int v29; // ebx
  int v30; // eax
  __int16 v31; // bx
  struct CPointerInputFrame *v32; // rbx
  const struct CHitTestState *HitTestState; // rax
  const struct CHitTestState *v34; // rbx
  int v35; // ebx
  char v36; // bl
  int v37; // r12d
  int v38; // eax
  __int64 v39; // rcx
  __int64 v40; // r13
  int v41; // eax
  int v42; // ebx
  __int64 v43; // rbx
  CInputDest *v44; // rax
  int v45; // r8d
  char v46; // r9
  int v47; // ecx
  bool v48; // zf
  __int64 v49; // rax
  int v50; // edx
  CSpatialProcessor *v51; // r9
  int v52; // edx
  int v53; // r8d
  int v54; // ecx
  int v55; // ecx
  _WORD *v56; // rdx
  _DWORD *v57; // rdi
  __int16 v58; // si
  __int16 v59; // cx
  char v60; // dl
  int v62; // [rsp+20h] [rbp-E0h]
  int IsPointerInputRedirected; // [rsp+50h] [rbp-B0h] BYREF
  int v64; // [rsp+54h] [rbp-ACh] BYREF
  int v65; // [rsp+58h] [rbp-A8h]
  int v66; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int v67; // [rsp+60h] [rbp-A0h]
  __int64 v68; // [rsp+68h] [rbp-98h]
  int v69; // [rsp+70h] [rbp-90h]
  int v70; // [rsp+74h] [rbp-8Ch]
  struct CPointerInputFrame *v71; // [rsp+78h] [rbp-88h]
  int *v72; // [rsp+80h] [rbp-80h]
  CSpatialProcessor *v73; // [rsp+88h] [rbp-78h]
  const WCHAR *v74; // [rsp+90h] [rbp-70h] BYREF
  void *v75; // [rsp+98h] [rbp-68h] BYREF
  __int64 v76; // [rsp+A0h] [rbp-60h] BYREF
  struct CInputDest *v77; // [rsp+A8h] [rbp-58h]
  _WORD *v78; // [rsp+B0h] [rbp-50h]
  __int64 v79; // [rsp+B8h] [rbp-48h] BYREF
  int v80; // [rsp+C0h] [rbp-40h]
  int v81; // [rsp+C4h] [rbp-3Ch]
  int v82; // [rsp+C8h] [rbp-38h]
  int v83; // [rsp+CCh] [rbp-34h]
  _QWORD v84[2]; // [rsp+D0h] [rbp-30h] BYREF
  int v85; // [rsp+E0h] [rbp-20h]
  __int64 v86; // [rsp+E4h] [rbp-1Ch]
  int v87; // [rsp+ECh] [rbp-14h]
  __int128 v88; // [rsp+F0h] [rbp-10h]
  __int128 v89; // [rsp+100h] [rbp+0h]
  _BYTE v90[40]; // [rsp+118h] [rbp+18h] BYREF
  CInpLockGuard *v91; // [rsp+140h] [rbp+40h]
  _BYTE v92[40]; // [rsp+148h] [rbp+48h] BYREF
  unsigned int v93[28]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v94[112]; // [rsp+1E0h] [rbp+E0h] BYREF
  _QWORD v95[16]; // [rsp+250h] [rbp+150h] BYREF
  _BYTE v96[128]; // [rsp+2D0h] [rbp+1D0h] BYREF

  v9 = a2;
  v11 = a4;
  v77 = a2;
  v71 = a3;
  v73 = (CSpatialProcessor *)a1;
  v78 = a7;
  v68 = a4;
  v72 = a8;
  v67 = a9;
  memset(a2, 0, 0x70uLL);
  v12 = 0;
  *((_BYTE *)v9 + 112) = 0;
  v65 = a6 & 0x10000;
  v69 = a6 & 0x40004;
  v70 = a6 & 0x40000;
  if ( a1[5] != KeGetCurrentThread() )
  {
    IsPointerInputRedirected = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1888);
  }
  v13 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v14 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v14 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v15 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v15 = 0;
  }
  if ( v14 || v15 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v14,
      v15,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x41u,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  *a8 = 0;
  if ( CInputDest::TestWindowFlag((CInputDest *)(a5 + 72), 1152)
    || CInputDest::TestWindowFlag((CInputDest *)(a5 + 72), 896) )
  {
    CInputDest::SetEmpty((CInputDest *)(a5 + 72));
    v16 = *(_DWORD *)(a5 + 300) & 0xFFFFFFCF;
    *(_DWORD *)(a5 + 300) = v16;
    if ( (v16 & 0x4000) == 0 )
    {
      *(_DWORD *)(a5 + 300) = v16 | 0x4000;
      v17 = *(_DWORD *)(a5 + 164);
      if ( v17 == 1 )
      {
        v18 = *(_QWORD *)(a5 + 152);
      }
      else
      {
        v18 = 0LL;
        if ( v17 == 2 )
        {
          v19 = *(_QWORD *)(a5 + 152);
          goto LABEL_19;
        }
      }
      v19 = 0LL;
LABEL_19:
      WindowDetails = (__int128 *)InputTraceLogging::GetWindowDetails((__int64)v92, v19, v18);
      v21 = WindowDetails[1];
      v88 = *WindowDetails;
      v89 = v21;
      if ( (unsigned int)dword_1C027E2F8 > 5 && tlgKeywordOn((__int64)&dword_1C027E2F8, 0x400000000000LL) )
      {
        v64 = DWORD2(v89);
        IsPointerInputRedirected = DWORD2(v89);
        v74 = (const WCHAR *)v89;
        v75 = (void *)v88;
        v76 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v22,
          byte_1C0253C47,
          v23,
          v24,
          (__int64)&v76,
          &v75,
          &v74,
          (__int64)&IsPointerInputRedirected,
          (__int64)&v64);
      }
    }
  }
  CInputDest::operator=((__int64)v9, a5 + 72);
  if ( *(_DWORD *)v9 )
  {
    v27 = 1;
    v12 = -__CFSHR__(*(_DWORD *)(a5 + 300), 5);
    IsPointerInputRedirected = -__CFSHR__(*(_DWORD *)(a5 + 300), 6);
  }
  else
  {
    InputProcessContext = CTouchProcessor::GetInputProcessContext(v25, *(void **)(v11 + 24), v26);
    IsPointerInputRedirected = 0;
    v27 = 0;
    if ( InputProcessContext )
    {
      memset(v94, 0, sizeof(v94));
      IsPointerInputRedirected = ApiSetEditionIsPointerInputRedirected(
                                   (__int64)InputProcessContext,
                                   *(_DWORD *)(a5 + 60),
                                   (__int64)v94);
      v29 = IsPointerInputRedirected;
      CInputDest::CInputDest((CInputDest *)v95, (const struct tagINPUTDEST *)v94);
      CInputDest::operator=((__int64)v9, v95);
      CInputDest::SetEmpty((CInputDest *)v95);
      v30 = *(_DWORD *)v9;
      v12 = v29;
      if ( v29 )
      {
        if ( !v30 )
        {
          v64 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1958);
        }
      }
      else
      {
        if ( v30 )
        {
          v64 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1957);
        }
        v27 = 0;
      }
    }
  }
  v31 = 32;
  if ( !*(_DWORD *)(a5 + 232) )
  {
    if ( !*(_DWORD *)v9 )
    {
      if ( v69 && !v65 )
      {
        goto LABEL_70;
      }
      v32 = v71;
      if ( (*((_DWORD *)v71 + 57) & 0x80u) != 0 )
      {
        HitTestState = CPTPProcessor::GetHitTestState(*(CPTPProcessor **)(*((_QWORD *)v71 + 32) + 1056LL), v71);
        v34 = HitTestState;
        if ( HitTestState )
        {
          CInputDest::operator=((__int64)v9, (__int64)HitTestState);
          *v72 = *((_DWORD *)v34 + 30);
          v35 = *((_DWORD *)v34 + 31);
          v12 = -__CFSHR__(v35, 2);
          v36 = v35 & 1;
LABEL_61:
          v48 = v36 == 0;
          v31 = 32;
          if ( !v48 )
          {
            *(_DWORD *)(a5 + 300) |= 0x40u;
            v12 = 1;
          }
          goto LABEL_67;
        }
        v32 = v71;
      }
      v37 = (a6 & 0x4002000) == 0 ? 0x200 : 0;
      if ( *(_DWORD *)(a5 + 60) == 3 && (*(_DWORD *)(v11 + 20) & 4) != 0 )
      {
        v38 = *(_DWORD *)(v11 + 104);
        if ( (v38 & 1) != 0 )
        {
          v37 |= 0x40u;
        }
        if ( (v38 & 4) != 0 )
        {
          v37 |= 0x80u;
        }
      }
      CInpUnlockGuardExclusive::CInpUnlockGuardExclusive(
        (CInpUnlockGuardExclusive *)v90,
        (CSpatialProcessor *)((char *)v73 + 32),
        0LL);
      v40 = *((_QWORD *)v32 + 32);
      if ( (v37 & 0x200) == 0 || *(_DWORD *)(v40 + 24) == 7 )
      {
        if ( *(_DWORD *)(v40 + 960) )
        {
          v41 = *(_DWORD *)(v40 + 956);
          v83 = 0;
          v82 = v41;
          v79 = *(_QWORD *)(v68 + 24);
          v80 = *(_DWORD *)(v68 + 8);
          v81 = *(_DWORD *)(v68 + 180);
          SendMessageTo(19LL, &v79, 0x18u);
        }
        *(_DWORD *)(v40 + 956) = CSpatialProcessor::CInputStreamTokenGenerator::GetNextInputStreamToken(v39);
        *(_DWORD *)(v40 + 960) = 1;
      }
      v42 = *(_DWORD *)(v40 + 956);
      v66 = 0;
      memset(v93, 0, sizeof(v93));
      v62 = v42;
      v43 = v68;
      v44 = CTouchProcessor::TouchHitTest((CInputDest *)v96, v68, v37, v67, v62, (__int64)&v66, (__int64)v93);
      v9 = v77;
      CInputDest::operator=((__int64)v77, v44);
      CInputDest::SetEmpty((CInputDest *)v96);
      v45 = v93[20];
      v46 = v66 != 0;
      *v72 = v93[20];
      InputTraceLogging::Pointer::SpeedHitTest((const union POINTERINFOUNION *)(v43 + 8), v9, v45, v46);
      v36 = (unsigned int)(*((_DWORD *)v9 + 1) - 2) <= 1;
      if ( v93[26]
        && ((v47 = *(_DWORD *)(v40 + 360), (v47 & 8) == 0)
         || (v47 & 0x10) != 0
         || (*(_DWORD *)(*(_QWORD *)(v40 + 16) + 184LL) & 0x4000) != 0) )
      {
        *(_DWORD *)(a5 + 232) = v93[26];
        CInputDest::SetEmpty(v9);
        v36 = 0;
      }
      else if ( v65 )
      {
        v11 = v68;
        v49 = *((_QWORD *)v9 + 12);
        v87 = 0;
        v84[0] = v49;
        v84[1] = *(_QWORD *)(v68 + 24);
        v85 = *(_DWORD *)(v68 + 8);
        v86 = *(_QWORD *)(v68 + 40);
        SendMessageTo(5LL, v84, 0x20u);
        goto LABEL_58;
      }
      v11 = v68;
LABEL_58:
      if ( (*((_DWORD *)v71 + 57) & 0x80u) != 0 )
      {
        CHitTestState::Set((CHitTestState *)(*(_QWORD *)(*((_QWORD *)v71 + 32) + 1056LL) + 408LL), v9, *v72, v36, v36);
      }
      CInpLockGuard::LockExclusive((PERESOURCE *)v91);
      CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v90);
      goto LABEL_61;
    }
    v50 = *(_DWORD *)(v11 + 8);
    if ( (unsigned int)(v50 - 2) <= 1 )
    {
      CSpatialProcessor::CheckAndSendPointerPositionEffectsUpdate(
        v73,
        v50,
        *(struct tagPOINT *)(v11 + 40),
        *(_QWORD *)(v11 + 88),
        *(unsigned __int16 *)(a5 + 32),
        v67);
    }
  }
LABEL_67:
  if ( v65 && *(_DWORD *)v9 )
  {
    CInputDest::operator=(a5 + 72, (__int64)v9);
    v51 = v73;
    v52 = *(unsigned __int16 *)(a5 + 32);
    v53 = IsPointerInputRedirected;
    v54 = *(_DWORD *)(a5 + 300) ^ (*(_DWORD *)(a5 + 300) ^ (16 * v12)) & 0x10;
    *(_DWORD *)(a5 + 300) = v54 ^ (v54 ^ (32 * IsPointerInputRedirected)) & 0x20;
    v55 = *(_DWORD *)(v11 + 8);
    *((_QWORD *)v51 + 2) = *(_QWORD *)(v11 + 88);
    *((_DWORD *)v51 + 6) = v55;
    *((_DWORD *)v51 + 7) = v52;
    goto LABEL_74;
  }
LABEL_70:
  if ( v70 && *(_DWORD *)(a5 + 72) )
  {
    CInputDest::SetEmpty((CInputDest *)(a5 + 72));
    *(_DWORD *)(a5 + 300) &= 0xFFFFBFCF;
  }
  v53 = IsPointerInputRedirected;
LABEL_74:
  v56 = v78;
  v57 = (_DWORD *)(a5 + 300);
  v58 = *v78 | (16 * v27);
  *v78 = v58;
  if ( !v12 && (*v57 & 0x40) == 0 )
  {
    v31 = 0;
  }
  v59 = v31 | v58 | (v53 != 0 ? 0x40 : 0);
  *v56 = v59;
  *v56 = v59 | (2 * (*v57 & 0x40));
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v60 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v60 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v13 = 0;
  }
  if ( v60 || v13 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v60,
      v13,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x42u,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  return v9;
}

/*
 * XREFs of ?ProcessInput@CPTPProcessor@@QEAAXPEAX0KHHPEA_N@Z
 * Callers:
 *     ?ProcessInput@CHidInput@@EEAAJPEAXKK0@Z
 * Callees:
 *     ?CommitRimCompleteFrame@CTouchProcessor@@IEAAPEAUCPointerInputFrame@@PEAURIMCOMPLETEFRAME@@_N1@Z
 *     ?EngineInput@PTP@InputTraceLogging@@SAXPEBUCPointerInputFrame@@_N@Z
 *     ?FreeFrame@CTouchProcessor@@IEAAXPEAUCPointerInputFrame@@_N@Z
 *     ?OnInput@PTPEngineTraceProducer@@QEAAJPEAUPTPInput@@PEAUtagTPAAPSTATE@@@Z
 *     ?ProcessInput@Pointer@TelemetryDebug@InputTraceLogging@@SAXAEBUTELEMETRY_POINTER_FRAME_TIMES@@@Z
 *     ?QueryInertia@CInertiaManager@@QEBAPEBUINERTIA_INFO_INTERNAL@@UtagPOINT@@W4INERTIA_SOURCE@@@Z
 *     ?UpdateEnvironment@CPTPProcessor@@AEAAXW4EnvironmentUpdateOptions@@PEAUtagHID_POINTER_DEVICE_INFO@@@Z
 *     Feature_Backport_DisableTouchpadAAPAPI__private_IsEnabledDeviceUsage
 *     HMValidateHandleNoSecure
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CPTPProcessor::ProcessInput(
        CPTPProcessor *this,
        void *a2,
        char *a3,
        unsigned int a4,
        int a5,
        int a6,
        bool *a7)
{
  bool *v7; // r13
  __int64 v9; // r12
  __int64 v11; // rax
  char *v12; // r12
  __int64 v13; // r13
  char *v14; // rbx
  LARGE_INTEGER PerformanceCounter; // rax
  struct CPointerInputFrame *v16; // rax
  struct CPointerInputFrame *v17; // r14
  char v18; // dl
  int v19; // r15d
  __int64 v20; // rsi
  char v21; // bl
  _BOOL8 v22; // rcx
  int v23; // eax
  char *v24; // rbx
  LARGE_INTEGER v25; // rax
  __int64 v26; // r9
  LARGE_INTEGER v27; // r10
  __int64 v28; // rdx
  unsigned __int64 v29; // r8
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // rax
  __int64 v32; // rdx
  unsigned __int64 v33; // r8
  unsigned __int64 v34; // rcx
  unsigned __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rax
  bool v38; // zf
  int v39; // eax
  unsigned int v40; // r8d
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rax
  __int64 v45; // rax
  char *v46; // rcx
  __int128 v47; // xmm1
  __int128 v48; // xmm0
  __int128 v49; // xmm1
  __int128 v50; // xmm0
  __int128 v51; // xmm1
  __int128 v52; // xmm0
  __int128 v53; // xmm1
  __int64 v54; // rax
  __int128 v55; // xmm1
  __int128 v56; // xmm0
  __int128 v57; // xmm1
  __int128 v58; // xmm0
  __int128 v59; // xmm1
  __int128 v60; // xmm0

  v7 = a7;
  *((_BYTE *)this + 2388) = 0;
  *((_BYTE *)this + 48) = 0;
  v9 = a4;
  *a7 = 0;
  v11 = HMValidateHandleNoSecure((int)a2, 19);
  v12 = &a3[v9];
  if ( a3 + 240 <= v12 )
  {
    v13 = v11;
    while ( 1 )
    {
      v14 = a3;
      a3 += *(unsigned int *)a3;
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      *((LARGE_INTEGER *)this + 307) = PerformanceCounter;
      *((_QWORD *)v14 + 8) = *(_QWORD *)(v13 + 2272);
      *((LARGE_INTEGER *)v14 + 9) = PerformanceCounter;
      InputTraceLogging::TelemetryDebug::Pointer::ProcessInput((const struct TELEMETRY_POINTER_FRAME_TIMES *)(v14 + 48));
      v16 = CTouchProcessor::CommitRimCompleteFrame((struct _KTHREAD **)this, (struct RIMCOMPLETEFRAME *)v14, 1, 0);
      v17 = v16;
      if ( v16 )
      {
        break;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v18 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v18 = 0;
      }
      if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v18,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          2u,
          4u,
          0xAu,
          &WPP_14e06e2c7e7239a09fc45a455b078030_Traceguids);
      }
LABEL_54:
      if ( a3 + 240 > v12 )
      {
        v7 = a7;
        goto LABEL_56;
      }
    }
    v19 = *((_DWORD *)v14 + 49);
    InputTraceLogging::PTP::EngineInput(v16);
    v20 = *(_QWORD *)(v13 + 472);
    v21 = 0;
    v22 = *((_DWORD *)gpsi + 497) != 0;
    if ( *((_DWORD *)this + 145) != v22 )
    {
      *((_DWORD *)this + 145) = v22;
      v21 = 1;
    }
    if ( !(unsigned int)Feature_Backport_DisableTouchpadAAPAPI__private_IsEnabledDeviceUsage()
      || (!*(_DWORD *)(v20 + 268) || gptiForeground && (*(_BYTE *)(*((_QWORD *)gptiForeground + 54) + 832LL) & 1) != 0
        ? (v23 = 0)
        : (v23 = 1),
          v23 == *((_DWORD *)this + 143)) )
    {
      if ( !v21 )
      {
LABEL_23:
        v24 = (char *)this + 1124;
        *((_QWORD *)this + 67) = a2;
        *((_DWORD *)this + 138) = a5;
        *((_DWORD *)this + 139) = a6;
        *((_QWORD *)this + 68) = v17;
        memset((char *)this + 1124, 0, 0x278uLL);
        *(_QWORD *)((char *)this + 1124) = *(_QWORD *)(*((_QWORD *)v17 + 30) + 248LL);
        v25 = KeQueryPerformanceCounter(0LL);
        v26 = *((_QWORD *)this + 299);
        v27 = v25;
        v28 = *(_QWORD *)(v26 + 96);
        if ( v28 != *((_QWORD *)this + 300) )
        {
          *((_QWORD *)this + 300) = v28;
          if ( v28 )
          {
            v29 = v28 + *(_QWORD *)v24 - v25.QuadPart;
            v30 = *(_QWORD *)v24 - 1LL;
            v31 = v29;
            if ( v29 >= v30 )
            {
              v31 = *(_QWORD *)v24 - 1LL;
            }
            if ( v31 <= *(_QWORD *)((char *)this + 1756) + 1LL )
            {
              v30 = *(_QWORD *)((char *)this + 1756) + 1LL;
            }
            else if ( v29 < v30 )
            {
              v30 = v29;
            }
            *((_QWORD *)this + 302) = v30;
          }
          else
          {
            *((_QWORD *)this + 302) = 0LL;
          }
        }
        v32 = *(_QWORD *)(v26 + 104);
        if ( v32 != *((_QWORD *)this + 301) )
        {
          *((_QWORD *)this + 301) = v32;
          if ( v32 )
          {
            v33 = v32 + *(_QWORD *)v24 - v27.QuadPart;
            v34 = *(_QWORD *)v24 - 1LL;
            v35 = v33;
            if ( v33 >= v34 )
            {
              v35 = *(_QWORD *)v24 - 1LL;
            }
            if ( v35 <= *(_QWORD *)((char *)this + 1756) + 1LL )
            {
              v34 = *(_QWORD *)((char *)this + 1756) + 1LL;
            }
            else if ( v33 < v34 )
            {
              v34 = v32 + *(_QWORD *)v24 - v27.QuadPart;
            }
            *((_QWORD *)this + 303) = v34;
          }
          else
          {
            *((_QWORD *)this + 303) = 0LL;
          }
        }
        *(_QWORD *)((char *)this + 1132) = *((_QWORD *)this + 302);
        *(_QWORD *)((char *)this + 1140) = *((_QWORD *)this + 303);
        v36 = *(unsigned int *)(*((_QWORD *)v17 + 30) + 232LL);
        *((_DWORD *)this + 287) = v36;
        *((struct tagPOINT *)this + 144) = gptCursorAsync;
        *((_DWORD *)this + 290) = v19 != 0;
        if ( (*((_DWORD *)this + 99) & 1) != 0
          || (v37 = SGDGetUserSessionState(v36),
              v38 = CInertiaManager::QueryInertia(v37 + 16904, *(_QWORD *)&gptCursorAsync, 15) == 0,
              v39 = 0,
              !v38) )
        {
          v39 = 1;
        }
        *((_DWORD *)this + 291) = v39;
        v40 = 0;
        *((_DWORD *)this + 294) = -__CFSHR__(*((_DWORD *)this + 99), 2);
        *((_DWORD *)this + 292) = *((_DWORD *)v17 + 10);
        *((_DWORD *)this + 293) = *((_DWORD *)v17 + 12);
        if ( *((_DWORD *)v17 + 12) )
        {
          do
          {
            v41 = v40++;
            v42 = 480 * v41;
            v43 = 3 * v41;
            v44 = *((_QWORD *)v17 + 30);
            v43 *= 32LL;
            *(_OWORD *)((char *)this + v43 + 1180) = *(_OWORD *)(v44 + v42 + 168);
            *(_OWORD *)((char *)this + v43 + 1196) = *(_OWORD *)(v44 + v42 + 184);
            *(_OWORD *)((char *)this + v43 + 1212) = *(_OWORD *)(v44 + v42 + 200);
            *(_OWORD *)((char *)this + v43 + 1228) = *(_OWORD *)(v44 + v42 + 216);
            *(_OWORD *)((char *)this + v43 + 1244) = *(_OWORD *)(v44 + v42 + 232);
            *(_OWORD *)((char *)this + v43 + 1260) = *(_OWORD *)(v44 + v42 + 248);
            *(_DWORD *)((char *)this + v43 + 1184) = *(unsigned __int16 *)(*((_QWORD *)v17 + 30) + v42 + 160);
          }
          while ( v40 != *((_DWORD *)v17 + 12) );
        }
        PTPEngineTraceProducer::OnInput(
          *((PTPEngineTraceProducer **)this + 70),
          (CPTPProcessor *)((char *)this + 1124),
          *((_QWORD *)this + 299));
        v45 = 4LL;
        v46 = (char *)this + 1756;
        do
        {
          v47 = *((_OWORD *)v24 + 1);
          *(_OWORD *)v46 = *(_OWORD *)v24;
          v48 = *((_OWORD *)v24 + 2);
          *((_OWORD *)v46 + 1) = v47;
          v49 = *((_OWORD *)v24 + 3);
          *((_OWORD *)v46 + 2) = v48;
          v50 = *((_OWORD *)v24 + 4);
          *((_OWORD *)v46 + 3) = v49;
          v51 = *((_OWORD *)v24 + 5);
          *((_OWORD *)v46 + 4) = v50;
          v52 = *((_OWORD *)v24 + 6);
          *((_OWORD *)v46 + 5) = v51;
          v53 = *((_OWORD *)v24 + 7);
          v24 += 128;
          *((_OWORD *)v46 + 6) = v52;
          v46 += 128;
          *((_OWORD *)v46 - 1) = v53;
          --v45;
        }
        while ( v45 );
        v54 = *((_QWORD *)v24 + 14);
        v55 = *((_OWORD *)v24 + 1);
        *(_OWORD *)v46 = *(_OWORD *)v24;
        v56 = *((_OWORD *)v24 + 2);
        *((_OWORD *)v46 + 1) = v55;
        v57 = *((_OWORD *)v24 + 3);
        *((_OWORD *)v46 + 2) = v56;
        v58 = *((_OWORD *)v24 + 4);
        *((_OWORD *)v46 + 3) = v57;
        v59 = *((_OWORD *)v24 + 5);
        *((_OWORD *)v46 + 4) = v58;
        v60 = *((_OWORD *)v24 + 6);
        *((_OWORD *)v46 + 5) = v59;
        *((_OWORD *)v46 + 6) = v60;
        *((_QWORD *)v46 + 14) = v54;
        if ( *((_QWORD *)this + 68) )
        {
          CTouchProcessor::FreeFrame((struct _KTHREAD **)this, v17, 1);
          *((_QWORD *)this + 68) = 0LL;
        }
        goto LABEL_54;
      }
    }
    else
    {
      *((_DWORD *)this + 143) = v23;
    }
    CPTPProcessor::UpdateEnvironment((__int64)this, 0, (struct tagHID_POINTER_DEVICE_INFO *)v20);
    goto LABEL_23;
  }
LABEL_56:
  if ( a3 != v12 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 196);
  }
  *v7 = *((_BYTE *)this + 48);
}

/*
 * XREFs of xxxRealInternalGetMessage
 * Callers:
 *     NtUserGetMessage
 *     NtUserPeekMessage
 *     NtUserRealInternalGetMessage
 *     xxxInternalGetMessage
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ??0CInpLockGuardExclusive@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1CInpLockGuardExclusive@@QEAA@XZ
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     ?_HandleDelegatedInputWorker@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@KPEAU1@@Z
 *     ?_HandleShellHandwritingDelegatedInputWorker@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@KPEAU1@@Z
 *     ?AreMultipleThreadsAttached@tagQ@@QEBA_NXZ
 *     ?CallDelegateThread@Delivery@InputTraceLogging@@SAXPEBUtagQMSG@@@Z
 *     ?CallShellHandwritingDelegateThread@Delivery@InputTraceLogging@@SAXPEBUtagQMSG@@@Z
 *     ?DecTimerCountAndClearReadyFlag@@YAXPEAUtagTIMER@@@Z
 *     ?ForceCompletePendingPromotion@@YAXXZ
 *     ?GetMessageW@Delivery@InputTraceLogging@@SAXPEBUtagMSG@@PEBUtagTHREADINFO@@PEAUtagWND@@PEAUtagBWND@@_N@Z
 *     ?HandleProcessSpinning@@YAHXZ
 *     ?IsPointerMessageTouchpad@@YAHPEAUtagTHREADINFO@@_KG@Z
 *     ?IsPTPAllowedOnThread@@YAHPEAUtagTHREADINFO@@I_K@Z
 *     ?MarkPendingPromotion@PointerPromotion@@YAXPEAUtagTHREADINFO@@G@Z
 *     ?PopFirstPendingDelegateCapture@@YA_KPEAUtagTHREADINPUTPOINTERLIST@@@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     ?StoreQMessage@@YAXPEAUtagQMSG@@PEAUtagWND@@I_K_JK2K2KPEAUtagINPUT_MESSAGE_SOURCE@@KPEAXPEAUtagUIPI_INFO@@@Z
 *     ?TraceLoggingSysQueueLockedRetryFailed@@YAXKK@Z
 *     ?TryAttachShellFrame@@YAXPEAUtagTHREADINFO@@I@Z
 *     ?UnblockDeferredInput@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxHandleCoreMessagingQueueCompletion@@YAXPEAUtagTHREADINFO@@QEAU_FILE_IO_COMPLETION_INFORMATION@@W4tagQUEUE_COMPLETION_DRAINER@@@Z
 *     ?xxxNotifyCaptureChangeIfCaptured@@YAH_KPEAUtagWND@@H@Z
 *     ?xxxProcessMousePromotionQueue@@YAXXZ
 *     ?xxxReadPostMessage@@YAHPEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIH@Z
 *     ?xxxRealSleepThread@@YAHIKHHPEAW4SLEEP_STATUS@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxSendPostedMessage@@YAXAEBUtagMSG@@PEAU1@@Z
 *     ?xxxUpdateInputHangInfo@@YAXPEAUtagWND@@W4INPUTHANGTIME@@@Z
 *     __security_check_cookie
 *     _FreeGestureInfo
 *     _FreeTouchInputInfo
 *     _IsChild
 *     CalcWakeMask
 *     Feature_AlwaysWakeTargetThread_2__private_IsEnabledDeviceUsage
 *     Feature_LParamOlmapi32CompatTweak__private_IsEnabledDeviceUsage
 *     Feature_MTestAbSh1__private_IsEnabledDeviceUsage
 *     Feature_WParamOlmapi32CompatTweak__private_IsEnabledDeviceUsage
 *     fnHkINLPMSG
 *     FreeHidData
 *     HMValidateHandle
 *     HMValidateHandleNoRip
 *     HMValidateHandleNoSecure
 *     IsAdaptiveQueueDetachExempted
 *     IsMiPEnabledForWindow
 *     IsShellFrameHangResilient
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PhkFirstGlobalValid
 *     SetWakeBit
 *     SlowAppThreadInShellFrame
 *     TryDetachShellFrame
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_qqdd
 *     WPP_RECORDER_AND_TRACE_SF_qqq
 *     xxxClientCallDefaultInputHandler
 *     xxxClientCallDefWindowProc
 *     xxxClientCallDelegateThread
 *     xxxDoPaint
 *     xxxDoSysExpungeIfNeeded
 *     xxxReceiveMessage
 *     xxxSleepThread2
 *     zzzCalcStartCursorHide
 *     zzzReattachThreads
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall xxxRealInternalGetMessage(
        __int64 a1,
        unsigned __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int64 a5,
        unsigned int a6)
{
  struct tagWND *v9; // rsi
  int v11; // r11d
  unsigned int v12; // edx
  ULONG64 TickCountQuad; // rcx
  int v14; // r11d
  int v15; // r13d
  struct tagWND *v16; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // ecx
  __int64 v22; // rsi
  _QWORD *v23; // rdi
  __int64 v24; // rcx
  _QWORD *v25; // rbx
  char v26; // dl
  __int64 v27; // rdi
  char v28; // dl
  __int64 v29; // rsi
  int v30; // ecx
  int v31; // ebx
  unsigned int v32; // eax
  unsigned int v33; // r12d
  int v34; // r15d
  int v35; // r13d
  unsigned int v36; // r14d
  __int64 v37; // rcx
  char v38; // bl
  __int64 i; // rax
  struct tagWND *v40; // rdx
  PERESOURCE *v41; // rax
  __int64 *ThreadWin32Thread; // rax
  int v43; // ebx
  int v44; // esi
  NTSTATUS v45; // eax
  unsigned int v46; // r13d
  bool v47; // zf
  int v48; // edi
  __int16 v49; // bx
  __int64 v50; // rcx
  int v51; // eax
  unsigned __int64 v52; // r8
  int v53; // eax
  ULONG64 v54; // rbx
  int v55; // r12d
  __int64 v56; // rcx
  int v57; // edx
  unsigned int v58; // r15d
  int v59; // ebx
  struct tagWND *v60; // r14
  _QWORD *v61; // rax
  _QWORD *v62; // rbx
  __int64 v63; // rax
  _KEVENT *v64; // rcx
  int v65; // eax
  __int64 j; // rcx
  int v67; // edx
  _QWORD *k; // rbx
  _QWORD *v69; // r15
  __int64 v70; // rdx
  ULONG64 v71; // r14
  int v72; // r9d
  unsigned int v73; // edx
  _DWORD *v74; // rax
  int v75; // eax
  __int64 v76; // rcx
  __int64 v77; // rbx
  _DWORD *v78; // rdi
  __int64 v79; // rsi
  _DWORD *v80; // rax
  __int64 v81; // r8
  unsigned int *v82; // rax
  int v83; // eax
  _DWORD *v84; // rbx
  __int64 v85; // rax
  _DWORD *v86; // rax
  int v87; // eax
  _QWORD *v88; // rax
  __int64 v89; // r9
  char v90; // dl
  __int64 v91; // r10
  unsigned int v92; // edx
  __int64 v93; // rax
  __int64 v94; // rcx
  __int64 v95; // rax
  __int64 v96; // rax
  int v97; // r8d
  _QWORD *v98; // rax
  __int64 v99; // rdx
  _QWORD *v100; // rcx
  _QWORD *v101; // rdx
  int v102; // eax
  __int64 v103; // rax
  char v104; // dl
  char v105; // r14
  int IsEnabledDeviceUsage; // eax
  unsigned __int64 v107; // rdx
  __int64 v108; // r8
  __int64 m; // rcx
  int v110; // eax
  tagQ *v111; // rbx
  __int64 v112; // rbx
  __int64 v113; // rax
  int v114; // edx
  int v115; // r11d
  int v116; // eax
  unsigned int v117; // ebx
  struct tagWND *v118; // r14
  int v119; // edi
  tagQ *v120; // rcx
  __int64 v121; // rsi
  struct tagTHREADINFO *v122; // r14
  BOOL v124; // eax
  __int64 v125; // rax
  unsigned int *v127; // rbx
  __int64 v128; // rdx
  __int64 v129; // r9
  int v130; // eax
  unsigned int v131; // r12d
  __int64 *p_wParam; // rsi
  __int64 v133; // r15
  int v134; // eax
  int v135; // edi
  int v136; // eax
  int v137; // eax
  __int64 v138; // rcx
  int v139; // eax
  int v140; // eax
  __int64 *v141; // rax
  int v142; // ebx
  __int64 v143; // rbx
  __int64 v144; // rdx
  __int64 v145; // rcx
  __int64 v146; // r8
  __int64 v147; // rcx
  __int64 v148; // rdx
  __int64 v149; // rcx
  __int64 v150; // r8
  __int64 v151; // rcx
  unsigned __int16 v152; // bx
  __int64 v153; // rcx
  int v154; // eax
  int v155; // eax
  int v156; // eax
  __int64 v157; // rax
  int v158; // eax
  int v159; // ebx
  __int64 v160; // r8
  __int64 v161; // rdx
  __int64 v162; // rax
  struct CInpLockGuard *TouchProcessorLock; // rax
  void *v164; // r8
  unsigned int v165; // ebx
  __int64 v166; // r8
  __int64 v167; // rdx
  __int64 v168; // rax
  struct CInpLockGuard *v169; // rax
  void *v170; // r8
  const struct tagMSG *v171; // r14
  int v172; // eax
  int v173; // eax
  int v174; // eax
  int v175; // eax
  __int64 v176; // rax
  __int64 v177; // r9
  __int64 v178; // r8
  struct tagTHREADINFO *v179; // rax
  __int64 v180; // rcx
  __int64 v181; // rax
  __int64 v182; // rcx
  int v183; // eax
  _QWORD *v184; // rax
  _QWORD *v185; // rbx
  __int64 v186; // rax
  _KEVENT *v187; // rcx
  int v188; // eax
  _DWORD *v189; // rdx
  HWND hwnd; // rbx
  struct tagBWND *v191; // r9
  __int64 v192; // rdi
  struct tagWND **v193; // rsi
  struct tagWND *v194; // r8
  __int64 IoStatus; // [rsp+20h] [rbp-2D8h]
  ULONG_PTR IoStatusInformation; // [rsp+28h] [rbp-2D0h]
  int v197; // [rsp+30h] [rbp-2C8h]
  int AlreadySignaled; // [rsp+38h] [rbp-2C0h]
  int v199; // [rsp+70h] [rbp-288h]
  char v200; // [rsp+74h] [rbp-284h]
  unsigned int v201; // [rsp+78h] [rbp-280h]
  unsigned int v203; // [rsp+88h] [rbp-270h]
  int v204; // [rsp+98h] [rbp-260h]
  struct tagQMSG *v205; // [rsp+A0h] [rbp-258h] BYREF
  int v206; // [rsp+A8h] [rbp-250h]
  unsigned int v207; // [rsp+ACh] [rbp-24Ch]
  int v208; // [rsp+B0h] [rbp-248h] BYREF
  int v209; // [rsp+B4h] [rbp-244h]
  struct tagWND *v210; // [rsp+B8h] [rbp-240h]
  unsigned int v211; // [rsp+C0h] [rbp-238h]
  ULONG64 v212; // [rsp+C8h] [rbp-230h]
  int v213; // [rsp+D0h] [rbp-228h]
  int v214; // [rsp+D4h] [rbp-224h]
  int v215; // [rsp+D8h] [rbp-220h]
  __int64 *v216; // [rsp+E0h] [rbp-218h] BYREF
  ULONG NumEntriesRemoved; // [rsp+E8h] [rbp-210h] BYREF
  int v218; // [rsp+ECh] [rbp-20Ch] BYREF
  int v219; // [rsp+F0h] [rbp-208h] BYREF
  int v220[3]; // [rsp+F4h] [rbp-204h] BYREF
  int v221; // [rsp+100h] [rbp-1F8h]
  unsigned int v222; // [rsp+110h] [rbp-1E8h]
  unsigned int v223; // [rsp+114h] [rbp-1E4h]
  int v224; // [rsp+118h] [rbp-1E0h]
  __int64 *v225[2]; // [rsp+120h] [rbp-1D8h] BYREF
  int v226; // [rsp+130h] [rbp-1C8h]
  LARGE_INTEGER Timeout; // [rsp+138h] [rbp-1C0h] BYREF
  __int64 *v228; // [rsp+140h] [rbp-1B8h] BYREF
  __int64 *v229; // [rsp+148h] [rbp-1B0h] BYREF
  __int64 *v230; // [rsp+150h] [rbp-1A8h] BYREF
  __int64 v231; // [rsp+158h] [rbp-1A0h] BYREF
  __int128 v232; // [rsp+160h] [rbp-198h] BYREF
  __int64 v233; // [rsp+170h] [rbp-188h]
  _FILE_IO_COMPLETION_INFORMATION IoCompletionInformation; // [rsp+178h] [rbp-180h] BYREF
  tagMSG v235; // [rsp+1A8h] [rbp-150h] BYREF
  __int128 v236; // [rsp+1D8h] [rbp-120h]
  __int128 v237; // [rsp+1E8h] [rbp-110h]
  __int128 v238; // [rsp+1F8h] [rbp-100h]
  __int128 v239; // [rsp+208h] [rbp-F0h]
  __int128 v240; // [rsp+218h] [rbp-E0h]
  __int128 v241; // [rsp+228h] [rbp-D0h]
  _BYTE v242[48]; // [rsp+238h] [rbp-C0h] BYREF
  _BYTE v243[48]; // [rsp+268h] [rbp-90h] BYREF
  __int64 v244[3]; // [rsp+298h] [rbp-60h] BYREF
  int v245; // [rsp+2B0h] [rbp-48h]
  int v246; // [rsp+2B4h] [rbp-44h]

  v207 = a3;
  v216 = (__int64 *)a1;
  v232 = 0LL;
  v233 = 0LL;
  v200 = 0;
  v208 = 0;
  v212 = 0LL;
  v206 = 0;
  v203 = 0;
  v199 = 0;
  EtwTraceEndAppMessageProcessing(a6);
  if ( ((a2 + 1) & 0xFFFFFFFFFFFEFFFFuLL) == 0 )
  {
    a2 = 1LL;
LABEL_8:
    v9 = (struct tagWND *)a2;
    v210 = (struct tagWND *)a2;
    v11 = 0;
    goto LABEL_9;
  }
  if ( a2 < 2 )
  {
    goto LABEL_8;
  }
  v9 = (struct tagWND *)ValidateHwnd(a2);
  v210 = v9;
  if ( !v9 )
  {
    *(_QWORD *)a1 = 0LL;
    *(_DWORD *)(a1 + 8) = 0;
    EtwTraceBeginAppMessageProcessing(a6, 16LL, a1);
    return (unsigned int)-(a6 != 0);
  }
  *(_QWORD *)&v232 = *(_QWORD *)(gptiCurrent + 424LL);
  *(_QWORD *)(gptiCurrent + 424LL) = &v232;
  *((_QWORD *)&v232 + 1) = v9;
  HMLockObject((__int64)v9);
  v11 = 1;
LABEL_9:
  v209 = v11;
  ++*(_QWORD *)(*(_QWORD *)(gptiCurrent + 488LL) + 8LL);
  v12 = -1;
  if ( a4 )
  {
    v12 = a4;
  }
  v211 = v12;
  _InterlockedExchange(
    (volatile __int32 *)(*(_QWORD *)(gptiCurrent + 456LL) + 20LL),
    (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
  v15 = CalcWakeMask(v207, v12, WORD1(a5));
  v201 = v15;
  v224 = v15 & 0x1C07;
  if ( (v15 & 0x1C07) != 0 )
  {
    TickCountQuad = SharedUserData.TickCountQuad;
    *(_DWORD *)(gptiCurrent + 1456LL) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  }
  v221 = v15 & 7;
  if ( v221 != 7 )
  {
    if ( (v15 & 6) == 0 )
    {
      goto LABEL_22;
    }
    TickCountQuad = gptiCurrent;
    if ( !*(_QWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 112LL) )
    {
      goto LABEL_22;
    }
  }
  if ( v14 )
  {
    if ( *((_QWORD *)v9 + 2) != gptiCurrent )
    {
      goto LABEL_22;
    }
    v16 = v9;
  }
  else
  {
    if ( a2 )
    {
      goto LABEL_22;
    }
    v16 = 0LL;
  }
  xxxUpdateInputHangInfo(v16, 1);
LABEL_22:
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(TickCountQuad);
  if ( CurrentProcessWin32Process && !*(_QWORD *)CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process = 0LL;
  }
  v21 = *(_DWORD *)(CurrentProcessWin32Process + 12);
  if ( (v21 & 4) != 0 )
  {
    *(_DWORD *)(CurrentProcessWin32Process + 12) = v21 & 0xFFFFFFFB;
    zzzCalcStartCursorHide(0LL, 0);
  }
  xxxDoSysExpungeIfNeeded(gptiCurrent, v18, v19, v20);
  v204 = a5 & 1;
  if ( (a5 & 1) != 0
    && (v15 & 0x1CBF) != 0
    && (*(_DWORD *)(gptiCurrent + 1280LL) & 0x80000) != 0
    && (v15 & *(_DWORD *)(*(_QWORD *)(gptiCurrent + 456LL) + 8LL)) != 0
    && !*(_QWORD *)(*((_QWORD *)PtiCurrentShared() + 59) + 56LL)
    && !*(_QWORD *)(*((_QWORD *)PtiCurrentShared() + 59) + 48LL) )
  {
    TryAttachShellFrame(gptiCurrent);
  }
  v22 = *(_QWORD *)(gptiCurrent + 440LL);
  if ( *(_QWORD *)(gptiCurrent + 520LL)
    || (v23 = (_QWORD *)(v22 + 72), v24 = *(_QWORD *)(v22 + 72), v24 == gptiCurrent)
    && *(_QWORD *)(v22 + 80) == *(_QWORD *)(gptiCurrent + 584LL) )
  {
    v28 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v28 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v25 = (_QWORD *)(v22 + 72);
      WPP_RECORDER_AND_TRACE_SF_qqq(
        WPP_GLOBAL_Control->Logger,
        v28,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        gFullLog,
        4u,
        0x12u,
        0x14u,
        (GUID *)&WPP_d5feac5113da3ae61aab9df6ddab121e_Traceguids,
        v22,
        gptiCurrent,
        *(_QWORD *)(v22 + 72));
    }
    else
    {
      v25 = (_QWORD *)(v22 + 72);
    }
    v27 = 0LL;
    *v25 = 0LL;
    v200 = 1;
  }
  else
  {
    v25 = (_QWORD *)(v22 + 72);
    if ( v24 && !*(_DWORD *)(v24 + 916) && PhkFirstGlobalValid(gptiCurrent, 1) )
    {
      v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      if ( v26 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_qqq(
          WPP_GLOBAL_Control->Logger,
          v26,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          gFullLog,
          4u,
          0x12u,
          0x15u,
          (GUID *)&WPP_d5feac5113da3ae61aab9df6ddab121e_Traceguids,
          v22,
          gptiCurrent,
          *v23);
      }
      *v23 = 0LL;
    }
    v27 = 0LL;
  }
  v29 = gptiCurrent;
  if ( *v25 != gptiCurrent )
  {
    **(_DWORD **)(gptiCurrent + 456LL) &= ~1u;
  }
  *(_WORD *)(gptiCurrent + 888LL) = 0;
  v215 = a5 & 2;
  if ( (a5 & 2) == 0 )
  {
    v30 = *(_DWORD *)(gptiCurrent + 496LL);
    if ( (v30 & 0x80000) != 0 )
    {
      v226 = *(_DWORD *)(gptiCurrent + 496LL);
      *(_DWORD *)(*(_QWORD *)(gptiCurrent + 488LL) + 28LL) = v30 & 0xFFF7FFFF;
      _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(gptiCurrent + 456LL) + 8LL), 0x2000u);
      _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(gptiCurrent + 456LL) + 4LL), 0x2000u);
      *(_DWORD *)(gptiCurrent + 496LL) &= ~0x80000u;
    }
  }
  v222 = v15 & 0xFFFFFFBF;
  v223 = ~(v15 & 0xFFFFFFBF);
  while ( 2 )
  {
    while ( 2 )
    {
      v31 = v199;
LABEL_67:
      while ( 2 )
      {
        while ( 2 )
        {
          v32 = v203;
          while ( 1 )
          {
            v33 = v32;
            v34 = v212;
            v35 = v206;
            v36 = v212;
            v205 = 0LL;
            _InterlockedOr(
              (volatile signed __int32 *)(*(_QWORD *)(v29 + 456) + 8LL),
              *(_DWORD *)(*(_QWORD *)(v29 + 456) + 12LL));
            if ( *(_QWORD *)(v29 + 464) == gpdeskRecalcQueueAttach )
            {
              gpdeskRecalcQueueAttach = 0LL;
              if ( *(_QWORD *)(v29 + 464) )
              {
                if ( !*(_QWORD *)(*((_QWORD *)PtiCurrentShared() + 59) + 48LL)
                  && !*(_QWORD *)(*((_QWORD *)PtiCurrentShared() + 59) + 56LL) )
                {
                  zzzReattachThreads(2, 0LL, 0LL);
                }
              }
            }
            v37 = *(_QWORD *)(v29 + 456);
            *(_WORD *)(v29 + 888) |= *(_WORD *)(v37 + 4) & (unsigned __int16)v222;
            _InterlockedAnd((volatile signed __int32 *)(v37 + 4), v223);
            if ( (*(_DWORD *)(*(_QWORD *)(v29 + 456) + 8LL) & 0x40) != 0 )
            {
              if ( ((unsigned __int8)v201 & (unsigned __int8)*(_DWORD *)(*(_QWORD *)(v29 + 456) + 8LL) & 0x40) == 0 )
              {
                v199 = v31 | 0x80;
                v46 = v31 | 0x80;
                goto LABEL_252;
              }
              do
              {
                xxxReceiveMessage(v29);
              }
              while ( (*(_DWORD *)(*(_QWORD *)(v29 + 456) + 8LL) & 0x40) != 0 );
            }
            v38 = v201;
            if ( v224 != 0 && (v201 & 0x40) != 0 && *(_DWORD *)(v29 + 1172) )
            {
              do
              {
                *(_DWORD *)(v29 + 1172) = 0;
                for ( i = PopFirstPendingDelegateCapture((struct tagTHREADINPUTPOINTERLIST *)(v29 + 1136));
                      i;
                      i = PopFirstPendingDelegateCapture((struct tagTHREADINPUTPOINTERLIST *)(v29 + 1136)) )
                {
                  xxxNotifyCaptureChangeIfCaptured(i, v40);
                }
              }
              while ( *(_DWORD *)(v29 + 1172) );
              v38 = v201;
            }
            if ( *(_QWORD *)(v29 + 1512) && (v38 & 8) != 0 )
            {
              v41 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
              if ( !ExIsResourceAcquiredSharedLite(*v41) )
              {
                v213 = 0x20000;
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
              }
              ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
              if ( ThreadWin32Thread )
              {
                v27 = *ThreadWin32Thread;
              }
              memset(&IoCompletionInformation, 0, sizeof(IoCompletionInformation));
              v43 = 0;
              NumEntriesRemoved = 0;
              Timeout.QuadPart = 0LL;
              v44 = 0;
              ZwSetIoCompletionEx(*(HANDLE *)(v27 + 1472), *(HANDLE *)(v27 + 1504), 0LL, (PVOID)2, 0, 0LL);
              do
              {
                while ( 1 )
                {
                  v45 = ZwRemoveIoCompletionEx(
                          *(HANDLE *)(v27 + 1472),
                          &IoCompletionInformation,
                          1u,
                          &NumEntriesRemoved,
                          &Timeout,
                          0);
                  if ( v45 )
                  {
                    if ( v45 == STATUS_TIMEOUT )
                    {
                      v43 = 1;
                    }
                  }
                  else if ( LODWORD(IoCompletionInformation.ApcContext) == 1 )
                  {
                    v43 = 3;
                  }
                  else if ( LODWORD(IoCompletionInformation.ApcContext) == 2 )
                  {
                    v43 = 2;
                  }
                  else if ( !LODWORD(IoCompletionInformation.ApcContext) && *(_QWORD *)(v27 + 1512) )
                  {
                    v43 = LODWORD(IoCompletionInformation.ApcContext) + 4;
                    xxxHandleCoreMessagingQueueCompletion(
                      v27,
                      (ULONG64 *)&IoCompletionInformation,
                      LODWORD(IoCompletionInformation.ApcContext) + 1);
                  }
                  if ( v43 != 3 )
                  {
                    break;
                  }
                  v44 = 1;
                  v43 = 0;
                }
                v47 = v43 == 4;
                v43 = 0;
              }
              while ( v47 );
              if ( v44 )
              {
                ZwAssociateWaitCompletionPacket(
                  *(HANDLE *)(v27 + 1496),
                  *(HANDLE *)(v27 + 1472),
                  *(HANDLE *)(v27 + 1488),
                  0LL,
                  (PVOID)1,
                  0,
                  0LL,
                  0LL);
              }
              v29 = gptiCurrent;
            }
            v48 = *(_DWORD *)(*(_QWORD *)(v29 + 456) + 8LL);
            v49 = v201 & v48;
            if ( (v201 & v48) == 0 )
            {
              v46 = v199 | 0x100;
              v199 |= 0x100u;
              v27 = 0LL;
              goto LABEL_252;
            }
            v50 = *(_QWORD *)(v29 + 440);
            if ( *(_QWORD *)(v50 + 72) == v29 && (*(_DWORD *)(v50 + 396) & 0x400) != 0 )
            {
              EtwTraceInputQueueNoRemoveLocker();
              if ( (v49 & 0x3C07) != 0 )
              {
                v51 = xxxScanSysQueue(
                        (struct tagTHREADINFO *)v29,
                        (struct tagMSG *)a1,
                        (__int64)v210,
                        v207,
                        v211,
                        a5,
                        v49 & 0x3C07,
                        &v205);
                if ( v51 == 1 )
                {
                  goto LABEL_146;
                }
                if ( !v51 )
                {
                  UnblockDeferredInput((struct tagTHREADINFO *)v29);
                }
              }
              else if ( (v48 & 0x2000) != 0 )
              {
                v46 = v199 | 0x200;
                v199 |= 0x200u;
                v27 = 0LL;
                goto LABEL_252;
              }
            }
            if ( (v49 & 8) != 0 )
            {
              if ( (unsigned int)xxxReadPostMessage(
                                   (struct tagTHREADINFO *)v29,
                                   (struct tagMSG *)a1,
                                   v210,
                                   v207,
                                   v211,
                                   v204) )
              {
                if ( (a5 & 1) != 0 )
                {
                  v125 = *(unsigned int *)(a1 + 8);
                  if ( (unsigned int)v125 >= 0x400 ? 0 : (unsigned __int16)MessageTable[v125] >> 15 )
                  {
                    xxxSendPostedMessage((const struct tagMSG *)a1, (struct tagMSG *)a1);
                  }
                }
                v46 = v199 | 1;
                goto LABEL_322;
              }
              if ( (v210 || v207 <= v211 && v211 >= 0x200 && v207 <= 0x20E && (v207 || v211 != -1) && v207 > 0x60)
                && (*(_DWORD *)(v29 + 1280) & 0x20000000) != 0 )
              {
                memset(&v235, 0, sizeof(v235));
                if ( (unsigned int)xxxReadPostMessage((struct tagTHREADINFO *)v29, &v235, 0LL, 0x60u, 0x60u, 1u) )
                {
                  xxxSendPostedMessage(&v235, &v235);
                }
              }
            }
            v52 = (unsigned __int64)v210;
            if ( v210 == (struct tagWND *)1 )
            {
              v46 = v199 | 0x400;
              v199 |= 0x400u;
              v27 = 0LL;
              goto LABEL_252;
            }
            if ( (v49 & 0x3C07) == 0 )
            {
              if ( (v48 & 0x2000) == 0 )
              {
LABEL_149:
                v27 = 0LL;
                goto LABEL_150;
              }
              v46 = v199 | 0x800;
              v199 |= 0x800u;
              v27 = 0LL;
LABEL_252:
              v58 = v201;
              goto LABEL_253;
            }
            v53 = xxxScanSysQueue(
                    (struct tagTHREADINFO *)v29,
                    (struct tagMSG *)a1,
                    (__int64)v210,
                    v207,
                    v211,
                    a5,
                    v49 & 0x3C07,
                    &v205);
            if ( v53 != 2 )
            {
              break;
            }
            if ( !(unsigned int)IsShellFrameHangResilient(v29) || (v49 & 1) == 0 )
            {
              goto LABEL_149;
            }
            v27 = 0LL;
            if ( !a6 )
            {
              goto LABEL_150;
            }
            v54 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
            v52 = 0LL;
            if ( v34 )
            {
              v52 = v33;
            }
            v203 = v52;
            v55 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
            if ( v36 )
            {
              v55 = v35;
            }
            v206 = v55;
            if ( v36 )
            {
              v54 = v36;
            }
            v212 = v54;
            if ( (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24)
               - (unsigned int)v54 >= 0xFA )
            {
              if ( v55 == (_DWORD)v54 )
              {
                TraceLoggingSysQueueLockedRetryFailed();
                v206 = 0;
                v212 = v54;
                v52 = v203;
              }
LABEL_150:
              v56 = *(_QWORD *)(v29 + 456);
              v57 = *(_DWORD *)(v56 + 8) & 0x40;
              v58 = v201;
              if ( ((unsigned __int8)v201 & *(_BYTE *)(v56 + 8) & 0x40) == 0 )
              {
                if ( !v57 )
                {
                  goto LABEL_153;
                }
                v46 = v199 | 0x1000;
                v199 |= 0x1000u;
                goto LABEL_253;
              }
              if ( v57 )
              {
                do
                {
                  xxxReceiveMessage(v29);
                  v56 = *(_QWORD *)(v29 + 456);
                }
                while ( (*(_DWORD *)(v56 + 8) & 0x40) != 0 );
              }
LABEL_153:
              v59 = *(_DWORD *)(v56 + 8);
              if ( (v201 & v59) == 0 )
              {
                v46 = v199 | 0x2000;
                v199 |= 0x2000u;
                goto LABEL_253;
              }
              v60 = v210;
              if ( ((unsigned __int8)v201 & (unsigned __int8)v59 & 0x20) != 0
                && (unsigned int)xxxDoPaint((__int64)v210, a1) )
              {
                v46 = v199 | 4;
                goto LABEL_322;
              }
              if ( v215 )
              {
                goto LABEL_181;
              }
              v61 = (_QWORD *)PsGetCurrentProcessWin32Process(v56);
              v62 = v61;
              if ( v61 && !*v61 )
              {
                v62 = 0LL;
              }
              v63 = *(_QWORD *)(v29 + 432);
              if ( !*(_QWORD *)(v63 + 336) )
              {
                *(_QWORD *)(v63 + 336) = v29;
              }
              if ( *(_QWORD *)(*(_QWORD *)(v29 + 432) + 336LL) == v29 )
              {
                EtwTraceWakeInputIdle(0LL, v29);
                v64 = (_KEVENT *)v62[2];
                if ( !v64 )
                {
                  goto LABEL_169;
                }
                if ( v64 != (_KEVENT *)-1LL )
                {
                  KeSetEvent(v64, 1, 0);
                  ObfDereferenceObject((PVOID)v62[2]);
LABEL_169:
                  v62[2] = -1LL;
                }
              }
              v65 = *((_DWORD *)v62 + 3);
              if ( (v65 & 4) != 0 )
              {
                *((_DWORD *)v62 + 3) = v65 & 0xFFFFFFFB;
                zzzCalcStartCursorHide(0LL, 0);
              }
              for ( j = *(_QWORD *)(v29 + 456); (*(_DWORD *)(j + 8) & 0x40) != 0; j = *(_QWORD *)(v29 + 456) )
              {
                xxxReceiveMessage(v29);
              }
              v67 = *(_DWORD *)(j + 8) & 0x40;
              if ( ((unsigned __int8)v201 & *(_BYTE *)(j + 8) & 0x40) != 0 )
              {
                if ( v67 )
                {
                  do
                  {
                    xxxReceiveMessage(v29);
                    j = *(_QWORD *)(v29 + 456);
                  }
                  while ( (*(_DWORD *)(j + 8) & 0x40) != 0 );
                }
LABEL_177:
                v59 = *(_DWORD *)(j + 8);
                if ( (v59 & v201) == 0 )
                {
                  v46 = v199 | 0x8000;
                  v199 |= 0x8000u;
                  goto LABEL_253;
                }
LABEL_181:
                if ( ((unsigned __int8)v59 & (unsigned __int8)v201 & 0x10) != 0 )
                {
                  for ( k = *(_QWORD **)(gptiCurrent + 1264LL); ; k = (_QWORD *)*k )
                  {
                    while ( 1 )
                    {
                      if ( k == (_QWORD *)(gptiCurrent + 1264LL) )
                      {
                        v27 = 0LL;
                        v102 = 0;
                        goto LABEL_248;
                      }
                      v69 = k - 7;
                      if ( (*(_DWORD *)(k - 1) & 0x1000) == 0 )
                      {
                        break;
                      }
                      v214 = 0x20000;
                      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1290);
                      k = (_QWORD *)*k;
                    }
                    v70 = v69[11];
                    if ( !v60 || v60 == (struct tagWND *)v70 || (unsigned int)IsChild((__int64)v60, v70) )
                    {
                      break;
                    }
                  }
                  if ( (gdwExtraInstrumentations & 2) != 0 )
                  {
                    v71 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
                    v52 = (unsigned int)(v71 - *((_DWORD *)v69 + 32));
                    v72 = dword_1C03643AC;
                    if ( !dword_1C03643AC )
                    {
                      v72 = v71;
                    }
                    dword_1C03643AC = v72;
                    v73 = 0;
                    v74 = &unk_1C0317EA0;
                    do
                    {
                      if ( *((_DWORD *)v69 + 10) <= *v74 )
                      {
                        break;
                      }
                      ++v73;
                      ++v74;
                    }
                    while ( v73 < 7 );
                    v70 = 8 * (v73 + 8LL * gTimerCoalCurrentState);
                    ++*(_DWORD *)((char *)&gaTimerDeliveryDistribution + v70);
                    v75 = v52 + *(_DWORD *)((char *)&gaTimerDeliveryDistribution + v70 + 4) - *((_DWORD *)v69 + 10);
                    *(_DWORD *)((char *)&gaTimerDeliveryDistribution + v70 + 4) = v75;
                    if ( *(_DWORD *)((char *)&gaTimerDeliveryDistribution + v70) >= 0x7FFFFFFFu
                      || (v76 = 0LL, v75 >= 0x3FFFFFFF) )
                    {
                      v76 = 1LL;
                    }
                    if ( (_DWORD)v76 || (unsigned int)(v71 - v72) >= 0xEA60 )
                    {
                      v77 = 0LL;
                      v78 = &unk_1C0363C48;
                      v79 = 4LL;
                      do
                      {
                        v80 = (_DWORD *)SGDGetUserSessionState(v76, v70, v52);
                        v81 = 0LL;
                        v76 = gServiceSessionId;
                        v70 = gServiceSessionId;
                        if ( *v80 != gServiceSessionId )
                        {
                          v81 = 4LL;
                        }
                        v52 = v77 + v81;
                        *v78 = *((_DWORD *)&gTimerCoalescingSpec + v52);
                        ++v77;
                        v78 += 16;
                        --v79;
                      }
                      while ( v79 );
                      v82 = (unsigned int *)SGDGetUserSessionState(gServiceSessionId, gServiceSessionId, v52);
                      LODWORD(IoStatusInformation) = 8;
                      LODWORD(IoStatus) = 32;
                      EtwTraceTimerDelayStatistics(
                        *v82,
                        8LL,
                        4LL,
                        (__int64)&unk_1C0317EA0,
                        IoStatus,
                        IoStatusInformation,
                        (__int64)&gaTimerDeliveryDistribution);
                      dword_1C03643AC = v71;
                      LODWORD(v76) = 1;
                      v29 = gptiCurrent;
                    }
                    if ( (_DWORD)v76 )
                    {
                      memset_0(&gaTimerDeliveryDistribution, 0, 0x100uLL);
                    }
                  }
                  v83 = *((_DWORD *)v69 + 33);
                  if ( *((_DWORD *)v69 + 32) == v83 )
                  {
                    *((_DWORD *)v69 + 32) = v83;
                  }
                  if ( *(_DWORD *)(gptiCurrent + 832LL) < gUserPostMessageLimit )
                  {
                    v85 = SGDGetUserSessionState(gUserPostMessageLimit, v70, v52);
                    v86 = (_DWORD *)Win32AllocateFromPagedLookasideList(*(_QWORD *)(v85 + 16880));
                    v84 = v86;
                    if ( v86 )
                    {
                      memset_0(v86, 0, 0xA0uLL);
                      v87 = 8;
                      if ( *(_DWORD *)(gptiCurrent + 836LL) != 2 )
                      {
                        v87 = 4;
                      }
                      v84[25] |= v87;
                      v88 = *(_QWORD **)(gptiCurrent + 824LL);
                      if ( v88 )
                      {
                        *v88 = v84;
                        *((_QWORD *)v84 + 1) = *(_QWORD *)(gptiCurrent + 824LL);
                      }
                      else
                      {
                        *(_QWORD *)(gptiCurrent + 816LL) = v84;
                        *(_QWORD *)(gptiCurrent + 848LL) = 0LL;
                      }
                      *(_QWORD *)(gptiCurrent + 824LL) = v84;
                      v89 = (unsigned int)(*(_DWORD *)(gptiCurrent + 832LL) + 1);
                      *(_DWORD *)(gptiCurrent + 832LL) = v89;
                      v90 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                         && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
                         && WPP_GLOBAL_Control->Level >= 4u;
                      if ( v90 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                      {
                        WPP_RECORDER_AND_TRACE_SF_qqdd(
                          WPP_GLOBAL_Control->Logger,
                          v90,
                          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                          v89,
                          IoStatus,
                          IoStatusInformation,
                          v197,
                          AlreadySignaled);
                      }
                      v27 = 0LL;
                    }
                    else
                    {
                      UserSetLastError(8);
                      v27 = 0LL;
                      v84 = 0LL;
                    }
                  }
                  else
                  {
                    UserSetLastError(1816);
                    v27 = 0LL;
                    v84 = 0LL;
                  }
                  if ( v84 )
                  {
                    v91 = v69[11];
                    if ( v91 )
                    {
                      v92 = *(_DWORD *)(*(_QWORD *)(v91 + 40) + 288LL);
                    }
                    else
                    {
                      v93 = *(_QWORD *)(gptiCurrent + 440LL);
                      v94 = *(_QWORD *)(v93 + 128);
                      if ( v94 )
                      {
                        v95 = *(_QWORD *)(v94 + 16);
                      }
                      else
                      {
                        v95 = *(_QWORD *)(v93 + 104);
                      }
                      v92 = *(_DWORD *)(*(_QWORD *)(v95 + 432) + 280LL);
                    }
                    if ( (v69[6] & 2) == 0 || (v96 = 280LL, !v69[4]) )
                    {
                      v96 = v69[4];
                    }
                    v97 = 280;
                    if ( (v69[6] & 2) == 0 )
                    {
                      v97 = 275;
                    }
                    StoreQMessage(
                      (struct tagQMSG *)v84,
                      (struct _EX_PUSH_LOCK **)v91,
                      v97,
                      v69[12],
                      v96,
                      0,
                      0LL,
                      0,
                      0LL,
                      0,
                      0LL,
                      v92,
                      0LL,
                      0LL);
                    if ( (*(_DWORD *)(gptiCurrent + 496LL) & 1) == 0 )
                    {
                      _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(gptiCurrent + 456LL) + 8LL), 0x108u);
                      _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(gptiCurrent + 456LL) + 4LL), 0x108u);
                      if ( (*(_DWORD *)(*(_QWORD *)(gptiCurrent + 456LL) + 16LL) & 0x108) != 0 )
                      {
                        KeSetEvent(*(PRKEVENT *)(gptiCurrent + 744LL), 2, 0);
                      }
                    }
                  }
                  DecTimerCountAndClearReadyFlag((struct tagTIMER *)v69);
                  v98 = v69 + 9;
                  v99 = v69[9];
                  v100 = (_QWORD *)v69[10];
                  if ( *(_QWORD **)(v99 + 8) != v69 + 9
                    || (_QWORD *)*v100 != v98
                    || (*v100 = v99,
                        *(_QWORD *)(v99 + 8) = v100,
                        v101 = (_QWORD *)gtmrListHead[1],
                        *v101 != gtmrListHead[0]) )
                  {
                    __fastfail(3u);
                  }
                  *v98 = gtmrListHead[0];
                  v69[10] = v101;
                  *v101 = v98;
                  gtmrListHead[1] = v98;
                  v102 = 1;
LABEL_248:
                  if ( v102 )
                  {
                    v31 = v199 | 8;
                    v199 |= 8u;
                    goto LABEL_67;
                  }
                  v46 = v199;
                  goto LABEL_252;
                }
                v46 = v199;
              }
              else
              {
                if ( !v67 )
                {
                  goto LABEL_177;
                }
                v46 = v199 | 0x4000;
                v199 |= 0x4000u;
              }
LABEL_253:
              v103 = *(_QWORD *)(v29 + 440);
              if ( *(_QWORD *)(v103 + 72) == v29 )
              {
                *(_QWORD *)(v103 + 80) = 0LL;
                v104 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
                    && WPP_GLOBAL_Control->Level >= 4u;
                if ( v104 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_AND_TRACE_SF_qqq(
                    WPP_GLOBAL_Control->Logger,
                    v104,
                    *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                    gFullLog,
                    4u,
                    0x12u,
                    0x16u,
                    (GUID *)&WPP_d5feac5113da3ae61aab9df6ddab121e_Traceguids);
                }
                *(_QWORD *)(*(_QWORD *)(v29 + 440) + 72LL) = 0LL;
                **(_DWORD **)(v29 + 456) &= ~1u;
                v105 = 1;
                v200 = 1;
              }
              else
              {
                v105 = v200;
              }
              IsEnabledDeviceUsage = Feature_AlwaysWakeTargetThread_2__private_IsEnabledDeviceUsage();
              m = IsEnabledDeviceUsage != 0;
              if ( IsEnabledDeviceUsage )
              {
                if ( (unsigned int)Feature_WParamOlmapi32CompatTweak__private_IsEnabledDeviceUsage()
                  || (v110 = Feature_LParamOlmapi32CompatTweak__private_IsEnabledDeviceUsage(), m = v110 != 0, v110) )
                {
                  v200 = 1;
                  goto LABEL_269;
                }
              }
              if ( v105 )
              {
LABEL_269:
                v111 = *(tagQ **)(v29 + 440);
                if ( tagQ::AreMultipleThreadsAttached(v111) )
                {
                  v107 = 0LL;
                  v112 = *((_QWORD *)v111 + 3);
                  if ( !v112 )
                  {
                    goto LABEL_279;
                  }
                  if ( (*(_DWORD *)(v112 + 100) & 0x10) != 0 )
                  {
                    goto LABEL_279;
                  }
                  v113 = *(_QWORD *)(v112 + 104);
                  if ( v113 == v29 )
                  {
                    goto LABEL_279;
                  }
                  v27 = *(_QWORD *)(v112 + 104);
                  if ( !v113 )
                  {
                    goto LABEL_279;
                  }
                  v114 = CalcWakeMask(*(_DWORD *)(v112 + 24), *(_DWORD *)(v112 + 24), 0);
                  v116 = -8265;
                  if ( *(_DWORD *)(v112 + 96) )
                  {
                    v116 = -73;
                  }
                  v107 = v116 & (unsigned int)v114;
                  if ( v115 != 786 )
                  {
                    LODWORD(v107) = v107 & 0xFFFFFF7F;
                  }
                  m = (unsigned int)v107 & *(_DWORD *)(*(_QWORD *)(v27 + 456) + 4LL);
                  if ( (_DWORD)m != (_DWORD)v107 )
                  {
LABEL_279:
                    if ( v27 )
                    {
                      SetWakeBit(v27, v107);
                    }
                  }
                }
              }
              if ( !a6 )
              {
                if ( v215 )
                {
                  goto LABEL_477;
                }
                v184 = (_QWORD *)PsGetCurrentProcessWin32Process(m);
                v185 = v184;
                if ( v184 && !*v184 )
                {
                  v185 = 0LL;
                }
                v186 = *(_QWORD *)(v29 + 432);
                if ( !*(_QWORD *)(v186 + 336) )
                {
                  *(_QWORD *)(v186 + 336) = v29;
                }
                if ( *(_QWORD *)(*(_QWORD *)(v29 + 432) + 336LL) == v29 )
                {
                  EtwTraceWakeInputIdle(0LL, v29);
                  v187 = (_KEVENT *)v185[2];
                  if ( !v187 )
                  {
                    goto LABEL_472;
                  }
                  if ( v187 != (_KEVENT *)-1LL )
                  {
                    KeSetEvent(v187, 1, 0);
                    ObfDereferenceObject((PVOID)v185[2]);
LABEL_472:
                    v185[2] = -1LL;
                  }
                }
                v188 = *((_DWORD *)v185 + 3);
                if ( (v188 & 4) != 0 )
                {
                  *((_DWORD *)v185 + 3) = v188 & 0xFFFFFFFB;
                  zzzCalcStartCursorHide(0LL, 0);
                }
                for ( m = *(unsigned int *)(*(_QWORD *)(v29 + 456) + 8LL);
                      (m & 0x40) != 0;
                      m = *(unsigned int *)(*(_QWORD *)(v29 + 456) + 8LL) )
                {
                  xxxReceiveMessage(v29);
                }
                goto LABEL_477;
              }
              v117 = 0;
              if ( v209 )
              {
                if ( v221 == 7 || (v58 & 6) != 0 && *(_QWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 112LL) )
                {
                  v118 = v210;
                  if ( *((_QWORD *)v210 + 2) == gptiCurrent )
                  {
                    v117 = 1;
                    xxxUpdateInputHangInfo(v210, 0);
                  }
                }
                else
                {
                  v118 = v210;
                }
                v119 = xxxRealSleepThread(v58, 0LL, 1, 0, 0LL);
                if ( v117 )
                {
                  xxxUpdateInputHangInfo(v118, 1);
                }
LABEL_312:
                if ( v119 )
                {
                  v27 = 0LL;
                  v31 = 0;
                  v199 = 0;
                  goto LABEL_67;
                }
                v46 |= 0x10000u;
LABEL_477:
                v171 = (const struct tagMSG *)a1;
                v133 = gptiCurrent;
LABEL_478:
                v131 = 0;
                p_wParam = (__int64 *)&v171->wParam;
                goto LABEL_479;
              }
              v208 = 0;
              v120 = *(tagQ **)(v29 + 440);
              v121 = *((_QWORD *)v120 + 10);
              v122 = (struct tagTHREADINFO *)*((_QWORD *)v120 + 9);
              if ( (*(_DWORD *)(gptiCurrent + 1280LL) & 0x40000) != 0
                && tagQ::AreMultipleThreadsAttached(v120)
                && !*(_QWORD *)(*((_QWORD *)PtiCurrentShared() + 59) + 48LL)
                && !*(_QWORD *)(*((_QWORD *)PtiCurrentShared() + 59) + 56LL)
                && !(unsigned int)IsAdaptiveQueueDetachExempted(gptiCurrent) )
              {
                v117 = gdwMDAQTimeoutDefenseInDepth;
                v206 = 0;
                v203 = 0;
                LODWORD(v212) = 0;
              }
              v119 = xxxSleepThread2(v201, v117, 1, 0, (enum SLEEP_STATUS *)&v208);
              v124 = 0;
              if ( (*(_DWORD *)(gptiCurrent + 1280LL) & 0x40000) != 0
                && tagQ::AreMultipleThreadsAttached(*(tagQ **)(gptiCurrent + 440LL)) )
              {
                m = *((_QWORD *)PtiCurrentShared() + 59);
                if ( !*(_QWORD *)(m + 48) )
                {
                  m = *((_QWORD *)PtiCurrentShared() + 59);
                  if ( !*(_QWORD *)(m + 56) && !(unsigned int)IsAdaptiveQueueDetachExempted(gptiCurrent) )
                  {
                    v124 = 1;
                  }
                }
              }
              if ( !v124
                || (m = *(_QWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 128LL), m != *(_QWORD *)(gptiCurrent + 1440LL))
                && m
                || !v208 )
              {
                v29 = gptiCurrent;
                goto LABEL_312;
              }
              v27 = 0LL;
              v178 = v121;
              v29 = gptiCurrent;
              v179 = SlowAppThreadInShellFrame(gptiCurrent, v122, v178, v208 == 2);
              v31 = v199;
              if ( v179 )
              {
                TryDetachShellFrame(gptiCurrent, (__int64)v179, v208 == 2, 0);
              }
              goto LABEL_67;
            }
            xxxSleepThread2(v201, 10LL, 1, 0, (enum SLEEP_STATUS *)&v208);
            v32 = ++v203;
            v212 = v54;
            v206 = v55;
            v31 = v199;
          }
          v27 = 0LL;
          v206 = 0;
          v203 = 0;
          v212 = 0LL;
          if ( v53 != 1 )
          {
            goto LABEL_150;
          }
LABEL_146:
          v46 = v199 | 2;
LABEL_322:
          v199 = v46;
          v127 = (unsigned int *)a1;
          v128 = *(unsigned int *)(a1 + 8);
          if ( (_DWORD)v128 == 595 && *(_QWORD *)(a1 + 24) == -1LL )
          {
            v129 = -1LL;
          }
          else
          {
            v129 = 0LL;
          }
          if ( (unsigned int)(v128 - 571) <= 1 )
          {
            p_wParam = (__int64 *)(a1 + 16);
            v133 = gptiCurrent;
            v131 = 1;
LABEL_336:
            v134 = 1;
            goto LABEL_337;
          }
          if ( (unsigned int)(v128 - 577) <= 3 || (unsigned int)(v128 - 581) <= 5 || (unsigned int)(v128 - 593) <= 2 )
          {
            v131 = 1;
            v130 = 1;
          }
          else
          {
            v130 = 0;
            v131 = 1;
          }
          p_wParam = (__int64 *)(a1 + 16);
          v133 = gptiCurrent;
          if ( v130 && (unsigned int)IsPointerMessageTouchpad(gptiCurrent, v129, *(unsigned __int16 *)p_wParam) )
          {
            goto LABEL_336;
          }
          v134 = 0;
LABEL_337:
          if ( !v134
            || (*(_DWORD *)(v133 + 1280) & 0x2000) != 0
            || (*(_DWORD *)(v133 + 1284) & 0x40) != 0
            || (v135 = 1,
                (unsigned int)IsPTPAllowedOnThread((struct tagTHREADINFO *)v133, *(_DWORD *)(a1 + 8), *p_wParam)) )
          {
            v135 = 0;
          }
          v136 = *(_DWORD *)(a1 + 8);
          if ( v136 != 842 && v136 != 537 && v136 != 568
            || (v137 = Feature_MTestAbSh1__private_IsEnabledDeviceUsage(), v138 = 1LL, !v137) )
          {
            v138 = 0LL;
          }
          if ( (a5 & 1) != 0 )
          {
            v139 = *(_DWORD *)(a1 + 8);
            if ( v139 == 258
              || (v128 = 582LL, v139 == 582)
              || v139 == 578
              || v139 == 583
              || v139 == 579
              || (_DWORD)v138
              || (v138 = 49152LL, (unsigned __int16)v139 >= 0xC000u) )
            {
              v108 = (unsigned int)a5;
              v218 = 0;
              v138 = gpsi;
              if ( !gpsi || !*(_QWORD *)(gpsi + 856LL) )
              {
                v127 = (unsigned int *)a1;
                goto LABEL_370;
              }
              if ( gptiCurrent == gptiRit
                || (*(_DWORD *)(gptiCurrent + 496LL) & 0x1000000D) != 0
                || !*(_QWORD *)(gptiCurrent + 464LL)
                || ((*(_DWORD *)(gptiCurrent + 688LL) | *(_DWORD *)(**(_QWORD **)(gptiCurrent + 472LL) + 16LL)) & 0x400) != 0
                && (v246 = 0,
                    v244[0] = (unsigned int)PsGetThreadId((PETHREAD)*gptiCurrent),
                    v245 = 0,
                    v244[2] = (unsigned int)a5,
                    v244[1] = a1,
                    (unsigned int)xxxCallHook(0, 3uLL, (unsigned int *)v244, 9)) )
              {
                v127 = (unsigned int *)a1;
              }
              else
              {
                v127 = (unsigned int *)a1;
                if ( (unsigned int)fnHkINLPMSG(
                                     0x30000u,
                                     (unsigned int)a5,
                                     (__int128 *)a1,
                                     0LL,
                                     *(_QWORD *)(gpsi + 856LL),
                                     0,
                                     &v218) )
                {
                  v140 = *(_DWORD *)(a1 + 8);
                  if ( v140 == 258 )
                  {
                    *(_DWORD *)(a1 + 8) = 0;
                    *p_wParam = 0LL;
                    *(_QWORD *)(a1 + 24) = 0LL;
                  }
                  else if ( v140 == 842 )
                  {
                    *p_wParam = 0LL;
                    *(_QWORD *)(a1 + 24) = 0LL;
                  }
                }
              }
            }
          }
          v108 = (unsigned int)a5;
LABEL_370:
          if ( ((a5 & 1) == 0 || !v205 || !*(_QWORD *)(v133 + 1312) && !*(_QWORD *)(v133 + 1328)) && !v135 )
          {
            v141 = *(__int64 **)(v133 + 472);
            v138 = *v141;
            v128 = (unsigned int)(*(_DWORD *)(v133 + 688) | *(_DWORD *)(*v141 + 16));
            if ( ((*(_BYTE *)(v133 + 688) | *(_BYTE *)(*v141 + 16)) & 0x10) != 0 )
            {
              xxxCallHook(0, (unsigned int)v108, v127, 3);
            }
          }
          v142 = a5 & 1;
          if ( (a5 & 1) != 0 )
          {
            if ( *(_DWORD *)(v133 + 1168) )
            {
              v143 = SGDGetUserSessionState(v138, v128, v108);
              if ( *(_WORD *)(SGDGetUserSessionState(v145, v144, v146) + 16288)
                && *(_QWORD *)(v143 + 16296) == v133
                && (v147 = *(unsigned int *)(v133 + 1168), *(_DWORD *)(v143 + 16292) == (_DWORD)v147) )
              {
                ForceCompletePendingPromotion(v147, v128, v108);
                xxxProcessMousePromotionQueue(v149, v148, v150);
              }
              else
              {
                *(_DWORD *)(v133 + 1168) = 0;
              }
            }
            v151 = a1;
            if ( *(_DWORD *)(a1 + 8) == 583 && _bittest16((const signed __int16 *)(a1 + 18), 0xDu) )
            {
              PointerPromotion::MarkPendingPromotion(
                (PointerPromotion *)v133,
                (struct tagTHREADINFO *)*(unsigned __int16 *)p_wParam,
                v108);
              v151 = a1;
            }
            v152 = 0;
            v153 = *(unsigned int *)(v151 + 8);
            if ( (unsigned int)(v153 - 577) <= 3 )
            {
              goto LABEL_392;
            }
            if ( (unsigned int)(v153 - 581) > 0x12 || (v154 = 1, (_DWORD)v153 == 589) )
            {
              v154 = 0;
            }
            v47 = v154 == 0;
            v155 = 0;
            if ( !v47 )
            {
LABEL_392:
              v155 = 1;
            }
            if ( !v155 || (v156 = 1, (_DWORD)v153 == 595) )
            {
              v156 = 0;
            }
            if ( v156 )
            {
              v152 = *(_WORD *)p_wParam;
            }
            v157 = SGDGetUserSessionState(v153, v128, v108);
            CTouchProcessor::UpdateThreadPointerList(*(_QWORD *)(v157 + 3432), v133 + 1136, v152);
            v142 = a5 & 1;
          }
          if ( !v205 )
          {
            goto LABEL_411;
          }
          v158 = *((_DWORD *)v205 + 25);
          if ( (v158 & 0x100) == 0 )
          {
            goto LABEL_411;
          }
          if ( !v142 )
          {
            goto LABEL_410;
          }
          if ( *(_QWORD *)(v133 + 1328) )
          {
            InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(v225, "ShellHandwriting Delegation", 0LL);
            InputTraceLogging::Delivery::CallShellHandwritingDelegateThread(v205);
            InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(
              &v228,
              "ShellHandwriting DelegationCallout",
              (const struct InputTraceLogging::ThreadLockedPerfRegion *)v225);
            v29 = gptiCurrent;
            v159 = xxxClientCallDelegateThread(*(_QWORD *)(gptiCurrent + 1328LL), a1, *(_QWORD *)(gptiCurrent + 1320LL));
            InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v228);
            v161 = *((unsigned int *)v205 + 25);
            if ( (v161 & 0x20) != 0 )
            {
              v162 = SGDGetUserSessionState(v205, v161, v160);
              TouchProcessorLock = (struct CInpLockGuard *)CTouchProcessor::GetTouchProcessorLock(*(_QWORD *)(v162 + 3432));
              CInpLockGuardExclusive::CInpLockGuardExclusive((CInpLockGuardExclusive *)v243, TouchProcessorLock, v164);
              *((_DWORD *)v205 + 25) &= ~0x100u;
              _HandleShellHandwritingDelegatedInputWorker(gptiCurrent, v159, v205);
              CInpLockGuardExclusive::~CInpLockGuardExclusive((CInpLockGuardExclusive *)v243);
            }
            v31 = 0x20000;
            v199 = 0x20000;
            InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(v225);
            v27 = 0LL;
            continue;
          }
          break;
        }
        if ( *(_QWORD *)(v133 + 1312) )
        {
          InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v216, "Delegation", 0LL);
          EtwTraceBeginDelegateInputCallback((__int64)v205, a1);
          InputTraceLogging::Delivery::CallDelegateThread(v205);
          InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(
            &v229,
            "DelegationCallout",
            (const struct InputTraceLogging::ThreadLockedPerfRegion *)&v216);
          v29 = gptiCurrent;
          v165 = xxxClientCallDelegateThread(*(_QWORD *)(gptiCurrent + 1312LL), a1, *(_QWORD *)(gptiCurrent + 1320LL));
          InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v229);
          EtwTraceEndDelegateInputCallback((__int64)v205, a1);
          v167 = *((unsigned int *)v205 + 25);
          if ( (v167 & 0x20) != 0 )
          {
            v168 = SGDGetUserSessionState(v205, v167, v166);
            v169 = (struct CInpLockGuard *)CTouchProcessor::GetTouchProcessorLock(*(_QWORD *)(v168 + 3432));
            CInpLockGuardExclusive::CInpLockGuardExclusive((CInpLockGuardExclusive *)v242, v169, v170);
            *((_DWORD *)v205 + 25) &= ~0x100u;
            _HandleDelegatedInputWorker(gptiCurrent, v165, v205);
            CInpLockGuardExclusive::~CInpLockGuardExclusive((CInpLockGuardExclusive *)v242);
          }
          v31 = 0x20000;
          v199 = 0x20000;
          InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v216);
          v27 = 0LL;
          continue;
        }
        break;
      }
LABEL_410:
      *((_DWORD *)v205 + 25) = v158 & 0xFFFFFEFF;
LABEL_411:
      if ( v135 )
      {
        InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v230, "PTPDownleveling", 0LL);
        xxxClientCallDefaultInputHandler((const struct tagMSG *)a1);
        v236 = 0LL;
        v237 = 0LL;
        v238 = 0LL;
        *(_OWORD *)a1 = 0LL;
        *(_OWORD *)(a1 + 16) = 0LL;
        *(_OWORD *)(a1 + 32) = 0LL;
        InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v230);
        v29 = gptiCurrent;
        v27 = 0LL;
        continue;
      }
      break;
    }
    v107 = *p_wParam;
    v171 = (const struct tagMSG *)a1;
    m = *(unsigned int *)(a1 + 8);
    if ( (unsigned int)(m - 577) <= 3
      || ((unsigned int)(m - 581) > 0x12 || (_DWORD)m == 589 ? (v27 = 0LL, v172 = 0) : (v172 = 1, v27 = 0LL), v172) )
    {
      v173 = 1;
      v27 = 0LL;
    }
    else
    {
      v173 = 0;
    }
    if ( v173 )
    {
      v174 = 0;
LABEL_428:
      LOBYTE(v174) = (_WORD)v107 == 1;
      goto LABEL_429;
    }
    if ( (_DWORD)m != 528 || (v175 = 1, (_WORD)v107 != 582) )
    {
      v175 = 0;
    }
    v47 = v175 == 0;
    v174 = 0;
    if ( !v47 )
    {
      v107 >>= 16;
      goto LABEL_428;
    }
LABEL_429:
    if ( v174 )
    {
      v176 = HMValidateHandleNoSecure(*(_QWORD *)a1, 1);
      if ( v176 )
      {
        if ( !IsMiPEnabledForWindow(v176) )
        {
          if ( (unsigned int)dword_1C035A1B8 > 5 )
          {
            v219 = v142;
            v220[0] = *(_DWORD *)(a1 + 8);
            v231 = v177;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              m,
              byte_1C0321B37,
              v108,
              v177,
              (__int64)&v231,
              (__int64)v220,
              (__int64)&v219);
          }
          if ( v142 )
          {
            xxxClientCallDefWindowProc((__int64 *)a1);
          }
          v239 = 0LL;
          v240 = 0LL;
          v241 = 0LL;
          *(_OWORD *)a1 = 0LL;
          *(_OWORD *)(a1 + 16) = 0LL;
          *(_OWORD *)(a1 + 32) = 0LL;
          v29 = gptiCurrent;
          continue;
        }
      }
    }
    break;
  }
  if ( a6 && *(_DWORD *)(a1 + 8) == 18 )
  {
    v46 |= 0x40000u;
    goto LABEL_478;
  }
  if ( v142 )
  {
    v180 = *(_QWORD *)(v133 + 1112);
    if ( v180 )
    {
      v181 = HMValidateHandleNoRip(v180, 18);
      if ( v181 )
      {
        FreeHidData(v181);
      }
      *(_QWORD *)(v133 + 1112) = 0LL;
    }
    v182 = *(_QWORD *)(v133 + 1120);
    if ( v182 )
    {
      FreeTouchInputInfo(v182);
      *(_QWORD *)(v133 + 1120) = 0LL;
    }
    m = *(_QWORD *)(v133 + 1128);
    if ( m )
    {
      FreeGestureInfo(m);
      *(_QWORD *)(v133 + 1128) = 0LL;
    }
    v183 = *(_DWORD *)(a1 + 8);
    if ( v183 == 255 )
    {
      if ( (unsigned __int64)*p_wParam <= 1 )
      {
        *(_QWORD *)(v133 + 1112) = *(_QWORD *)(a1 + 24);
      }
    }
    else if ( v183 == 576 && HMValidateHandle(*(_QWORD *)(a1 + 24), 0x14u) )
    {
      *(_QWORD *)(v133 + 1120) = *(_QWORD *)(a1 + 24);
    }
    else if ( ((*(_DWORD *)(a1 + 8) - 281) & 0xFFFFFFFD) == 0 && HMValidateHandle(*(_QWORD *)(a1 + 24), 0x15u) )
    {
      *(_QWORD *)(v133 + 1128) = *(_QWORD *)(a1 + 24);
    }
  }
LABEL_479:
  if ( v209 )
  {
    ThreadUnlock1(m, v107, v108);
  }
  if ( !(unsigned int)HandleProcessSpinning() )
  {
    v131 = 0;
LABEL_490:
    if ( v131 )
    {
      *(_QWORD *)(v133 + 1232) = v171->hwnd;
      *(_DWORD *)(v133 + 1240) = v171->message;
      *(_QWORD *)(v133 + 1248) = *p_wParam;
      hwnd = v171->hwnd;
      PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
      if ( (unsigned __int64)(unsigned __int16)hwnd < *(_QWORD *)(gpsi + 8LL)
        && ((v192 = gSharedInfo[1] + LODWORD(gSharedInfo[2]) * (unsigned int)(unsigned __int16)hwnd,
             v193 = (struct tagWND **)HMPkheFromPhe(v192),
             LOWORD(hwnd) = WORD1(hwnd) & 0x7FFF,
             (WORD1(hwnd) & 0x7FFF) == *(_WORD *)(v192 + 26))
         || (_WORD)hwnd == 0x7FFF
         || !(_WORD)hwnd && PsGetCurrentProcessWow64Process())
        && (*(_BYTE *)(v192 + 25) & 1) == 0
        && *(_BYTE *)(v192 + 24) == 1 )
      {
        v194 = *v193;
      }
      else
      {
        v194 = 0LL;
      }
      InputTraceLogging::Delivery::GetMessageW(v171, (const struct tagTHREADINFO *)v133, v194, v191, v204);
    }
    goto LABEL_501;
  }
  if ( v131 )
  {
    if ( v171->message == 512 && (*(_DWORD *)(v133 + 1280) & 0x40000) != 0 )
    {
      v189 = *(_DWORD **)(v133 + 680);
      if ( v189 )
      {
        if ( (v189[50] & 0x80000) != 0 && v189[69] )
        {
          v189[70] += ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - v189[69];
          ++v189[71];
          v189[69] = 0;
        }
      }
    }
    goto LABEL_490;
  }
LABEL_501:
  EtwTraceBeginAppMessageProcessing(a6, v46, (__int64)v171);
  return v131;
}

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
  unsigned __int64 v22; // rdx
  __int64 v23; // rsi
  _QWORD *v24; // rdi
  __int64 v25; // rcx
  _QWORD *v26; // rbx
  __int64 v27; // rdi
  __int64 v28; // rsi
  int v29; // ecx
  int v30; // ebx
  unsigned int v31; // eax
  unsigned int v32; // r12d
  int v33; // r15d
  int v34; // r13d
  unsigned int v35; // r14d
  __int64 v36; // rcx
  __int64 v37; // rcx
  char v38; // bl
  __int64 i; // rax
  PERESOURCE *v40; // rax
  __int64 *ThreadWin32Thread; // rax
  int v42; // ebx
  int v43; // esi
  NTSTATUS v44; // eax
  unsigned int v45; // r13d
  bool v46; // zf
  int v47; // edi
  __int16 v48; // bx
  __int64 v49; // rcx
  int v50; // eax
  unsigned __int64 v51; // r8
  int v52; // eax
  ULONG64 v53; // rbx
  int v54; // r12d
  __int64 v55; // rcx
  unsigned int v56; // r15d
  int v57; // ebx
  struct tagWND *v58; // r14
  _QWORD *v59; // rax
  _QWORD *v60; // rbx
  __int64 v61; // rax
  _KEVENT *v62; // rcx
  int v63; // eax
  __int64 j; // rcx
  _QWORD *k; // rbx
  _QWORD *v66; // r15
  ULONG64 v67; // r14
  int v68; // r9d
  unsigned int v69; // edx
  _DWORD *v70; // rax
  int v71; // eax
  __int64 v72; // rcx
  __int64 v73; // rbx
  _DWORD *v74; // rdi
  __int64 v75; // rsi
  _DWORD *v76; // rax
  __int64 v77; // r8
  unsigned int *v78; // rax
  int v79; // eax
  _DWORD *v80; // rbx
  __int64 v81; // rax
  _DWORD *v82; // rax
  int v83; // eax
  _QWORD *v84; // rax
  __int64 v85; // r9
  char v86; // dl
  __int64 v87; // r10
  unsigned int v88; // edx
  __int64 v89; // rax
  __int64 v90; // rcx
  __int64 v91; // rax
  __int64 v92; // rax
  int v93; // r8d
  _QWORD *v94; // rax
  __int64 v95; // rdx
  _QWORD *v96; // rcx
  int v97; // eax
  __int64 v98; // rax
  char v99; // dl
  char v100; // r14
  int IsEnabledDeviceUsage; // eax
  __int64 v102; // r8
  __int64 m; // rcx
  int v104; // eax
  tagQ *v105; // rbx
  __int64 v106; // rbx
  __int64 v107; // rax
  int v108; // edx
  int v109; // r11d
  int v110; // eax
  unsigned int v111; // ebx
  struct tagWND *v112; // r14
  int v113; // edi
  tagQ *v114; // rcx
  __int64 v115; // rsi
  struct tagTHREADINFO *v116; // r14
  BOOL v118; // eax
  __int64 v119; // rax
  unsigned int *v121; // rbx
  __int64 v122; // rdx
  __int64 v123; // r9
  int v124; // eax
  unsigned int v125; // r12d
  __int64 *p_wParam; // rsi
  __int64 v127; // r15
  int v128; // eax
  int v129; // edi
  int v130; // eax
  int v131; // eax
  __int64 v132; // rcx
  int v133; // eax
  int v134; // eax
  __int64 *v135; // rax
  int v136; // ebx
  __int64 v137; // rbx
  __int64 v138; // rdx
  __int64 v139; // rcx
  __int64 v140; // r8
  __int64 v141; // rcx
  __int64 v142; // rdx
  __int64 v143; // rcx
  __int64 v144; // r8
  __int64 v145; // rcx
  unsigned __int16 v146; // bx
  __int64 v147; // rcx
  int v148; // eax
  int v149; // eax
  int v150; // eax
  __int64 v151; // rax
  int v152; // eax
  int v153; // ebx
  __int64 v154; // r8
  __int64 v155; // rdx
  __int64 v156; // rax
  struct CInpLockGuard *TouchProcessorLock; // rax
  void *v158; // r8
  unsigned int v159; // ebx
  __int64 v160; // r8
  __int64 v161; // rdx
  __int64 v162; // rax
  struct CInpLockGuard *v163; // rax
  void *v164; // r8
  __int64 v165; // rdx
  __int64 v166; // r8
  const struct tagMSG *v167; // r14
  int v168; // eax
  int v169; // eax
  int v170; // eax
  int v171; // eax
  __int64 v172; // rax
  __int64 v173; // r9
  __int64 v174; // r8
  struct tagTHREADINFO *v175; // rax
  __int64 v176; // rcx
  __int64 v177; // rax
  __int64 v178; // rcx
  int v179; // eax
  _QWORD *v180; // rax
  _QWORD *v181; // rbx
  __int64 v182; // rax
  _KEVENT *v183; // rcx
  int v184; // eax
  _DWORD *v185; // rdx
  HWND hwnd; // rbx
  struct tagBWND *v187; // r9
  __int64 v188; // rdi
  struct tagWND **v189; // rsi
  struct tagWND *v190; // r8
  __int64 IoStatus; // [rsp+20h] [rbp-2D8h]
  ULONG_PTR IoStatusInformation; // [rsp+28h] [rbp-2D0h]
  int v193; // [rsp+30h] [rbp-2C8h]
  int AlreadySignaled; // [rsp+38h] [rbp-2C0h]
  int v195; // [rsp+70h] [rbp-288h]
  char v196; // [rsp+74h] [rbp-284h]
  unsigned int v197; // [rsp+78h] [rbp-280h]
  unsigned int v199; // [rsp+88h] [rbp-270h]
  int v200; // [rsp+98h] [rbp-260h]
  struct tagQMSG *v201; // [rsp+A0h] [rbp-258h] BYREF
  int v202; // [rsp+A8h] [rbp-250h]
  unsigned int v203; // [rsp+ACh] [rbp-24Ch]
  int v204; // [rsp+B0h] [rbp-248h] BYREF
  int v205; // [rsp+B4h] [rbp-244h]
  struct tagWND *v206; // [rsp+B8h] [rbp-240h]
  unsigned int v207; // [rsp+C0h] [rbp-238h]
  ULONG64 v208; // [rsp+C8h] [rbp-230h]
  int v209; // [rsp+D0h] [rbp-228h]
  int v210; // [rsp+D4h] [rbp-224h]
  int v211; // [rsp+D8h] [rbp-220h]
  __int64 *v212; // [rsp+E0h] [rbp-218h] BYREF
  ULONG NumEntriesRemoved; // [rsp+E8h] [rbp-210h] BYREF
  int v214; // [rsp+ECh] [rbp-20Ch] BYREF
  int v215; // [rsp+F0h] [rbp-208h] BYREF
  int v216[3]; // [rsp+F4h] [rbp-204h] BYREF
  int v217; // [rsp+100h] [rbp-1F8h]
  unsigned int v218; // [rsp+110h] [rbp-1E8h]
  unsigned int v219; // [rsp+114h] [rbp-1E4h]
  int v220; // [rsp+118h] [rbp-1E0h]
  __int64 *v221[2]; // [rsp+120h] [rbp-1D8h] BYREF
  int v222; // [rsp+130h] [rbp-1C8h]
  LARGE_INTEGER Timeout; // [rsp+138h] [rbp-1C0h] BYREF
  __int64 *v224; // [rsp+140h] [rbp-1B8h] BYREF
  __int64 *v225; // [rsp+148h] [rbp-1B0h] BYREF
  __int64 *v226; // [rsp+150h] [rbp-1A8h] BYREF
  __int64 v227; // [rsp+158h] [rbp-1A0h] BYREF
  __int128 v228; // [rsp+160h] [rbp-198h] BYREF
  __int64 v229; // [rsp+170h] [rbp-188h]
  _FILE_IO_COMPLETION_INFORMATION IoCompletionInformation; // [rsp+178h] [rbp-180h] BYREF
  tagMSG v231; // [rsp+1A8h] [rbp-150h] BYREF
  __int128 v232; // [rsp+1D8h] [rbp-120h]
  __int128 v233; // [rsp+1E8h] [rbp-110h]
  __int128 v234; // [rsp+1F8h] [rbp-100h]
  __int128 v235; // [rsp+208h] [rbp-F0h]
  __int128 v236; // [rsp+218h] [rbp-E0h]
  __int128 v237; // [rsp+228h] [rbp-D0h]
  _BYTE v238[48]; // [rsp+238h] [rbp-C0h] BYREF
  _BYTE v239[48]; // [rsp+268h] [rbp-90h] BYREF
  __int64 v240[3]; // [rsp+298h] [rbp-60h] BYREF
  int v241; // [rsp+2B0h] [rbp-48h]
  int v242; // [rsp+2B4h] [rbp-44h]

  v203 = a3;
  v212 = (__int64 *)a1;
  v228 = 0LL;
  v229 = 0LL;
  v196 = 0;
  v204 = 0;
  v208 = 0LL;
  v202 = 0;
  v199 = 0;
  v195 = 0;
  EtwTraceEndAppMessageProcessing(a6);
  if ( ((a2 + 1) & 0xFFFFFFFFFFFEFFFFuLL) == 0 )
  {
    a2 = 1LL;
LABEL_8:
    v9 = (struct tagWND *)a2;
    v206 = (struct tagWND *)a2;
    v11 = 0;
    goto LABEL_9;
  }
  if ( a2 < 2 )
  {
    goto LABEL_8;
  }
  v9 = (struct tagWND *)ValidateHwnd(a2);
  v206 = v9;
  if ( !v9 )
  {
    *(_QWORD *)a1 = 0LL;
    *(_DWORD *)(a1 + 8) = 0;
    EtwTraceBeginAppMessageProcessing(a6, 16LL, a1);
    return (unsigned int)-(a6 != 0);
  }
  *(_QWORD *)&v228 = *(_QWORD *)(gptiCurrent + 424LL);
  *(_QWORD *)(gptiCurrent + 424LL) = &v228;
  *((_QWORD *)&v228 + 1) = v9;
  HMLockObject((__int64)v9);
  v11 = 1;
LABEL_9:
  v205 = v11;
  ++*(_QWORD *)(*(_QWORD *)(gptiCurrent + 488LL) + 8LL);
  v12 = -1;
  if ( a4 )
  {
    v12 = a4;
  }
  v207 = v12;
  _InterlockedExchange(
    (volatile __int32 *)(*(_QWORD *)(gptiCurrent + 456LL) + 20LL),
    (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
  v15 = CalcWakeMask(v203, v12, WORD1(a5));
  v197 = v15;
  v220 = v15 & 0x1C07;
  if ( (v15 & 0x1C07) != 0 )
  {
    TickCountQuad = SharedUserData.TickCountQuad;
    *(_DWORD *)(gptiCurrent + 1456LL) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  }
  v217 = v15 & 7;
  if ( v217 != 7 )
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
  v200 = a5 & 1;
  if ( (a5 & 1) != 0
    && (v15 & 0x1CBF) != 0
    && (*(_DWORD *)(gptiCurrent + 1280LL) & 0x80000) != 0
    && (v15 & *(_DWORD *)(*(_QWORD *)(gptiCurrent + 456LL) + 8LL)) != 0
    && !*(_QWORD *)(*((_QWORD *)PtiCurrentShared() + 59) + 56LL)
    && !*(_QWORD *)(*((_QWORD *)PtiCurrentShared() + 59) + 48LL) )
  {
    TryAttachShellFrame(gptiCurrent);
  }
  v23 = *(_QWORD *)(gptiCurrent + 440LL);
  if ( *(_QWORD *)(gptiCurrent + 520LL)
    || (v24 = (_QWORD *)(v23 + 72), v25 = *(_QWORD *)(v23 + 72), v25 == gptiCurrent)
    && *(_QWORD *)(v23 + 80) == *(_QWORD *)(gptiCurrent + 584LL) )
  {
    LOBYTE(v22) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
               && WPP_GLOBAL_Control->Level >= 4u;
    if ( (_BYTE)v22 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v26 = (_QWORD *)(v23 + 72);
      WPP_RECORDER_AND_TRACE_SF_qqq(
        WPP_GLOBAL_Control->Logger,
        v22,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        gFullLog,
        4u,
        0x12u,
        0x14u,
        (GUID *)&WPP_d5feac5113da3ae61aab9df6ddab121e_Traceguids,
        v23,
        gptiCurrent,
        *(_QWORD *)(v23 + 72));
    }
    else
    {
      v26 = (_QWORD *)(v23 + 72);
    }
    v27 = 0LL;
    *v26 = 0LL;
    v196 = 1;
  }
  else
  {
    v26 = (_QWORD *)(v23 + 72);
    if ( v25 && !*(_DWORD *)(v25 + 916) && PhkFirstGlobalValid(gptiCurrent, 1LL) )
    {
      LOBYTE(v22) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
                 && WPP_GLOBAL_Control->Level >= 4u;
      if ( (_BYTE)v22 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_qqq(
          WPP_GLOBAL_Control->Logger,
          v22,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          gFullLog,
          4u,
          0x12u,
          0x15u,
          (GUID *)&WPP_d5feac5113da3ae61aab9df6ddab121e_Traceguids,
          v23,
          gptiCurrent,
          *v24);
      }
      *v24 = 0LL;
    }
    v27 = 0LL;
  }
  v28 = gptiCurrent;
  if ( *v26 != gptiCurrent )
  {
    **(_DWORD **)(gptiCurrent + 456LL) &= ~1u;
  }
  *(_WORD *)(gptiCurrent + 888LL) = 0;
  v211 = a5 & 2;
  if ( (a5 & 2) == 0 )
  {
    v29 = *(_DWORD *)(gptiCurrent + 496LL);
    if ( (v29 & 0x80000) != 0 )
    {
      v222 = *(_DWORD *)(gptiCurrent + 496LL);
      *(_DWORD *)(*(_QWORD *)(gptiCurrent + 488LL) + 28LL) = v29 & 0xFFF7FFFF;
      _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(gptiCurrent + 456LL) + 8LL), 0x2000u);
      _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(gptiCurrent + 456LL) + 4LL), 0x2000u);
      *(_DWORD *)(gptiCurrent + 496LL) &= ~0x80000u;
    }
  }
  v218 = v15 & 0xFFFFFFBF;
  v219 = ~(v15 & 0xFFFFFFBF);
  while ( 2 )
  {
    while ( 2 )
    {
      v30 = v195;
LABEL_67:
      while ( 2 )
      {
        while ( 2 )
        {
          v31 = v199;
          while ( 1 )
          {
            v32 = v31;
            v33 = v208;
            v34 = v202;
            v35 = v208;
            v201 = 0LL;
            _InterlockedOr(
              (volatile signed __int32 *)(*(_QWORD *)(v28 + 456) + 8LL),
              *(_DWORD *)(*(_QWORD *)(v28 + 456) + 12LL));
            if ( *(_QWORD *)(v28 + 464) == gpdeskRecalcQueueAttach )
            {
              gpdeskRecalcQueueAttach = 0LL;
              if ( *(_QWORD *)(v28 + 464) )
              {
                if ( !*(_QWORD *)(*((_QWORD *)PtiCurrentShared() + 59) + 48LL)
                  && !*(_QWORD *)(*((_QWORD *)PtiCurrentShared() + 59) + 56LL) )
                {
                  zzzReattachThreads(2, 0LL, 0LL);
                }
              }
            }
            v36 = *(_QWORD *)(v28 + 456);
            *(_WORD *)(v28 + 888) |= *(_WORD *)(v36 + 4) & (unsigned __int16)v218;
            _InterlockedAnd((volatile signed __int32 *)(v36 + 4), v219);
            v37 = *(unsigned int *)(*(_QWORD *)(v28 + 456) + 8LL);
            if ( (v37 & 0x40) != 0 )
            {
              if ( ((unsigned __int8)v197 & (unsigned __int8)*(_DWORD *)(*(_QWORD *)(v28 + 456) + 8LL) & 0x40) == 0 )
              {
                v195 = v30 | 0x80;
                v45 = v30 | 0x80;
                goto LABEL_252;
              }
              do
              {
                xxxReceiveMessage(v28);
                v37 = *(unsigned int *)(*(_QWORD *)(v28 + 456) + 8LL);
              }
              while ( (v37 & 0x40) != 0 );
            }
            LOBYTE(v37) = v220 != 0;
            v38 = v197;
            if ( v220 != 0 && (v197 & 0x40) != 0 && *(_DWORD *)(v28 + 1172) )
            {
              do
              {
                *(_DWORD *)(v28 + 1172) = 0;
                for ( i = PopFirstPendingDelegateCapture((struct tagTHREADINPUTPOINTERLIST *)(v28 + 1136));
                      i;
                      i = PopFirstPendingDelegateCapture((struct tagTHREADINPUTPOINTERLIST *)(v28 + 1136)) )
                {
                  xxxNotifyCaptureChangeIfCaptured(i, (struct tagWND *)v22);
                }
              }
              while ( *(_DWORD *)(v28 + 1172) );
              v38 = v197;
            }
            if ( *(_QWORD *)(v28 + 1512) && (v38 & 8) != 0 )
            {
              v40 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v37, v22);
              if ( !ExIsResourceAcquiredSharedLite(*v40) )
              {
                v209 = 0x20000;
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
              }
              ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
              if ( ThreadWin32Thread )
              {
                v27 = *ThreadWin32Thread;
              }
              memset(&IoCompletionInformation, 0, sizeof(IoCompletionInformation));
              v42 = 0;
              NumEntriesRemoved = 0;
              Timeout.QuadPart = 0LL;
              v43 = 0;
              ZwSetIoCompletionEx(*(HANDLE *)(v27 + 1472), *(HANDLE *)(v27 + 1504), 0LL, (PVOID)2, 0, 0LL);
              do
              {
                while ( 1 )
                {
                  v44 = ZwRemoveIoCompletionEx(
                          *(HANDLE *)(v27 + 1472),
                          &IoCompletionInformation,
                          1u,
                          &NumEntriesRemoved,
                          &Timeout,
                          0);
                  if ( v44 )
                  {
                    if ( v44 == STATUS_TIMEOUT )
                    {
                      v42 = 1;
                    }
                  }
                  else if ( LODWORD(IoCompletionInformation.ApcContext) == 1 )
                  {
                    v42 = 3;
                  }
                  else if ( LODWORD(IoCompletionInformation.ApcContext) == 2 )
                  {
                    v42 = 2;
                  }
                  else if ( !LODWORD(IoCompletionInformation.ApcContext) && *(_QWORD *)(v27 + 1512) )
                  {
                    v42 = LODWORD(IoCompletionInformation.ApcContext) + 4;
                    xxxHandleCoreMessagingQueueCompletion(
                      v27,
                      (ULONG64 *)&IoCompletionInformation,
                      LODWORD(IoCompletionInformation.ApcContext) + 1);
                  }
                  if ( v42 != 3 )
                  {
                    break;
                  }
                  v43 = 1;
                  v42 = 0;
                }
                v46 = v42 == 4;
                v42 = 0;
              }
              while ( v46 );
              if ( v43 )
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
              v28 = gptiCurrent;
            }
            v47 = *(_DWORD *)(*(_QWORD *)(v28 + 456) + 8LL);
            v48 = v197 & v47;
            if ( (v197 & v47) == 0 )
            {
              v45 = v195 | 0x100;
              v195 |= 0x100u;
              v27 = 0LL;
              goto LABEL_252;
            }
            v49 = *(_QWORD *)(v28 + 440);
            if ( *(_QWORD *)(v49 + 72) == v28 && (*(_DWORD *)(v49 + 396) & 0x400) != 0 )
            {
              EtwTraceInputQueueNoRemoveLocker();
              if ( (v48 & 0x3C07) != 0 )
              {
                v50 = xxxScanSysQueue(
                        (struct tagTHREADINFO *)v28,
                        (struct tagMSG *)a1,
                        (__int64)v206,
                        v203,
                        v207,
                        a5,
                        v48 & 0x3C07,
                        &v201);
                if ( v50 == 1 )
                {
                  goto LABEL_146;
                }
                if ( !v50 )
                {
                  UnblockDeferredInput((struct tagTHREADINFO *)v28);
                }
              }
              else if ( (v47 & 0x2000) != 0 )
              {
                v45 = v195 | 0x200;
                v195 |= 0x200u;
                v27 = 0LL;
                goto LABEL_252;
              }
            }
            if ( (v48 & 8) != 0 )
            {
              if ( (unsigned int)xxxReadPostMessage(
                                   (struct tagTHREADINFO *)v28,
                                   (struct tagMSG *)a1,
                                   v206,
                                   v203,
                                   v207,
                                   v200) )
              {
                if ( (a5 & 1) != 0 )
                {
                  v119 = *(unsigned int *)(a1 + 8);
                  if ( (unsigned int)v119 >= 0x400 ? 0 : (unsigned __int16)MessageTable[v119] >> 15 )
                  {
                    xxxSendPostedMessage((const struct tagMSG *)a1, (struct tagMSG *)a1);
                  }
                }
                v45 = v195 | 1;
                goto LABEL_322;
              }
              if ( (v206 || v203 <= v207 && v207 >= 0x200 && v203 <= 0x20E && (v203 || v207 != -1) && v203 > 0x60)
                && (*(_DWORD *)(v28 + 1280) & 0x20000000) != 0 )
              {
                memset(&v231, 0, sizeof(v231));
                if ( (unsigned int)xxxReadPostMessage((struct tagTHREADINFO *)v28, &v231, 0LL, 0x60u, 0x60u, 1u) )
                {
                  xxxSendPostedMessage(&v231, &v231);
                }
              }
            }
            v51 = (unsigned __int64)v206;
            if ( v206 == (struct tagWND *)1 )
            {
              v45 = v195 | 0x400;
              v195 |= 0x400u;
              v27 = 0LL;
              goto LABEL_252;
            }
            if ( (v48 & 0x3C07) == 0 )
            {
              if ( (v47 & 0x2000) == 0 )
              {
LABEL_149:
                v27 = 0LL;
                goto LABEL_150;
              }
              v45 = v195 | 0x800;
              v195 |= 0x800u;
              v27 = 0LL;
LABEL_252:
              v56 = v197;
              goto LABEL_253;
            }
            v52 = xxxScanSysQueue(
                    (struct tagTHREADINFO *)v28,
                    (struct tagMSG *)a1,
                    (__int64)v206,
                    v203,
                    v207,
                    a5,
                    v48 & 0x3C07,
                    &v201);
            if ( v52 != 2 )
            {
              break;
            }
            if ( !(unsigned int)IsShellFrameHangResilient(v28) || (v48 & 1) == 0 )
            {
              goto LABEL_149;
            }
            v27 = 0LL;
            if ( !a6 )
            {
              goto LABEL_150;
            }
            v53 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
            v51 = 0LL;
            if ( v33 )
            {
              v51 = v32;
            }
            v199 = v51;
            v54 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
            if ( v35 )
            {
              v54 = v34;
            }
            v202 = v54;
            if ( v35 )
            {
              v53 = v35;
            }
            v208 = v53;
            if ( (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24)
               - (unsigned int)v53 >= 0xFA )
            {
              if ( v54 == (_DWORD)v53 )
              {
                TraceLoggingSysQueueLockedRetryFailed();
                v202 = 0;
                v208 = v53;
                v51 = v199;
              }
LABEL_150:
              v55 = *(_QWORD *)(v28 + 456);
              v22 = *(_DWORD *)(v55 + 8) & 0x40;
              v56 = v197;
              if ( ((unsigned __int8)v197 & *(_BYTE *)(v55 + 8) & 0x40) == 0 )
              {
                if ( !(_DWORD)v22 )
                {
                  goto LABEL_153;
                }
                v45 = v195 | 0x1000;
                v195 |= 0x1000u;
                goto LABEL_253;
              }
              if ( (_DWORD)v22 )
              {
                do
                {
                  xxxReceiveMessage(v28);
                  v55 = *(_QWORD *)(v28 + 456);
                }
                while ( (*(_DWORD *)(v55 + 8) & 0x40) != 0 );
              }
LABEL_153:
              v57 = *(_DWORD *)(v55 + 8);
              if ( (v197 & v57) == 0 )
              {
                v45 = v195 | 0x2000;
                v195 |= 0x2000u;
                goto LABEL_253;
              }
              v58 = v206;
              if ( ((unsigned __int8)v197 & (unsigned __int8)v57 & 0x20) != 0
                && (unsigned int)xxxDoPaint((__int64)v206, a1) )
              {
                v45 = v195 | 4;
                goto LABEL_322;
              }
              if ( v211 )
              {
                goto LABEL_181;
              }
              v59 = (_QWORD *)PsGetCurrentProcessWin32Process(v55);
              v60 = v59;
              if ( v59 && !*v59 )
              {
                v60 = 0LL;
              }
              v61 = *(_QWORD *)(v28 + 432);
              if ( !*(_QWORD *)(v61 + 336) )
              {
                *(_QWORD *)(v61 + 336) = v28;
              }
              if ( *(_QWORD *)(*(_QWORD *)(v28 + 432) + 336LL) == v28 )
              {
                EtwTraceWakeInputIdle(0LL, v28);
                v62 = (_KEVENT *)v60[2];
                if ( !v62 )
                {
                  goto LABEL_169;
                }
                if ( v62 != (_KEVENT *)-1LL )
                {
                  KeSetEvent(v62, 1, 0);
                  ObfDereferenceObject((PVOID)v60[2]);
LABEL_169:
                  v60[2] = -1LL;
                }
              }
              v63 = *((_DWORD *)v60 + 3);
              if ( (v63 & 4) != 0 )
              {
                *((_DWORD *)v60 + 3) = v63 & 0xFFFFFFFB;
                zzzCalcStartCursorHide(0LL, 0);
              }
              for ( j = *(_QWORD *)(v28 + 456); (*(_DWORD *)(j + 8) & 0x40) != 0; j = *(_QWORD *)(v28 + 456) )
              {
                xxxReceiveMessage(v28);
              }
              v22 = *(_DWORD *)(j + 8) & 0x40;
              if ( ((unsigned __int8)v197 & *(_BYTE *)(j + 8) & 0x40) != 0 )
              {
                if ( (_DWORD)v22 )
                {
                  do
                  {
                    xxxReceiveMessage(v28);
                    j = *(_QWORD *)(v28 + 456);
                  }
                  while ( (*(_DWORD *)(j + 8) & 0x40) != 0 );
                }
LABEL_177:
                v57 = *(_DWORD *)(j + 8);
                if ( (v57 & v197) == 0 )
                {
                  v45 = v195 | 0x8000;
                  v195 |= 0x8000u;
                  goto LABEL_253;
                }
LABEL_181:
                if ( ((unsigned __int8)v57 & (unsigned __int8)v197 & 0x10) != 0 )
                {
                  for ( k = *(_QWORD **)(gptiCurrent + 1264LL); ; k = (_QWORD *)*k )
                  {
                    while ( 1 )
                    {
                      if ( k == (_QWORD *)(gptiCurrent + 1264LL) )
                      {
                        v27 = 0LL;
                        v97 = 0;
                        goto LABEL_248;
                      }
                      v66 = k - 7;
                      if ( (*(_DWORD *)(k - 1) & 0x1000) == 0 )
                      {
                        break;
                      }
                      v210 = 0x20000;
                      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1290);
                      k = (_QWORD *)*k;
                    }
                    v22 = v66[11];
                    if ( !v58 || v58 == (struct tagWND *)v22 || (unsigned int)IsChild((__int64)v58, v22) )
                    {
                      break;
                    }
                  }
                  if ( (gdwExtraInstrumentations & 2) != 0 )
                  {
                    v67 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
                    v51 = (unsigned int)(v67 - *((_DWORD *)v66 + 32));
                    v68 = dword_1C03643AC;
                    if ( !dword_1C03643AC )
                    {
                      v68 = v67;
                    }
                    dword_1C03643AC = v68;
                    v69 = 0;
                    v70 = &unk_1C0317EA0;
                    do
                    {
                      if ( *((_DWORD *)v66 + 10) <= *v70 )
                      {
                        break;
                      }
                      ++v69;
                      ++v70;
                    }
                    while ( v69 < 7 );
                    v22 = 8 * (v69 + 8LL * gTimerCoalCurrentState);
                    ++*(_DWORD *)((char *)&gaTimerDeliveryDistribution + v22);
                    v71 = v51 + *(_DWORD *)((char *)&gaTimerDeliveryDistribution + v22 + 4) - *((_DWORD *)v66 + 10);
                    *(_DWORD *)((char *)&gaTimerDeliveryDistribution + v22 + 4) = v71;
                    if ( *(_DWORD *)((char *)&gaTimerDeliveryDistribution + v22) >= 0x7FFFFFFFu
                      || (v72 = 0LL, v71 >= 0x3FFFFFFF) )
                    {
                      v72 = 1LL;
                    }
                    if ( (_DWORD)v72 || (unsigned int)(v67 - v68) >= 0xEA60 )
                    {
                      v73 = 0LL;
                      v74 = &unk_1C0363C48;
                      v75 = 4LL;
                      do
                      {
                        v76 = (_DWORD *)SGDGetUserSessionState(v72, v22, v51);
                        v77 = 0LL;
                        v72 = gServiceSessionId;
                        v22 = gServiceSessionId;
                        if ( *v76 != gServiceSessionId )
                        {
                          v77 = 4LL;
                        }
                        v51 = v73 + v77;
                        *v74 = *((_DWORD *)&gTimerCoalescingSpec + v51);
                        ++v73;
                        v74 += 16;
                        --v75;
                      }
                      while ( v75 );
                      v78 = (unsigned int *)SGDGetUserSessionState(gServiceSessionId, gServiceSessionId, v51);
                      LODWORD(IoStatusInformation) = 8;
                      LODWORD(IoStatus) = 32;
                      EtwTraceTimerDelayStatistics(
                        *v78,
                        8LL,
                        4LL,
                        (__int64)&unk_1C0317EA0,
                        IoStatus,
                        IoStatusInformation,
                        (__int64)&gaTimerDeliveryDistribution);
                      dword_1C03643AC = v67;
                      LODWORD(v72) = 1;
                      v28 = gptiCurrent;
                    }
                    if ( (_DWORD)v72 )
                    {
                      memset_0(&gaTimerDeliveryDistribution, 0, 0x100uLL);
                    }
                  }
                  v79 = *((_DWORD *)v66 + 33);
                  if ( *((_DWORD *)v66 + 32) == v79 )
                  {
                    *((_DWORD *)v66 + 32) = v79;
                  }
                  if ( *(_DWORD *)(gptiCurrent + 832LL) < gUserPostMessageLimit )
                  {
                    v81 = SGDGetUserSessionState(gUserPostMessageLimit, v22, v51);
                    v82 = (_DWORD *)Win32AllocateFromPagedLookasideList(*(_QWORD *)(v81 + 16880));
                    v80 = v82;
                    if ( v82 )
                    {
                      memset_0(v82, 0, 0xA0uLL);
                      v83 = 8;
                      if ( *(_DWORD *)(gptiCurrent + 836LL) != 2 )
                      {
                        v83 = 4;
                      }
                      v80[25] |= v83;
                      v84 = *(_QWORD **)(gptiCurrent + 824LL);
                      if ( v84 )
                      {
                        *v84 = v80;
                        *((_QWORD *)v80 + 1) = *(_QWORD *)(gptiCurrent + 824LL);
                      }
                      else
                      {
                        *(_QWORD *)(gptiCurrent + 816LL) = v80;
                        *(_QWORD *)(gptiCurrent + 848LL) = 0LL;
                      }
                      *(_QWORD *)(gptiCurrent + 824LL) = v80;
                      v85 = (unsigned int)(*(_DWORD *)(gptiCurrent + 832LL) + 1);
                      *(_DWORD *)(gptiCurrent + 832LL) = v85;
                      v86 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                         && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
                         && WPP_GLOBAL_Control->Level >= 4u;
                      if ( v86 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                      {
                        WPP_RECORDER_AND_TRACE_SF_qqdd(
                          WPP_GLOBAL_Control->Logger,
                          v86,
                          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                          v85,
                          IoStatus,
                          IoStatusInformation,
                          v193,
                          AlreadySignaled);
                      }
                      v27 = 0LL;
                    }
                    else
                    {
                      UserSetLastError(8);
                      v27 = 0LL;
                      v80 = 0LL;
                    }
                  }
                  else
                  {
                    UserSetLastError(1816);
                    v27 = 0LL;
                    v80 = 0LL;
                  }
                  if ( v80 )
                  {
                    v87 = v66[11];
                    if ( v87 )
                    {
                      v88 = *(_DWORD *)(*(_QWORD *)(v87 + 40) + 288LL);
                    }
                    else
                    {
                      v89 = *(_QWORD *)(gptiCurrent + 440LL);
                      v90 = *(_QWORD *)(v89 + 128);
                      if ( v90 )
                      {
                        v91 = *(_QWORD *)(v90 + 16);
                      }
                      else
                      {
                        v91 = *(_QWORD *)(v89 + 104);
                      }
                      v88 = *(_DWORD *)(*(_QWORD *)(v91 + 432) + 280LL);
                    }
                    if ( (v66[6] & 2) == 0 || (v92 = 280LL, !v66[4]) )
                    {
                      v92 = v66[4];
                    }
                    v93 = 280;
                    if ( (v66[6] & 2) == 0 )
                    {
                      v93 = 275;
                    }
                    StoreQMessage(
                      (struct tagQMSG *)v80,
                      (struct _EX_PUSH_LOCK **)v87,
                      v93,
                      v66[12],
                      v92,
                      0,
                      0LL,
                      0,
                      0LL,
                      0,
                      0LL,
                      v88,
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
                  DecTimerCountAndClearReadyFlag((struct tagTIMER *)v66);
                  v94 = v66 + 9;
                  v95 = v66[9];
                  v96 = (_QWORD *)v66[10];
                  if ( *(_QWORD **)(v95 + 8) != v66 + 9
                    || (_QWORD *)*v96 != v94
                    || (*v96 = v95, *(_QWORD *)(v95 + 8) = v96, v22 = gtmrListHead[1], *(_QWORD *)v22 != gtmrListHead[0]) )
                  {
                    __fastfail(3u);
                  }
                  *v94 = gtmrListHead[0];
                  v66[10] = v22;
                  *(_QWORD *)v22 = v94;
                  gtmrListHead[1] = v94;
                  v97 = 1;
LABEL_248:
                  if ( v97 )
                  {
                    v30 = v195 | 8;
                    v195 |= 8u;
                    goto LABEL_67;
                  }
                  v45 = v195;
                  goto LABEL_252;
                }
                v45 = v195;
              }
              else
              {
                if ( !(_DWORD)v22 )
                {
                  goto LABEL_177;
                }
                v45 = v195 | 0x4000;
                v195 |= 0x4000u;
              }
LABEL_253:
              v98 = *(_QWORD *)(v28 + 440);
              if ( *(_QWORD *)(v98 + 72) == v28 )
              {
                *(_QWORD *)(v98 + 80) = 0LL;
                v99 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                   && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
                   && WPP_GLOBAL_Control->Level >= 4u;
                if ( v99 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_AND_TRACE_SF_qqq(
                    WPP_GLOBAL_Control->Logger,
                    v99,
                    *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                    gFullLog,
                    4u,
                    0x12u,
                    0x16u,
                    (GUID *)&WPP_d5feac5113da3ae61aab9df6ddab121e_Traceguids);
                }
                *(_QWORD *)(*(_QWORD *)(v28 + 440) + 72LL) = 0LL;
                **(_DWORD **)(v28 + 456) &= ~1u;
                v100 = 1;
                v196 = 1;
              }
              else
              {
                v100 = v196;
              }
              IsEnabledDeviceUsage = Feature_AlwaysWakeTargetThread_2__private_IsEnabledDeviceUsage();
              m = IsEnabledDeviceUsage != 0;
              if ( IsEnabledDeviceUsage )
              {
                if ( (unsigned int)Feature_WParamOlmapi32CompatTweak__private_IsEnabledDeviceUsage()
                  || (v104 = Feature_LParamOlmapi32CompatTweak__private_IsEnabledDeviceUsage(), m = v104 != 0, v104) )
                {
                  v196 = 1;
                  goto LABEL_269;
                }
              }
              if ( v100 )
              {
LABEL_269:
                v105 = *(tagQ **)(v28 + 440);
                if ( tagQ::AreMultipleThreadsAttached(v105) )
                {
                  v22 = 0LL;
                  v106 = *((_QWORD *)v105 + 3);
                  if ( !v106 )
                  {
                    goto LABEL_279;
                  }
                  if ( (*(_DWORD *)(v106 + 100) & 0x10) != 0 )
                  {
                    goto LABEL_279;
                  }
                  v107 = *(_QWORD *)(v106 + 104);
                  if ( v107 == v28 )
                  {
                    goto LABEL_279;
                  }
                  v27 = *(_QWORD *)(v106 + 104);
                  if ( !v107 )
                  {
                    goto LABEL_279;
                  }
                  v108 = CalcWakeMask(*(_DWORD *)(v106 + 24), *(_DWORD *)(v106 + 24), 0);
                  v110 = -8265;
                  if ( *(_DWORD *)(v106 + 96) )
                  {
                    v110 = -73;
                  }
                  v22 = v110 & (unsigned int)v108;
                  if ( v109 != 786 )
                  {
                    LODWORD(v22) = v22 & 0xFFFFFF7F;
                  }
                  m = (unsigned int)v22 & *(_DWORD *)(*(_QWORD *)(v27 + 456) + 4LL);
                  if ( (_DWORD)m != (_DWORD)v22 )
                  {
LABEL_279:
                    if ( v27 )
                    {
                      SetWakeBit(v27, v22);
                    }
                  }
                }
              }
              if ( !a6 )
              {
                if ( v211 )
                {
                  goto LABEL_477;
                }
                v180 = (_QWORD *)PsGetCurrentProcessWin32Process(m);
                v181 = v180;
                if ( v180 && !*v180 )
                {
                  v181 = 0LL;
                }
                v182 = *(_QWORD *)(v28 + 432);
                if ( !*(_QWORD *)(v182 + 336) )
                {
                  *(_QWORD *)(v182 + 336) = v28;
                }
                if ( *(_QWORD *)(*(_QWORD *)(v28 + 432) + 336LL) == v28 )
                {
                  EtwTraceWakeInputIdle(0LL, v28);
                  v183 = (_KEVENT *)v181[2];
                  if ( !v183 )
                  {
                    goto LABEL_472;
                  }
                  if ( v183 != (_KEVENT *)-1LL )
                  {
                    KeSetEvent(v183, 1, 0);
                    ObfDereferenceObject((PVOID)v181[2]);
LABEL_472:
                    v181[2] = -1LL;
                  }
                }
                v184 = *((_DWORD *)v181 + 3);
                if ( (v184 & 4) != 0 )
                {
                  *((_DWORD *)v181 + 3) = v184 & 0xFFFFFFFB;
                  zzzCalcStartCursorHide(0LL, 0);
                }
                for ( m = *(unsigned int *)(*(_QWORD *)(v28 + 456) + 8LL);
                      (m & 0x40) != 0;
                      m = *(unsigned int *)(*(_QWORD *)(v28 + 456) + 8LL) )
                {
                  xxxReceiveMessage(v28);
                }
                goto LABEL_477;
              }
              v111 = 0;
              if ( v205 )
              {
                if ( v217 == 7 || (v56 & 6) != 0 && *(_QWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 112LL) )
                {
                  v112 = v206;
                  if ( *((_QWORD *)v206 + 2) == gptiCurrent )
                  {
                    v111 = 1;
                    xxxUpdateInputHangInfo(v206, 0);
                  }
                }
                else
                {
                  v112 = v206;
                }
                v113 = xxxRealSleepThread(v56, 0LL, 1, 0, 0LL);
                if ( v111 )
                {
                  xxxUpdateInputHangInfo(v112, 1);
                }
LABEL_312:
                if ( v113 )
                {
                  v27 = 0LL;
                  v30 = 0;
                  v195 = 0;
                  goto LABEL_67;
                }
                v45 |= 0x10000u;
LABEL_477:
                v167 = (const struct tagMSG *)a1;
                v127 = gptiCurrent;
LABEL_478:
                v125 = 0;
                p_wParam = (__int64 *)&v167->wParam;
                goto LABEL_479;
              }
              v204 = 0;
              v114 = *(tagQ **)(v28 + 440);
              v115 = *((_QWORD *)v114 + 10);
              v116 = (struct tagTHREADINFO *)*((_QWORD *)v114 + 9);
              if ( (*(_DWORD *)(gptiCurrent + 1280LL) & 0x40000) != 0
                && tagQ::AreMultipleThreadsAttached(v114)
                && !*(_QWORD *)(*((_QWORD *)PtiCurrentShared() + 59) + 48LL)
                && !*(_QWORD *)(*((_QWORD *)PtiCurrentShared() + 59) + 56LL)
                && !(unsigned int)IsAdaptiveQueueDetachExempted(gptiCurrent) )
              {
                v111 = gdwMDAQTimeoutDefenseInDepth;
                v202 = 0;
                v199 = 0;
                LODWORD(v208) = 0;
              }
              v113 = xxxSleepThread2(v197, v111, 1, 0, (enum SLEEP_STATUS *)&v204);
              v118 = 0;
              if ( (*(_DWORD *)(gptiCurrent + 1280LL) & 0x40000) != 0
                && tagQ::AreMultipleThreadsAttached(*(tagQ **)(gptiCurrent + 440LL)) )
              {
                m = *((_QWORD *)PtiCurrentShared() + 59);
                if ( !*(_QWORD *)(m + 48) )
                {
                  m = *((_QWORD *)PtiCurrentShared() + 59);
                  if ( !*(_QWORD *)(m + 56) && !(unsigned int)IsAdaptiveQueueDetachExempted(gptiCurrent) )
                  {
                    v118 = 1;
                  }
                }
              }
              if ( !v118
                || (m = *(_QWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 128LL), m != *(_QWORD *)(gptiCurrent + 1440LL))
                && m
                || !v204 )
              {
                v28 = gptiCurrent;
                goto LABEL_312;
              }
              v27 = 0LL;
              v174 = v115;
              v28 = gptiCurrent;
              v175 = SlowAppThreadInShellFrame(gptiCurrent, v116, v174, v204 == 2);
              v30 = v195;
              if ( v175 )
              {
                TryDetachShellFrame(gptiCurrent, (__int64)v175, v204 == 2, 0);
              }
              goto LABEL_67;
            }
            xxxSleepThread2(v197, 10LL, 1, 0, (enum SLEEP_STATUS *)&v204);
            v31 = ++v199;
            v208 = v53;
            v202 = v54;
            v30 = v195;
          }
          v27 = 0LL;
          v202 = 0;
          v199 = 0;
          v208 = 0LL;
          if ( v52 != 1 )
          {
            goto LABEL_150;
          }
LABEL_146:
          v45 = v195 | 2;
LABEL_322:
          v195 = v45;
          v121 = (unsigned int *)a1;
          v122 = *(unsigned int *)(a1 + 8);
          if ( (_DWORD)v122 == 595 && *(_QWORD *)(a1 + 24) == -1LL )
          {
            v123 = -1LL;
          }
          else
          {
            v123 = 0LL;
          }
          if ( (unsigned int)(v122 - 571) <= 1 )
          {
            p_wParam = (__int64 *)(a1 + 16);
            v127 = gptiCurrent;
            v125 = 1;
LABEL_336:
            v128 = 1;
            goto LABEL_337;
          }
          if ( (unsigned int)(v122 - 577) <= 3 || (unsigned int)(v122 - 581) <= 5 || (unsigned int)(v122 - 593) <= 2 )
          {
            v125 = 1;
            v124 = 1;
          }
          else
          {
            v124 = 0;
            v125 = 1;
          }
          p_wParam = (__int64 *)(a1 + 16);
          v127 = gptiCurrent;
          if ( v124 && (unsigned int)IsPointerMessageTouchpad(gptiCurrent, v123, *(unsigned __int16 *)p_wParam) )
          {
            goto LABEL_336;
          }
          v128 = 0;
LABEL_337:
          if ( !v128
            || (*(_DWORD *)(v127 + 1280) & 0x2000) != 0
            || (*(_DWORD *)(v127 + 1284) & 0x40) != 0
            || (v129 = 1,
                (unsigned int)IsPTPAllowedOnThread((struct tagTHREADINFO *)v127, *(_DWORD *)(a1 + 8), *p_wParam)) )
          {
            v129 = 0;
          }
          v130 = *(_DWORD *)(a1 + 8);
          if ( v130 != 842 && v130 != 537 && v130 != 568
            || (v131 = Feature_MTestAbSh1__private_IsEnabledDeviceUsage(), v132 = 1LL, !v131) )
          {
            v132 = 0LL;
          }
          if ( (a5 & 1) != 0 )
          {
            v133 = *(_DWORD *)(a1 + 8);
            if ( v133 == 258
              || (v122 = 582LL, v133 == 582)
              || v133 == 578
              || v133 == 583
              || v133 == 579
              || (_DWORD)v132
              || (v132 = 49152LL, (unsigned __int16)v133 >= 0xC000u) )
            {
              v102 = (unsigned int)a5;
              v214 = 0;
              v132 = gpsi;
              if ( !gpsi || !*(_QWORD *)(gpsi + 856LL) )
              {
                v121 = (unsigned int *)a1;
                goto LABEL_370;
              }
              if ( gptiCurrent == gptiRit
                || (*(_DWORD *)(gptiCurrent + 496LL) & 0x1000000D) != 0
                || !*(_QWORD *)(gptiCurrent + 464LL)
                || ((*(_DWORD *)(gptiCurrent + 688LL) | *(_DWORD *)(**(_QWORD **)(gptiCurrent + 472LL) + 16LL)) & 0x400) != 0
                && (v242 = 0,
                    v240[0] = (unsigned int)PsGetThreadId((PETHREAD)*gptiCurrent),
                    v241 = 0,
                    v240[2] = (unsigned int)a5,
                    v240[1] = a1,
                    (unsigned int)xxxCallHook(0LL, 3uLL, (unsigned int *)v240, 9)) )
              {
                v121 = (unsigned int *)a1;
              }
              else
              {
                v121 = (unsigned int *)a1;
                if ( (unsigned int)fnHkINLPMSG(
                                     196608LL,
                                     (unsigned int)a5,
                                     (__int128 *)a1,
                                     0LL,
                                     *(_QWORD *)(gpsi + 856LL),
                                     0,
                                     &v214) )
                {
                  v134 = *(_DWORD *)(a1 + 8);
                  if ( v134 == 258 )
                  {
                    *(_DWORD *)(a1 + 8) = 0;
                    *p_wParam = 0LL;
                    *(_QWORD *)(a1 + 24) = 0LL;
                  }
                  else if ( v134 == 842 )
                  {
                    *p_wParam = 0LL;
                    *(_QWORD *)(a1 + 24) = 0LL;
                  }
                }
              }
            }
          }
          v102 = (unsigned int)a5;
LABEL_370:
          if ( ((a5 & 1) == 0 || !v201 || !*(_QWORD *)(v127 + 1312) && !*(_QWORD *)(v127 + 1328)) && !v129 )
          {
            v135 = *(__int64 **)(v127 + 472);
            v132 = *v135;
            v122 = (unsigned int)(*(_DWORD *)(v127 + 688) | *(_DWORD *)(*v135 + 16));
            if ( ((*(_BYTE *)(v127 + 688) | *(_BYTE *)(*v135 + 16)) & 0x10) != 0 )
            {
              xxxCallHook(0LL, (unsigned int)v102, v121, 3);
            }
          }
          v136 = a5 & 1;
          if ( (a5 & 1) != 0 )
          {
            if ( *(_DWORD *)(v127 + 1168) )
            {
              v137 = SGDGetUserSessionState(v132, v122, v102);
              if ( *(_WORD *)(SGDGetUserSessionState(v139, v138, v140) + 16288)
                && *(_QWORD *)(v137 + 16296) == v127
                && (v141 = *(unsigned int *)(v127 + 1168), *(_DWORD *)(v137 + 16292) == (_DWORD)v141) )
              {
                ForceCompletePendingPromotion(v141, v122, v102);
                xxxProcessMousePromotionQueue(v143, v142, v144);
              }
              else
              {
                *(_DWORD *)(v127 + 1168) = 0;
              }
            }
            v145 = a1;
            if ( *(_DWORD *)(a1 + 8) == 583 && _bittest16((const signed __int16 *)(a1 + 18), 0xDu) )
            {
              PointerPromotion::MarkPendingPromotion(
                (PointerPromotion *)v127,
                (struct tagTHREADINFO *)*(unsigned __int16 *)p_wParam,
                v102);
              v145 = a1;
            }
            v146 = 0;
            v147 = *(unsigned int *)(v145 + 8);
            if ( (unsigned int)(v147 - 577) <= 3 )
            {
              goto LABEL_392;
            }
            if ( (unsigned int)(v147 - 581) > 0x12 || (v148 = 1, (_DWORD)v147 == 589) )
            {
              v148 = 0;
            }
            v46 = v148 == 0;
            v149 = 0;
            if ( !v46 )
            {
LABEL_392:
              v149 = 1;
            }
            if ( !v149 || (v150 = 1, (_DWORD)v147 == 595) )
            {
              v150 = 0;
            }
            if ( v150 )
            {
              v146 = *(_WORD *)p_wParam;
            }
            v151 = SGDGetUserSessionState(v147, v122, v102);
            CTouchProcessor::UpdateThreadPointerList(*(_QWORD *)(v151 + 3432), v127 + 1136, v146);
            v136 = a5 & 1;
          }
          if ( !v201 )
          {
            goto LABEL_411;
          }
          v152 = *((_DWORD *)v201 + 25);
          if ( (v152 & 0x100) == 0 )
          {
            goto LABEL_411;
          }
          if ( !v136 )
          {
            goto LABEL_410;
          }
          if ( *(_QWORD *)(v127 + 1328) )
          {
            InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(v221, "ShellHandwriting Delegation", 0LL);
            InputTraceLogging::Delivery::CallShellHandwritingDelegateThread(v201);
            InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(
              &v224,
              "ShellHandwriting DelegationCallout",
              (const struct InputTraceLogging::ThreadLockedPerfRegion *)v221);
            v28 = gptiCurrent;
            v153 = xxxClientCallDelegateThread(*(_QWORD *)(gptiCurrent + 1328LL), a1, *(_QWORD *)(gptiCurrent + 1320LL));
            InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v224);
            v155 = *((unsigned int *)v201 + 25);
            if ( (v155 & 0x20) != 0 )
            {
              v156 = SGDGetUserSessionState(v201, v155, v154);
              TouchProcessorLock = (struct CInpLockGuard *)CTouchProcessor::GetTouchProcessorLock(*(_QWORD *)(v156 + 3432));
              CInpLockGuardExclusive::CInpLockGuardExclusive((CInpLockGuardExclusive *)v239, TouchProcessorLock, v158);
              *((_DWORD *)v201 + 25) &= ~0x100u;
              _HandleShellHandwritingDelegatedInputWorker(gptiCurrent, v153, v201);
              CInpLockGuardExclusive::~CInpLockGuardExclusive((CInpLockGuardExclusive *)v239);
            }
            v30 = 0x20000;
            v195 = 0x20000;
            InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(v221);
            v27 = 0LL;
            continue;
          }
          break;
        }
        if ( *(_QWORD *)(v127 + 1312) )
        {
          InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v212, "Delegation", 0LL);
          EtwTraceBeginDelegateInputCallback((__int64)v201, a1);
          InputTraceLogging::Delivery::CallDelegateThread(v201);
          InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(
            &v225,
            "DelegationCallout",
            (const struct InputTraceLogging::ThreadLockedPerfRegion *)&v212);
          v28 = gptiCurrent;
          v159 = xxxClientCallDelegateThread(*(_QWORD *)(gptiCurrent + 1312LL), a1, *(_QWORD *)(gptiCurrent + 1320LL));
          InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v225);
          EtwTraceEndDelegateInputCallback((__int64)v201, a1);
          v161 = *((unsigned int *)v201 + 25);
          if ( (v161 & 0x20) != 0 )
          {
            v162 = SGDGetUserSessionState(v201, v161, v160);
            v163 = (struct CInpLockGuard *)CTouchProcessor::GetTouchProcessorLock(*(_QWORD *)(v162 + 3432));
            CInpLockGuardExclusive::CInpLockGuardExclusive((CInpLockGuardExclusive *)v238, v163, v164);
            *((_DWORD *)v201 + 25) &= ~0x100u;
            _HandleDelegatedInputWorker(gptiCurrent, v159, v201);
            CInpLockGuardExclusive::~CInpLockGuardExclusive((CInpLockGuardExclusive *)v238);
          }
          v30 = 0x20000;
          v195 = 0x20000;
          InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v212);
          v27 = 0LL;
          continue;
        }
        break;
      }
LABEL_410:
      *((_DWORD *)v201 + 25) = v152 & 0xFFFFFEFF;
LABEL_411:
      if ( v129 )
      {
        InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v226, "PTPDownleveling", 0LL);
        xxxClientCallDefaultInputHandler((const struct tagMSG *)a1, v165, v166);
        v232 = 0LL;
        v233 = 0LL;
        v234 = 0LL;
        *(_OWORD *)a1 = 0LL;
        *(_OWORD *)(a1 + 16) = 0LL;
        *(_OWORD *)(a1 + 32) = 0LL;
        InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v226);
        v28 = gptiCurrent;
        v27 = 0LL;
        continue;
      }
      break;
    }
    v22 = *p_wParam;
    v167 = (const struct tagMSG *)a1;
    m = *(unsigned int *)(a1 + 8);
    if ( (unsigned int)(m - 577) <= 3
      || ((unsigned int)(m - 581) > 0x12 || (_DWORD)m == 589 ? (v27 = 0LL, v168 = 0) : (v168 = 1, v27 = 0LL), v168) )
    {
      v169 = 1;
      v27 = 0LL;
    }
    else
    {
      v169 = 0;
    }
    if ( v169 )
    {
      v170 = 0;
LABEL_428:
      LOBYTE(v170) = (_WORD)v22 == 1;
      goto LABEL_429;
    }
    if ( (_DWORD)m != 528 || (v171 = 1, (_WORD)v22 != 582) )
    {
      v171 = 0;
    }
    v46 = v171 == 0;
    v170 = 0;
    if ( !v46 )
    {
      v22 >>= 16;
      goto LABEL_428;
    }
LABEL_429:
    if ( v170 )
    {
      v172 = HMValidateHandleNoSecure(*(_QWORD *)a1, 1);
      if ( v172 )
      {
        if ( !IsMiPEnabledForWindow(v172) )
        {
          if ( (unsigned int)dword_1C035A1B8 > 5 )
          {
            v215 = v136;
            v216[0] = *(_DWORD *)(a1 + 8);
            v227 = v173;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              m,
              byte_1C0321B37,
              v102,
              v173,
              (__int64)&v227,
              (__int64)v216,
              (__int64)&v215);
          }
          if ( v136 )
          {
            xxxClientCallDefWindowProc((__int64 *)a1, v22);
          }
          v235 = 0LL;
          v236 = 0LL;
          v237 = 0LL;
          *(_OWORD *)a1 = 0LL;
          *(_OWORD *)(a1 + 16) = 0LL;
          *(_OWORD *)(a1 + 32) = 0LL;
          v28 = gptiCurrent;
          continue;
        }
      }
    }
    break;
  }
  if ( a6 && *(_DWORD *)(a1 + 8) == 18 )
  {
    v45 |= 0x40000u;
    goto LABEL_478;
  }
  if ( v136 )
  {
    v176 = *(_QWORD *)(v127 + 1112);
    if ( v176 )
    {
      v177 = HMValidateHandleNoRip(v176, 18);
      if ( v177 )
      {
        FreeHidData(v177);
      }
      *(_QWORD *)(v127 + 1112) = 0LL;
    }
    v178 = *(_QWORD *)(v127 + 1120);
    if ( v178 )
    {
      FreeTouchInputInfo(v178, 1LL);
      *(_QWORD *)(v127 + 1120) = 0LL;
    }
    m = *(_QWORD *)(v127 + 1128);
    if ( m )
    {
      FreeGestureInfo(m, 1LL);
      *(_QWORD *)(v127 + 1128) = 0LL;
    }
    v179 = *(_DWORD *)(a1 + 8);
    if ( v179 == 255 )
    {
      if ( (unsigned __int64)*p_wParam <= 1 )
      {
        *(_QWORD *)(v127 + 1112) = *(_QWORD *)(a1 + 24);
      }
    }
    else if ( v179 == 576 && HMValidateHandle(*(_QWORD *)(a1 + 24), 0x14u) )
    {
      *(_QWORD *)(v127 + 1120) = *(_QWORD *)(a1 + 24);
    }
    else if ( ((*(_DWORD *)(a1 + 8) - 281) & 0xFFFFFFFD) == 0 && HMValidateHandle(*(_QWORD *)(a1 + 24), 0x15u) )
    {
      *(_QWORD *)(v127 + 1128) = *(_QWORD *)(a1 + 24);
    }
  }
LABEL_479:
  if ( v205 )
  {
    ThreadUnlock1(m, v22, v102);
  }
  if ( !(unsigned int)HandleProcessSpinning() )
  {
    v125 = 0;
LABEL_490:
    if ( v125 )
    {
      *(_QWORD *)(v127 + 1232) = v167->hwnd;
      *(_DWORD *)(v127 + 1240) = v167->message;
      *(_QWORD *)(v127 + 1248) = *p_wParam;
      hwnd = v167->hwnd;
      PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
      if ( (unsigned __int64)(unsigned __int16)hwnd < *(_QWORD *)(gpsi + 8LL)
        && ((v188 = gSharedInfo[1] + LODWORD(gSharedInfo[2]) * (unsigned int)(unsigned __int16)hwnd,
             v189 = (struct tagWND **)HMPkheFromPhe(v188),
             LOWORD(hwnd) = WORD1(hwnd) & 0x7FFF,
             (WORD1(hwnd) & 0x7FFF) == *(_WORD *)(v188 + 26))
         || (_WORD)hwnd == 0x7FFF
         || !(_WORD)hwnd && PsGetCurrentProcessWow64Process())
        && (*(_BYTE *)(v188 + 25) & 1) == 0
        && *(_BYTE *)(v188 + 24) == 1 )
      {
        v190 = *v189;
      }
      else
      {
        v190 = 0LL;
      }
      InputTraceLogging::Delivery::GetMessageW(v167, (const struct tagTHREADINFO *)v127, v190, v187, v200);
    }
    goto LABEL_501;
  }
  if ( v125 )
  {
    if ( v167->message == 512 && (*(_DWORD *)(v127 + 1280) & 0x40000) != 0 )
    {
      v185 = *(_DWORD **)(v127 + 680);
      if ( v185 )
      {
        if ( (v185[50] & 0x80000) != 0 && v185[69] )
        {
          v185[70] += ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - v185[69];
          ++v185[71];
          v185[69] = 0;
        }
      }
    }
    goto LABEL_490;
  }
LABEL_501:
  EtwTraceBeginAppMessageProcessing(a6, v45, (__int64)v167);
  return v125;
}

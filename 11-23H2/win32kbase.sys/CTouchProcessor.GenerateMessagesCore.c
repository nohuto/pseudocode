/*
 * XREFs of ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 * Callers:
 *     ?DoContactVisualizationAndGenerateMessages@CTouchProcessor@@AEAAHPEBURIMCOMPLETEFRAME@@PEBUCPointerInputFrame@@PEAXHHH@Z
 *     ?ProcessTouchpadInput@CTouchProcessor@@QEAAXPEAUCPointerInputFrame@@HH@Z
 *     ?SetManipulationInputTarget@CTouchProcessor@@QEAAHIIPEAIPEAXPEAUTELEMETRY_POINTER_FRAME_TIMES@@H@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ??0CInpUnlockGuardExclusive@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1CInpUnlockGuardExclusive@@QEAA@XZ
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?CheckandDeliverContainerInput@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@HH@Z
 *     ?CountMTNodesReadyForRouting@CTouchProcessor@@AEAAIPEBUCPointerInputFrame@@@Z
 *     ?FindNodeForPointerPromotion@CTouchProcessor@@AEAAPEBUCPointerInfoNode@@PEBUCPointerInputFrame@@@Z
 *     ?ForwardInputToManipulationThread@CTouchProcessor@@QEAAXPEBUCPointerInputFrame@@W4MIT_INPUT_INTEROP_CALLBACK@@@Z
 *     ?GenerateDepartureMessage@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@K_KKHH@Z
 *     ?GenerateEnterMessages@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@K_KKHH@Z
 *     ?GenerateFrameMessages@Pointer@TelemetryDebug@InputTraceLogging@@SAXAEBUTELEMETRY_POINTER_FRAME_TIMES@@_N@Z
 *     ?GeneratePointerInputMessages@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@KHHKKH@Z
 *     ?GenerateRoutedToMessages@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@K_KKHH@Z
 *     ?GetPrevMsgId@CTouchProcessor@@AEAA_K_K@Z
 *     ?GetProcessor@CPTPProcessorFactory@@SAPEAVCPTPProcessor@@PEAUDEVICEINFO@@@Z
 *     ?IsFrameReferenced@CTouchProcessor@@AEAAHK@Z
 *     ?IsInputThread@CInputThreadBase@@QEBA_NXZ
 *     ?NodeMatchesMTGeneration@CTouchProcessor@@AEAAHPEBUCPointerInfoNode@@H@Z
 *     ?ProcessAndUnreferencePreviousInput@CTouchProcessor@@IEAAXPEBUCPointerInfoNode@@_KKHH@Z
 *     ?ProcessPrimaryDown@CTouchProcessor@@IEAAHPEBUCPointerInputFrame@@_N@Z
 *     ?ProcessRoutedAwayList@CTouchProcessor@@AEAAXGHPEBUCPointerInputFrame@@KK@Z
 *     ?ShouldGenerateMessagesForNode@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@H@Z
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 *     EtwTraceBeginPointerFrameMessageGeneration
 *     EtwTraceDwmManipulationFrameRouted
 *     EtwTraceDwmManipulationFrameStart
 *     EtwTraceEndPointerFrameMessageGeneration
 *     HMValidateHandleNoSecure
 *     isChildPartition
 *     IsPenIVEnabled
 *     IsPTPIVEnabled
 *     isRootPartition
 *     IsTouchIVEnabled
 *     IsTouchpadDevice
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PopW32ThreadLock
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_LLL
 */

__int64 __fastcall CTouchProcessor::GenerateMessagesCore(
        CTouchProcessor *this,
        int a2,
        int a3,
        int a4,
        const struct CPointerInputFrame *a5)
{
  struct _KTHREAD **v5; // r13
  int v7; // r12d
  unsigned int v8; // r14d
  char v9; // dl
  char v10; // r8
  const struct CPointerInputFrame *v11; // rbx
  CTouchProcessor *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r8
  const struct CPointerInfoNode *v15; // rsi
  unsigned int i; // edi
  int v17; // edi
  _BOOL8 v18; // rsi
  LARGE_INTEGER PerformanceCounter; // r14
  __int64 v20; // rcx
  bool v21; // al
  LARGE_INTEGER *v22; // rcx
  CTouchProcessor *v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rax
  int v30; // esi
  unsigned __int64 v31; // rdi
  int v32; // r15d
  unsigned int v33; // r13d
  int v34; // r12d
  CTouchProcessor *v35; // rcx
  CTouchProcessor *v36; // rcx
  struct CPointerMsgData *PrevMsgId; // rax
  int v38; // ecx
  int v39; // eax
  unsigned __int64 *v40; // rdi
  unsigned int v41; // esi
  CTouchProcessor *v42; // r12
  CTouchProcessor *v43; // rcx
  unsigned __int64 *v44; // rdi
  unsigned int j; // esi
  CTouchProcessor *v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rcx
  struct DEVICEINFO *v49; // rax
  struct CPTPProcessor *Processor; // rax
  unsigned int v51; // edi
  char v52; // dl
  char v53; // r8
  int v54; // esi
  unsigned int v55; // r12d
  struct _KTHREAD **v56; // r15
  char v57; // dl
  char v58; // r8
  unsigned int v59; // r14d
  __int64 v60; // rax
  unsigned int v61; // esi
  unsigned __int64 v62; // rdi
  CTouchProcessor *v63; // rcx
  __int64 v64; // rax
  unsigned int v65; // esi
  unsigned __int64 *k; // rdi
  CTouchProcessor *v67; // rcx
  LARGE_INTEGER v68; // rsi
  __int64 v69; // rcx
  bool v70; // al
  LARGE_INTEGER *v71; // rcx
  __int64 v72; // r8
  __int64 v73; // r9
  const struct CPointerInfoNode *NodeForPointerPromotion; // rax
  CTouchProcessor *v75; // rcx
  const struct CPointerInfoNode *v76; // rsi
  _DWORD *v77; // rdx
  __int16 v78; // di
  bool v79; // cf
  unsigned __int16 v80; // di
  unsigned __int16 v81; // bx
  char v82; // dl
  char v83; // r8
  int v85; // [rsp+28h] [rbp-A1h]
  int v86; // [rsp+30h] [rbp-99h]
  int v87; // [rsp+40h] [rbp-89h]
  int v88; // [rsp+6Ch] [rbp-5Dh]
  int v89; // [rsp+70h] [rbp-59h]
  int v90; // [rsp+74h] [rbp-55h]
  __int64 v91; // [rsp+78h] [rbp-51h] BYREF
  unsigned int v92[2]; // [rsp+80h] [rbp-49h] BYREF
  __int128 v93; // [rsp+88h] [rbp-41h] BYREF
  __int64 v94; // [rsp+98h] [rbp-31h]
  __int64 *v95; // [rsp+A0h] [rbp-29h] BYREF
  PERESOURCE *v96[14]; // [rsp+A8h] [rbp-21h] BYREF
  CTouchProcessor *v97; // [rsp+128h] [rbp+5Fh] BYREF
  int v98; // [rsp+130h] [rbp+67h]
  int v99; // [rsp+138h] [rbp+6Fh]
  int v100; // [rsp+140h] [rbp+77h]

  v100 = a4;
  v99 = a3;
  v98 = a2;
  v97 = this;
  v5 = (struct _KTHREAD **)this;
  v7 = a2;
  v93 = 0LL;
  *(_QWORD *)v92 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  v94 = 0LL;
  v8 = 0;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v9 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v9 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v10 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v10 = 0;
  }
  if ( v9 || v10 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x47u,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  if ( v5[5] != KeGetCurrentThread() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2319);
  }
  v11 = a5;
  if ( !(unsigned int)CTouchProcessor::IsFrameReferenced(v5, *((_DWORD *)a5 + 10)) )
  {
    LODWORD(a5) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2320);
  }
  if ( CInputThreadBase::IsInputThread((CInputThreadBase *)gpInputThread) && gptiManipulationThread )
  {
    if ( !a4 )
    {
      if ( (unsigned int)CTouchProcessor::CountMTNodesReadyForRouting(v12, v11) )
      {
        EtwTraceDwmManipulationFrameStart(*((unsigned int *)v11 + 10), *((_DWORD *)v11 + 12), v14);
        if ( qword_1C028D450 )
        {
          qword_1C028D450(v11, &v93, CTouchProcessor::DereferencePointerInputFrameAndMessageData);
        }
        CTouchProcessor::ForwardInputToManipulationThread((CTouchProcessor *)v5, (__int64)v11, 0);
        if ( qword_1C028D460 )
        {
          qword_1C028D460(&v93);
        }
      }
      goto LABEL_29;
    }
  }
  else if ( !a4 )
  {
    goto LABEL_29;
  }
  v15 = (const struct CPointerInfoNode *)*((_QWORD *)v11 + 30);
  for ( i = 0; i < *((_DWORD *)v11 + 12); ++i )
  {
    if ( (unsigned int)CTouchProcessor::ShouldGenerateMessagesForNode(v12, v11, v15) )
    {
      ++v8;
    }
    v15 = (const struct CPointerInfoNode *)((char *)v15 + 480);
  }
  EtwTraceDwmManipulationFrameRouted(*((unsigned int *)v11 + 10), v8, v13);
  v8 = 0;
LABEL_29:
  v17 = -(*((_DWORD *)v11 + 57) & 1);
  v18 = (*((_DWORD *)v11 + 57) & 1) == 0;
  if ( (*((_DWORD *)v11 + 57) & 1) != 0 )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v21 = isChildPartition(v20);
    v22 = (LARGE_INTEGER *)((char *)v11 + 120);
    if ( v21 )
    {
      v22 = (LARGE_INTEGER *)((char *)v11 + 192);
    }
    *v22 = PerformanceCounter;
    InputTraceLogging::TelemetryDebug::Pointer::GenerateFrameMessages(
      (const struct CPointerInputFrame *)((char *)v11 + 72),
      *((_BYTE *)v11 + 228) & 1);
    v23 = (CTouchProcessor *)v18;
    v8 = 0;
    goto LABEL_41;
  }
  if ( (*((_DWORD *)v11 + 57) & 8) != 0 )
  {
    if ( qword_1C028D450 )
    {
      qword_1C028D450(v11, &v93, CTouchProcessor::DereferencePointerInputFrameAndMessageData);
    }
    CTouchProcessor::ProcessPrimaryDown(v5, v11);
    if ( qword_1C028D460 )
    {
      qword_1C028D460(&v93);
LABEL_39:
      v23 = (CTouchProcessor *)v18;
      if ( (*((_DWORD *)v11 + 57) & 2) != 0 && !a4 )
      {
        goto LABEL_150;
      }
      goto LABEL_41;
    }
  }
  v23 = (CTouchProcessor *)v18;
  if ( !v17 )
  {
    goto LABEL_39;
  }
LABEL_41:
  if ( (_DWORD)v23 )
  {
    InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v95, "GenerateFrameMessages", 0LL);
    EtwTraceBeginPointerFrameMessageGeneration(*((unsigned int *)v11 + 10), *((_DWORD *)v11 + 12), v24);
    if ( isRootPartition(v25) && (IsTouchIVEnabled(v26) || IsPenIVEnabled(v27) || IsPTPIVEnabled(v28)) )
    {
      CTouchProcessor::CheckandDeliverContainerInput((__int64)v5, v11, v7, a4);
    }
    v29 = *((unsigned int *)v11 + 12);
    v30 = 0;
    v31 = *((_QWORD *)v11 + 30);
    v32 = 0;
    v89 = 0;
    v33 = 0;
    v88 = 0;
    v34 = 0;
    LODWORD(a5) = 0;
    if ( (_DWORD)v29 )
    {
      do
      {
        v35 = (CTouchProcessor *)(*((_QWORD *)v11 + 30) + 480 * v29);
        if ( v31 >= (unsigned __int64)v35 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2482);
        }
        if ( (unsigned int)CTouchProcessor::ShouldGenerateMessagesForNode(
                             v35,
                             v11,
                             (const struct CPointerInfoNode *)v31) )
        {
          PrevMsgId = CTouchProcessor::GetPrevMsgId(v36, *(_QWORD *)(v31 + 16));
          CTouchProcessor::ProcessAndUnreferencePreviousInput(
            (struct _KTHREAD **)v97,
            (const struct CPointerInfoNode *)v31,
            (unsigned __int64)PrevMsgId,
            v92[0],
            v98,
            v99);
          v38 = *(_DWORD *)v31;
          if ( (*(_DWORD *)v31 & 0x1000) == 0 )
          {
            if ( (v38 & 8) != 0 )
            {
              if ( __CFSHR__(v38, 7) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2504);
              }
              ++v30;
            }
            else if ( __CFSHR__(v38, 7) )
            {
              ++v34;
            }
            v39 = *(_DWORD *)(v31 + 180);
            if ( (v39 & 1) != 0 )
            {
              ++v32;
            }
            if ( (v39 & 2) == 0 )
            {
              ++v89;
            }
            if ( (v39 & 0x10000) != 0 )
            {
              ++v33;
            }
            else if ( (v39 & 0x40000) != 0 )
            {
              LODWORD(a5) = (_DWORD)a5 + 1;
            }
            else
            {
              if ( (v39 & 0x20000) == 0 )
              {
                LODWORD(v91) = 0x20000;
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2529);
              }
              ++v88;
            }
          }
        }
        v29 = *((unsigned int *)v11 + 12);
        v31 += 480LL;
        ++v8;
      }
      while ( v8 < (unsigned int)v29 );
      v90 = v34;
      if ( v30 || v34 || v32 )
      {
        v40 = (unsigned __int64 *)*((_QWORD *)v11 + 30);
        v41 = 0;
        if ( (_DWORD)v29 )
        {
          v42 = v97;
          do
          {
            v43 = (CTouchProcessor *)(*((_QWORD *)v11 + 30) + 480 * v29);
            if ( v40 >= (unsigned __int64 *)v43 )
            {
              LODWORD(v91) = 0x20000;
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2550);
            }
            if ( (*(_DWORD *)v40 & 0x1000) == 0
              && (unsigned int)CTouchProcessor::ShouldGenerateMessagesForNode(
                                 v43,
                                 v11,
                                 (const struct CPointerInfoNode *)v40) )
            {
              CTouchProcessor::GenerateEnterMessages(v42, v11, v41, v40[2], v92[0], v98, v99);
            }
            v29 = *((unsigned int *)v11 + 12);
            v40 += 60;
            ++v41;
          }
          while ( v41 < (unsigned int)v29 );
          v34 = v90;
        }
        if ( v34 )
        {
          v44 = (unsigned __int64 *)*((_QWORD *)v11 + 30);
          for ( j = 0; j < (unsigned int)v29; ++j )
          {
            v46 = (CTouchProcessor *)(*((_QWORD *)v11 + 30) + 480 * v29);
            if ( v44 >= (unsigned __int64 *)v46 )
            {
              LODWORD(v91) = 0x20000;
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2579);
            }
            if ( (*(_DWORD *)v44 & 0x1000) == 0
              && (unsigned int)CTouchProcessor::ShouldGenerateMessagesForNode(
                                 v46,
                                 v11,
                                 (const struct CPointerInfoNode *)v44) )
            {
              CTouchProcessor::GenerateRoutedToMessages((struct _KTHREAD **)v97, v11, j, v44[2], v92[0], v98, v99);
            }
            v29 = *((unsigned int *)v11 + 12);
            v44 += 60;
          }
        }
      }
    }
    if ( IsTouchpadDevice(*((_QWORD *)v11 + 8)) )
    {
      if ( isRootPartition(v47) )
      {
        if ( IsPTPIVEnabled(v48) )
        {
          if ( v33 )
          {
            v49 = (struct DEVICEINFO *)HMValidateHandleNoSecure(*((_QWORD *)v11 + 8), 19);
            Processor = CPTPProcessorFactory::GetProcessor(v49);
            if ( Processor )
            {
              *((_DWORD *)Processor + 99) &= ~2u;
              *((_DWORD *)Processor + 98) = 0;
            }
          }
        }
      }
      v51 = 0;
      if ( (*((_DWORD *)v11 + 57) & 8) != 0 && v33 > 1 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v52 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v52 = 0;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          || (v53 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v53 = 0;
        }
        if ( v52 || v53 )
        {
          v54 = (int)a5;
          WPP_RECORDER_AND_TRACE_SF_LLL(WPP_GLOBAL_Control->Logger, v52, v53, 72LL, v85, v86, 0x48u, v87);
        }
        else
        {
          v54 = (int)a5;
        }
        v55 = v92[0];
        v51 = 0x2000;
        v56 = (struct _KTHREAD **)v97;
        v87 = v100;
        CTouchProcessor::GeneratePointerInputMessages((struct _KTHREAD **)v97, v11, v92[0], v98, v99, 0x2000u, 0);
      }
      else
      {
        v55 = v92[0];
        v56 = (struct _KTHREAD **)v97;
        v54 = (int)a5;
      }
      if ( !v88 && v33 && v54 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v57 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v57 = 0;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          || (v58 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v58 = 0;
        }
        if ( v57 || v58 )
        {
          WPP_RECORDER_AND_TRACE_SF_LLL(WPP_GLOBAL_Control->Logger, v57, v58, 73LL, v85, v86, 0x49u, v87);
        }
        CTouchProcessor::GeneratePointerInputMessages(v56, v11, v55, v98, v99, 0x10000u, v51);
        v51 |= 0x10000u;
      }
    }
    else
    {
      v54 = (int)a5;
      v51 = 0;
    }
    v5 = (struct _KTHREAD **)v97;
    v7 = v98;
    v59 = v92[0];
    CTouchProcessor::GeneratePointerInputMessages((struct _KTHREAD **)v97, v11, v92[0], v98, v99, 0, v51);
    if ( v54 )
    {
      v60 = *((unsigned int *)v11 + 12);
      v61 = 0;
      v62 = *((_QWORD *)v11 + 30);
      if ( (_DWORD)v60 )
      {
        do
        {
          v63 = (CTouchProcessor *)(*((_QWORD *)v11 + 30) + 480 * v60);
          if ( v62 >= (unsigned __int64)v63 )
          {
            LODWORD(v97) = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2737);
          }
          if ( (*(_DWORD *)v62 & 0x1000) == 0
            && (unsigned int)CTouchProcessor::ShouldGenerateMessagesForNode(
                               v63,
                               v11,
                               (const struct CPointerInfoNode *)v62)
            && (*(_DWORD *)(v62 + 180) & 0x40000) != 0 )
          {
            CTouchProcessor::ProcessRoutedAwayList(
              v5,
              *(_WORD *)(v62 + 172),
              1,
              v11,
              v61,
              (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
          }
          v60 = *((unsigned int *)v11 + 12);
          v62 += 480LL;
          ++v61;
        }
        while ( v61 < (unsigned int)v60 );
        v59 = v92[0];
        v7 = v98;
      }
    }
    if ( v89 )
    {
      v64 = *((unsigned int *)v11 + 12);
      v65 = 0;
      for ( k = (unsigned __int64 *)*((_QWORD *)v11 + 30); v65 < (unsigned int)v64; ++v65 )
      {
        v67 = (CTouchProcessor *)(*((_QWORD *)v11 + 30) + 480 * v64);
        if ( k >= (unsigned __int64 *)v67 )
        {
          LODWORD(v97) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2766);
        }
        if ( (unsigned int)CTouchProcessor::ShouldGenerateMessagesForNode(v67, v11, (const struct CPointerInfoNode *)k) )
        {
          CTouchProcessor::GenerateDepartureMessage(v5, v11, v65, k[2], v59, v7, v99);
        }
        v64 = *((unsigned int *)v11 + 12);
        k += 60;
      }
    }
    v68 = KeQueryPerformanceCounter(0LL);
    v70 = isChildPartition(v69);
    v71 = (LARGE_INTEGER *)((char *)v11 + 120);
    if ( v70 )
    {
      v71 = (LARGE_INTEGER *)((char *)v11 + 192);
    }
    *v71 = v68;
    InputTraceLogging::TelemetryDebug::Pointer::GenerateFrameMessages(
      (const struct CPointerInputFrame *)((char *)v11 + 72),
      0);
    if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 32LL) )
    {
      LODWORD(v97) = *((_DWORD *)v11 + 12);
      LODWORD(a5) = *((_DWORD *)v11 + 10);
      *(_QWORD *)v92 = *((_QWORD *)v11 + 9);
      v91 = *((_QWORD *)v11 + 27);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1C027F830,
        byte_1C025373A,
        v72,
        v73,
        (__int64)&v91,
        (__int64)v92,
        (__int64)&a5,
        (__int64)&v97);
    }
    EtwTraceEndPointerFrameMessageGeneration(*((unsigned int *)v11 + 10), *((_DWORD *)v11 + 12), v72);
    InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v95);
  }
LABEL_150:
  NodeForPointerPromotion = CTouchProcessor::FindNodeForPointerPromotion(v23, v11);
  v76 = NodeForPointerPromotion;
  if ( NodeForPointerPromotion && (unsigned int)CTouchProcessor::NodeMatchesMTGeneration(v75, NodeForPointerPromotion) )
  {
    v78 = (v7 != 0) | ((*v77 & 0x8000u) >> 13) | ((*v77 & 0x10000u) >> 13) | ((*v77 & 0x40u) >> 2);
    v79 = v99 != 0;
    v99 = -v99;
    v80 = (v79 ? 2 : 0) | v78;
    if ( v77[44] != *((_DWORD *)v11 + 10) )
    {
      LODWORD(v97) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2808);
    }
    if ( qword_1C028D450 )
    {
      qword_1C028D450(v11, &v93, CTouchProcessor::DereferencePointerInputFrameAndMessageData);
    }
    CInpUnlockGuardExclusive::CInpUnlockGuardExclusive(
      (CInpUnlockGuardExclusive *)v96,
      (struct CInpLockGuard *)(v5 + 4),
      0LL);
    v81 = *((_WORD *)v76 + 80);
    if ( qword_1C028E9B0 && (int)qword_1C028E9B0() >= 0 && qword_1C028E9B8 )
    {
      qword_1C028E9B8((char *)v76 + 168, v81, v80);
    }
    CInpUnlockGuardExclusive::~CInpUnlockGuardExclusive(v96);
    PopW32ThreadLock((__int64)&v93);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v82 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v82 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v83 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v83 = 0;
  }
  if ( v82 || v83 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v82,
      v83,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x4Au,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  return 1LL;
}

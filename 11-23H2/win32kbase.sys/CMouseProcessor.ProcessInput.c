/*
 * XREFs of ?ProcessInput@CMouseProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_MOUSE_INPUT_DATA@@K_N@Z
 * Callers:
 *     ?ProcessInput@CMouseSensor@@EEAAJPEAXKK0@Z
 * Callees:
 *     ??0MouseInputDataEx@CMouseProcessor@@QEAA@PEBU_MOUSE_INPUT_DATA@@UEventTime@1@W4MouseInputDataProcessingOptions@@U_InputDeviceHandle@@PEBU_SYNTHESIZE_MOUSE_EXTRA_PAYLOAD@@@Z
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?CollectMousePerfTelemetry@MousePerfSummary@@QEAAXAEBU_MousePerf@@@Z
 *     ?DropInput@Mouse@InputTraceLogging@@SAX_KW4DropReason@12@@Z
 *     ?HandleMouseForLegacyTouchpad@CMouseProcessor@@AEAAXPEAU_MOUSE_INPUT_DATA@@PEAUDEVICEINFO@@@Z
 *     ?HandleMouseInterceptWorker@CMouseProcessor@@AEAA?AW4_MOUSE_INTERCEPTION_RESULT@@PEAVMouseInputDataEx@1@@Z
 *     ?ProcessInput@Mouse@InputTraceLogging@@SAXPEBURIMDEV@@PEBVMouseInputDataEx@CMouseProcessor@@_N@Z
 *     ?ProcessMouseInputData@CMouseProcessor@@AEAA?AUtagPOINT@@PEAVMouseInputDataEx@1@U2@AEAU_MousePacketPerf@@PEBU_MOUSE_INPUT_DATA@@PEBUtagUIPI_INFO_INT@@@Z
 *     ?SynchronizeCursorPosition@RootCursorAsync@CMouseProcessor@@QEAAXXZ
 *     ?TestProcessingOption@MouseInputDataEx@CMouseProcessor@@QEBA_NW4MouseInputDataProcessingOptions@@@Z
 *     ?UnLockExclusive@CInpPushLock@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     EtwTraceMouseInputApc
 *     isChildPartition
 *     IsMouseIVEnabled
 *     IsRemoteConnection
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     ResetAccessibilityCountersOnMouseInput
 *     RIMLockExclusive
 *     UpconvertTime
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CMouseProcessor::ProcessInput(
        LARGE_INTEGER *a1,
        __int64 a2,
        struct _MOUSE_INPUT_DATA *a3,
        unsigned int a4,
        char a5)
{
  __int64 v7; // rdi
  LARGE_INTEGER *v8; // r15
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx
  char v12; // di
  __int64 v13; // rdx
  WPP_TRACE_CONTROL_BLOCK *v14; // rcx
  char v15; // di
  __int64 v16; // rcx
  struct _MousePacketPerf *v17; // rbx
  struct _MOUSE_INPUT_DATA *v18; // rcx
  struct _MOUSE_INPUT_DATA *v19; // r14
  ULONG ExtraInformation; // ecx
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rcx
  int v23; // r14d
  __int64 v24; // rcx
  __int64 v25; // rcx
  int v26; // r14d
  USHORT Flags; // cx
  char v28; // dl
  int v30; // [rsp+40h] [rbp-C0h]
  unsigned int v31; // [rsp+44h] [rbp-BCh]
  struct tagUIPI_INFO_INT *v32; // [rsp+48h] [rbp-B8h]
  struct _MOUSE_INPUT_DATA *v33; // [rsp+50h] [rbp-B0h]
  __int128 v34; // [rsp+58h] [rbp-A8h]
  __int64 *v36; // [rsp+78h] [rbp-88h] BYREF
  __int128 v37; // [rsp+80h] [rbp-80h]
  __int64 v38; // [rsp+90h] [rbp-70h]
  __int128 v39; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v40; // [rsp+B0h] [rbp-50h]
  struct tagPOINT v41; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v42; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v43; // [rsp+E0h] [rbp-20h]
  _QWORD v44[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v45; // [rsp+100h] [rbp+0h]
  __int64 v46; // [rsp+110h] [rbp+10h]
  __int64 v47; // [rsp+118h] [rbp+18h]
  __int64 v48; // [rsp+120h] [rbp+20h]
  LARGE_INTEGER PerformanceCounter; // [rsp+128h] [rbp+28h]
  LARGE_INTEGER v50; // [rsp+130h] [rbp+30h]
  int v51; // [rsp+138h] [rbp+38h]
  int v52; // [rsp+13Ch] [rbp+3Ch]
  struct _MOUSE_INPUT_DATA v53[2]; // [rsp+140h] [rbp+40h] BYREF
  int v54; // [rsp+170h] [rbp+70h]
  int y_low; // [rsp+174h] [rbp+74h]
  struct tagPOINT v56; // [rsp+180h] [rbp+80h] BYREF

  v7 = a4;
  v8 = a1;
  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v36, "ProcessMouseInput", 0LL);
  v9 = 0;
  v46 = 0LL;
  v52 = 0;
  v45 = 0LL;
  if ( a5 )
  {
    v9 = 2;
  }
  v30 = v9;
  v51 = v9;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v44[0] = *(_QWORD *)(a2 + 2256);
  v44[1] = *(_QWORD *)(a2 + 2272);
  v47 = *(_QWORD *)(a2 + 2280);
  v48 = *(_QWORD *)(a2 + 2296);
  v31 = 0;
  EtwTraceMouseInputApc(v10);
  if ( (*(_DWORD *)gpsi & 0x2000) != 0 )
  {
    InputTraceLogging::Mouse::DropInput(0LL, 7LL);
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v12,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        4u,
        6u,
        0xCu,
        (GUID *)&WPP_f645abfb8f443aa578495af70e8984ab_Traceguids);
    }
    goto LABEL_69;
  }
  if ( gptiBlockInput )
  {
    v13 = 8LL;
LABEL_14:
    InputTraceLogging::Mouse::DropInput(0LL, v13);
    goto LABEL_69;
  }
  if ( (gdwPUDFlags & 0x100) != 0 )
  {
    ResetAccessibilityCountersOnMouseInput(v11);
  }
  if ( qword_1C028EB80 && (int)qword_1C028EB80() >= 0 && qword_1C028EB88 )
  {
    qword_1C028EB88();
  }
  if ( *(int *)(a2 + 256) < 0 )
  {
    v14 = WPP_GLOBAL_Control;
    v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v15,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        3u,
        6u,
        0xDu,
        (GUID *)&WPP_f645abfb8f443aa578495af70e8984ab_Traceguids);
    }
    if ( !(unsigned int)IsRemoteConnection((__int64)v14) && *(_DWORD *)(a2 + 256) != -1073741738 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 843);
    }
    v13 = 9LL;
    goto LABEL_14;
  }
  if ( IsMouseIVEnabled(v11) && isChildPartition(v16) )
  {
    CMouseProcessor::RootCursorAsync::SynchronizeCursorPosition((CMouseProcessor::RootCursorAsync *)&v8[484]);
  }
  v17 = (struct _MousePacketPerf *)gptCursorAsync;
  if ( a3 )
  {
    v18 = (struct _MOUSE_INPUT_DATA *)((char *)a3 + v7);
    v33 = (struct _MOUSE_INPUT_DATA *)((char *)a3 + v7);
    do
    {
      v19 = (struct _MOUSE_INPUT_DATA *)((unsigned __int64)&a3[1] & -(__int64)(&a3[1] < v18));
      v32 = (struct tagUIPI_INFO_INT *)v19;
      if ( (a3->Flags & 4) != 0 )
      {
        v31 = 1;
      }
      else
      {
        if ( a5 && (ExtraInformation = a3->ExtraInformation) != 0 )
        {
          v21 = UpconvertTime(ExtraInformation);
          a3->ExtraInformation = 0;
          *(_QWORD *)&v34 = v21;
          v22 = gliQpcFreq.QuadPart * v21 / 0x3E8;
          *((_QWORD *)&v34 + 1) = v22;
        }
        else
        {
          *(_QWORD *)&v34 = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                           * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
          *((LARGE_INTEGER *)&v34 + 1) = KeQueryPerformanceCounter(0LL);
          v30 = v51;
        }
        CMouseProcessor::HandleMouseForLegacyTouchpad((CMouseProcessor *)v22, a3, (struct DEVICEINFO *)a2);
        v23 = v19 == 0LL ? 0x100 : 0;
        if ( IsMouseIVEnabled(v24) && isChildPartition(v25) )
        {
          v23 |= 4u;
        }
        if ( a5 )
        {
          v26 = (*(_DWORD *)(((a2 + 392) & -(__int64)(a5 != 0)) + 8) != 0 ? 112 : 48) | v23;
        }
        else
        {
          Flags = a3->Flags;
          v26 = v23 | 0x40;
          if ( (Flags & 1) != 0 && (*(_DWORD *)(a2 + 904) & 1) != 0 )
          {
            a3->Flags = Flags | 2;
          }
          if ( !a3->LastX && !a3->LastY )
          {
            v26 |= 8u;
          }
        }
        *((_QWORD *)&v37 + 1) = *(_QWORD *)a2;
        v38 = *(_QWORD *)(a2 + 24);
        v39 = v34;
        v40 = *((_QWORD *)&v34 + 1);
        *(_QWORD *)&v37 = 2LL;
        v42 = v37;
        v43 = v38;
        CMouseProcessor::MouseInputDataEx::MouseInputDataEx((__int64)&v56, (__int64)a3, &v39, v26, (__int64)&v42, 0LL);
        InputTraceLogging::Mouse::ProcessInput(
          (const struct RIMDEV *)a2,
          (const struct CMouseProcessor::MouseInputDataEx *)&v56);
        v8 = a1;
        if ( (unsigned int)CMouseProcessor::HandleMouseInterceptWorker((__int64)a1, (__int64 *)&v56) == 1 )
        {
          v28 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v28,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              gBaseLog,
              4u,
              6u,
              0xEu,
              (GUID *)&WPP_f645abfb8f443aa578495af70e8984ab_Traceguids);
          }
          v19 = (struct _MOUSE_INPUT_DATA *)v32;
        }
        else
        {
          if ( !CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)&v56, 2048) && (v56.y & 0x2AA) != 0 )
          {
            PoLatencySensitivityHint(0LL);
          }
          v19 = (struct _MOUSE_INPUT_DATA *)v32;
          v54 = v30;
          y_low = LOWORD(v56.y);
          memset(v53, 0, sizeof(v53));
          v17 = **(struct _MousePacketPerf ***)&CMouseProcessor::ProcessMouseInputData(
                                                  a1,
                                                  &v41,
                                                  (struct tagPOINT)&v56,
                                                  v17,
                                                  v53,
                                                  v32,
                                                  (struct tagUIPI_INFO_INT *)((a2 + 392) & -(__int64)(a5 != 0)));
        }
        v18 = v33;
      }
      a3 = v19;
    }
    while ( v19 );
  }
  v50 = KeQueryPerformanceCounter(0LL);
  RIMLockExclusive((PULONG_PTR)&v8[427].QuadPart);
  MousePerfSummary::CollectMousePerfTelemetry(v8 + 349, (const struct _MousePerf *)v44);
  CInpPushLock::UnLockExclusive((CInpPushLock *)&v8[427]);
LABEL_69:
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v36);
  return v31;
}

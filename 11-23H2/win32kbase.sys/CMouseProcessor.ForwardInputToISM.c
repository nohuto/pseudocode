/*
 * XREFs of ?ForwardInputToISM@CMouseProcessor@@AEAA?AW4ISMForwardingDecision@1@AEAVCInputDest@@AEBVCMouseEvent@1@AEBUInputDeliveryContext@1@AEBUtagPOINT@@II_K@Z
 * Callers:
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 *     ?ProcessMouseMove@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@@Z
 *     ?ProcessMouseWheel@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@@Z
 * Callees:
 *     ??0CInpLockGuardExclusiveIfNeeded@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 *     ??0CLockedInputSpace@@QEAA@XZ
 *     ??1CInpLockGuardExclusiveIfNeeded@@QEAA@XZ
 *     ??1CLockedInputSpace@@QEAA@XZ
 *     ?AddInputToList@BufferedMouseInputList@CMouseProcessor@@QEAA_NAEBVCMouseEvent@2@AEAVCInputDest@@AEBUInputDeliveryContext@2@PEA_K@Z
 *     ?DropInput@Mouse@InputTraceLogging@@SAX_KW4DropReason@12@@Z
 *     ?GetThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?GetUnionRegion@Mouse@InputConfig@@SA?AUCInputSpaceRegion@@XZ
 *     ?RegionFromPoint@Mouse@InputConfig@@SA_NUtagPOINT@@PEAVCLockedInputSpaceRegion@@@Z
 *     ?SendToUserMode@Mouse@InputTraceLogging@@SAXPEBU_MIT_MOUSE_INPUT_MESSAGE@@AEBVCInputDest@@W4INPUT_DESTINATION_ROUTING_MODE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     ApiSetEditionGetInputTransform
 *     ConvertPointCoordinates
 *     IsMiPActive
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMGetVirtualDesktopPhysicalSize
 *     SendMessageTo
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CMouseProcessor::ForwardInputToISM(
        __int64 a1,
        __int64 a2,
        const struct CMouseProcessor::CMouseEvent *a3,
        struct CMouseProcessor::InputDeliveryContext *a4,
        POINT *a5,
        int a6,
        int a7,
        __int64 a8)
{
  int v8; // r13d
  char v9; // si
  bool v13; // al
  __int64 v15; // rcx
  unsigned __int128 v16; // rax
  __int64 v17; // rcx
  LARGE_INTEGER PerformanceCounter; // rax
  bool v19; // zf
  int v20; // eax
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rdi
  __int64 v29; // rcx
  __int64 v30; // rbx
  __int64 v31; // rcx
  __int64 v32; // rdi
  __int64 v33; // rcx
  __int64 v34; // rbx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rcx
  int v39; // eax
  _DWORD *v40; // rbx
  int v41; // edi
  struct tagDESKTOP *v42; // rbx
  struct tagTHREADINFO *ThreadInfo; // rax
  struct CMouseProcessor::InputDeliveryContext *v44[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v45; // [rsp+58h] [rbp-A8h]
  POINT *v46; // [rsp+60h] [rbp-A0h]
  __int128 v47; // [rsp+70h] [rbp-90h] BYREF
  __int128 v48; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v49[16]; // [rsp+90h] [rbp-70h] BYREF
  PERESOURCE *v50[8]; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v51[45]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v52[38]; // [rsp+3B0h] [rbp+2B0h] BYREF

  v8 = *(_DWORD *)(a2 + 4);
  v9 = 1;
  v44[0] = a4;
  v45 = a1;
  v46 = a5;
  v13 = v8 == 1 || v8 == 4;
  if ( (unsigned int)(v8 - 2) > 1 && !v13 )
  {
    return 1LL;
  }
  memset(v52, 0, sizeof(v52));
  v15 = *((_QWORD *)a3 + 1);
  v52[0] = *(_QWORD *)(v15 + 8);
  *((_QWORD *)&v16 + 1) = *(_QWORD *)(v15 + 80);
  if ( !*((_QWORD *)&v16 + 1) )
  {
    v16 = ((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
        * (unsigned __int128)(SharedUserData.TickCountQuad << 8);
  }
  v17 = *((_QWORD *)a3 + 1);
  v52[4] = *((_QWORD *)&v16 + 1);
  PerformanceCounter = *(LARGE_INTEGER *)(v17 + 88);
  if ( !PerformanceCounter.QuadPart )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v17 = *((_QWORD *)a3 + 1);
  }
  v19 = *((_DWORD *)a3 + 4) == 3;
  v52[5] = PerformanceCounter.QuadPart;
  if ( v19 )
  {
    v20 = *(_DWORD *)(a1 + 3436);
  }
  else
  {
    v20 = *(_DWORD *)(a1 + 3432);
  }
  HIDWORD(v52[37]) = v20;
  LOWORD(v52[1]) = *(_WORD *)(v17 + 24);
  WORD1(v52[1]) = *(_WORD *)(v17 + 36);
  LODWORD(v52[2]) = *(_DWORD *)(v17 + 32);
  HIDWORD(v52[3]) = *(_DWORD *)(v17 + 40);
  (*(void (__fastcall **)(const struct CMouseProcessor::CMouseEvent *, _QWORD *))(*(_QWORD *)a3 + 24LL))(a3, &v52[1]);
  v52[7] = *a5;
  v47 = *(_OWORD *)RIMGetVirtualDesktopPhysicalSize((__int64)v49);
  v48 = *InputConfig::Mouse::GetUnionRegion(v51);
  ConvertPointCoordinates(v52[7], (int *)&v48, (int *)&v47, &v52[8]);
  v21 = *(_OWORD *)(a2 + 16);
  *(_OWORD *)&v52[9] = *(_OWORD *)a2;
  LODWORD(v52[23]) = a6;
  *(_OWORD *)&v52[13] = *(_OWORD *)(a2 + 32);
  LODWORD(v52[24]) = a7;
  v22 = *(_OWORD *)(a2 + 64);
  *(_OWORD *)&v52[11] = v21;
  v23 = *(_OWORD *)(a2 + 48);
  *(_OWORD *)&v52[17] = v22;
  v24 = *(_OWORD *)(a2 + 96);
  *(_OWORD *)&v52[15] = v23;
  v25 = *(_OWORD *)(a2 + 80);
  *(_OWORD *)&v52[21] = v24;
  *(_OWORD *)&v52[19] = v25;
  v28 = a8 | 1;
  if ( (*(_BYTE *)(SGDGetUserSessionState(v26) + 13992) & 4) == 0 )
  {
    v28 = a8;
  }
  v30 = v28 | 2;
  if ( (*(_BYTE *)(SGDGetUserSessionState(v27) + 13992) & 0x10) == 0 )
  {
    v30 = v28;
  }
  v32 = v30 | 0x10;
  if ( (*(_BYTE *)(SGDGetUserSessionState(v29) + 13993) & 1) == 0 )
  {
    v32 = v30;
  }
  v34 = v32 | 0x20;
  if ( (*(_BYTE *)(SGDGetUserSessionState(v31) + 13993) & 4) == 0 )
  {
    v34 = v32;
  }
  LOBYTE(v35) = *(_BYTE *)(SGDGetUserSessionState(v33) + 13993);
  v36 = v34 | 0x40;
  v52[19] = 0LL;
  if ( (v35 & 0x10) == 0 )
  {
    v36 = v34;
  }
  v52[25] = v36;
  if ( (*(_BYTE *)(SGDGetUserSessionState(v35) + 13996) & 4) != 0 )
  {
    LODWORD(v52[35]) |= 8u;
  }
  if ( (*(_BYTE *)(SGDGetUserSessionState(v37) + 13996) & 1) != 0 )
  {
    LODWORD(v52[35]) |= 4u;
  }
  v39 = *((_DWORD *)a3 + 4);
  if ( v39 == 1 )
  {
    if ( *(_DWORD *)(*((_QWORD *)a3 + 1) + 148LL) == 1 )
    {
      LODWORD(v52[34]) |= 1u;
    }
  }
  else if ( v39 == 3 )
  {
    v40 = *(_DWORD **)(SGDGetUserSessionState(v38) + 16368);
    CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded(
      (CInpLockGuardExclusiveIfNeeded *)v50,
      (struct CInpLockGuard *)(v40 + 2),
      0LL);
    v41 = (*v40)++;
    if ( v41 == -1 )
    {
      *v40 = 1;
      v42 = grpdeskRitInput;
      if ( qword_1C028E850 )
      {
        if ( (int)qword_1C028E850() >= 0 && qword_1C028E858 )
        {
          qword_1C028E858(v42);
        }
      }
    }
    CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v50);
    HIDWORD(v52[34]) = v41;
  }
  ThreadInfo = CInputDest::GetThreadInfo((CInputDest *)a2);
  if ( ThreadInfo )
  {
    HIDWORD(v52[23]) = IsMiPActive((__int64)ThreadInfo, 0LL);
  }
  ApiSetEditionGetInputTransform(a2, (__int64)&v52[26]);
  if ( v8 != 2
    || CMouseProcessor::BufferedMouseInputList::AddInputToList(
         (CMouseProcessor::BufferedMouseInputList *)(v45 + 3848),
         a3,
         (struct CInputDest *)a2,
         v44[0],
         &v52[6]) )
  {
    CLockedInputSpace::CLockedInputSpace((CLockedInputSpace *)v44);
    InputConfig::Mouse::RegionFromPoint(*v46, (struct CLockedInputSpaceRegion *)v44);
    if ( v44[0] )
    {
      *(_OWORD *)((char *)&v52[35] + 4) = *(_OWORD *)v44[0];
    }
    CLockedInputSpace::~CLockedInputSpace((PERESOURCE **)v44);
    InputTraceLogging::Mouse::SendToUserMode((__int64)v52, a2, v8);
    SendMessageTo(15LL, v52, 0x130u);
    if ( v8 == 2 && *(_DWORD *)a2 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8757);
    }
    return (unsigned int)(v8 - 2) > 1;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v9 = 0;
    }
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        6u,
        0x35u,
        (GUID *)&WPP_f645abfb8f443aa578495af70e8984ab_Traceguids);
    }
    InputTraceLogging::Mouse::DropInput(*(_QWORD *)(*((_QWORD *)a3 + 1) + 88LL), 21LL);
    return 2LL;
  }
}

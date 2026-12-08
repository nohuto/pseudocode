/*
 * XREFs of ?SetManipulationInputTarget@CTouchProcessor@@QEAAHIIPEAIPEAXPEAUTELEMETRY_POINTER_FRAME_TIMES@@H@Z
 * Callers:
 *     ?CleanupManipulationThreadData@CTouchProcessor@@QEAAXXZ
 *     NtUserSetManipulationInputTarget
 * Callees:
 *     ??0CInpLockGuardExclusive@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??0CInputDest@@QEAA@AEBV0@@Z
 *     ??1CInpLockGuardExclusive@@QEAA@XZ
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ?CheckFreeOnDeparture@CTouchProcessor@@AEAAXG@Z
 *     ?FindAndReferenceFrameById@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?FindNodeById@CTouchProcessor@@AEAAPEAUCInputPointerNode@@GHH@Z
 *     ?FindValidNodeInFrame@CTouchProcessor@@AEAAPEAUCPointerInfoNode@@PEBUCPointerInputFrame@@GPEAK@Z
 *     ?FreePointerInfoNodeInt@CTouchProcessor@@AEAAXPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 *     ?GetQueue@CInputDest@@QEBAPEAXW4QType@1@@Z
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?HandleResultFromUserMode@Pointer@InputTraceLogging@@SAXPEBUCPointerInputFrame@@PEBUtagPOINTEREVENTINT@@PEAX_NPEAUCInputPointerNode@@AEBVCInputDest@@@Z
 *     ?IsCompositionInput@CInputDest@@QEBA_NXZ
 *     ?IsForManipulationThread@CPointerInfoNode@@QEBAHXZ
 *     ?IsFrameReferenced@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     ?IsPrimaryDown@CPointerInfoNode@@QEBAHXZ
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?ProcessAndUnreferencePreviousInput@CTouchProcessor@@IEAAXPEBUCPointerInfoNode@@_KKHH@Z
 *     ?ProcessEnterLeave@CTouchProcessor@@IEAAHPEBUCPointerInputFrame@@PEAUCPointerInfoNode@@@Z
 *     ?ProcessQFrameNode@CTouchProcessor@@QEAAXPEAUCPointerQFrame@@PEBUCPointerInputFrame@@PEAUCPointerInfoNode@@@Z
 *     ?ProcessRoutedAwayList@CTouchProcessor@@AEAAXGHPEBUCPointerInputFrame@@KK@Z
 *     ?ReferencePreviousFrameByDeviceInt@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@PEBU2@@Z
 *     ?ResolveInputSinkToINPUTDEST@CSpatialProcessor@@KA_NPEAXKPEAUtagINPUTDEST@@@Z
 *     ?SetEmpty@CInputDest@@QEAAXXZ
 *     ?SetPointerCapture@CTouchProcessor@@QEAAH_KAEBVCInputDest@@W4CPointerCaptureMode@@HH@Z
 *     ?SetupQFrame@CTouchProcessor@@QEAAPEAUCPointerQFrame@@PEAUCPointerInputFrame@@_KAEBVCInputDest@@H@Z
 *     ?SetupQFramePostMT@CTouchProcessor@@QEAAPEAUCPointerQFrame@@PEAUCPointerInputFrame@@PEAPEAU2@_KVCInputDest@@H@Z
 *     ?TryCoalesceQFrame@CTouchProcessor@@AEAAXPEAUCPointerInputFrame@@PEBU2@PEBUCPointerQFrame@@@Z
 *     ?UnreferenceFrame@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     ?UnreferenceFrameInt@CTouchProcessor@@AEAAKPEAUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     __security_check_cookie
 *     ApiSetEditionGetInputDelegate
 *     ApiSetSetManipulationInputTargetTransform
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CTouchProcessor::SetManipulationInputTarget(
        struct _KTHREAD **this,
        int a2,
        unsigned int a3,
        unsigned int *a4,
        void *a5,
        struct TELEMETRY_POINTER_FRAME_TIMES *a6,
        int a7)
{
  struct _KTHREAD **v8; // r14
  unsigned int v9; // esi
  char v10; // r15
  char v11; // dl
  char v12; // r8
  __int64 v13; // rcx
  volatile signed __int32 *v14; // r13
  char v15; // dl
  char v16; // dl
  int v17; // ebx
  CTouchProcessor *v18; // rcx
  struct CPointerQFrame *v19; // rax
  int v20; // r8d
  int v21; // ebx
  unsigned int v22; // ecx
  __int64 v23; // r14
  CPointerInfoNode *v24; // rcx
  int v25; // ecx
  unsigned int v26; // eax
  unsigned int v27; // edi
  CPointerInfoNode *v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rbx
  __int16 *v31; // rdi
  struct CInputPointerNode *NodeById; // rax
  struct CInputPointerNode *v33; // rdx
  int *v34; // rbx
  int v35; // eax
  int v36; // ecx
  __int64 v37; // r8
  __int16 v38; // di
  struct CPointerInfoNode *ValidNodeInFrame; // rdi
  bool v40; // zf
  __int64 Queue; // rdi
  __int64 **v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rdi
  struct CPointerQFrame *v45; // rbx
  struct CPointerInfoNode *v46; // r9
  unsigned int MessagesCore; // edi
  unsigned int i; // ebx
  __int64 v49; // r8
  int v50; // eax
  __int64 v51; // rdx
  int v52; // eax
  int v53; // ecx
  char v54; // dl
  struct CInputPointerNode *v56; // [rsp+20h] [rbp-E0h]
  int v57; // [rsp+40h] [rbp-C0h]
  int v58; // [rsp+48h] [rbp-B8h]
  __int16 v59; // [rsp+48h] [rbp-B8h]
  unsigned int v61; // [rsp+58h] [rbp-A8h]
  const struct CPointerInputFrame *v62; // [rsp+60h] [rbp-A0h]
  int v63; // [rsp+84h] [rbp-7Ch]
  int v64; // [rsp+9Ch] [rbp-64h]
  int v65; // [rsp+A0h] [rbp-60h]
  __int16 *v66; // [rsp+B0h] [rbp-50h]
  struct CInputPointerNode *v68; // [rsp+C0h] [rbp-40h]
  struct CPointerQFrame *v69; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int *v70; // [rsp+D8h] [rbp-28h]
  _OWORD v71[7]; // [rsp+E0h] [rbp-20h] BYREF
  _OWORD v72[7]; // [rsp+150h] [rbp+50h] BYREF
  __int64 *v73[14]; // [rsp+1C0h] [rbp+C0h] BYREF
  char v74; // [rsp+230h] [rbp+130h]
  _BYTE v75[48]; // [rsp+240h] [rbp+140h] BYREF
  char v76[128]; // [rsp+270h] [rbp+170h] BYREF
  __int128 v77; // [rsp+2F0h] [rbp+1F0h] BYREF
  __int128 v78; // [rsp+300h] [rbp+200h]
  __int128 v79; // [rsp+310h] [rbp+210h]
  __int128 v80; // [rsp+320h] [rbp+220h]
  __int128 v81; // [rsp+330h] [rbp+230h]
  __int128 v82; // [rsp+340h] [rbp+240h]
  __int128 v83; // [rsp+350h] [rbp+250h]
  _DWORD v84[28]; // [rsp+370h] [rbp+270h] BYREF
  _QWORD v85[16]; // [rsp+3E0h] [rbp+2E0h] BYREF

  v8 = this;
  v70 = a4;
  v9 = 0;
  v10 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v11 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v12 = 0;
  }
  if ( v11 || v12 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x4Fu,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  CInpLockGuardExclusive::CInpLockGuardExclusive((CInpLockGuardExclusive *)v75, (PERESOURCE *)v8 + 4, 0LL);
  v14 = CTouchProcessor::FindAndReferenceFrameById(v8, a2, 4);
  if ( !v14 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v15 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v15 = 0;
    }
    if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v15,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        4u,
        0x50u,
        (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
    }
    UserSetLastError(87);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v16 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v10 = 0;
    }
    if ( v16 || v10 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v16,
        v10,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x51u,
        (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
    }
    goto LABEL_155;
  }
  if ( a7 && a5 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3204);
  }
  *(_OWORD *)(v14 + 18) = *(_OWORD *)a6;
  *(_OWORD *)(v14 + 22) = *((_OWORD *)a6 + 1);
  *(_OWORD *)(v14 + 26) = *((_OWORD *)a6 + 2);
  *(_OWORD *)(v14 + 30) = *((_OWORD *)a6 + 3);
  *(_OWORD *)(v14 + 34) = *((_OWORD *)a6 + 4);
  *(_OWORD *)(v14 + 38) = *((_OWORD *)a6 + 5);
  *(_OWORD *)(v14 + 42) = *((_OWORD *)a6 + 6);
  *(_OWORD *)(v14 + 46) = *((_OWORD *)a6 + 7);
  *(_OWORD *)(v14 + 50) = *((_OWORD *)a6 + 8);
  if ( !(unsigned int)CTouchProcessor::IsFrameReferenced(v13, (__int64)v14) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3210);
  }
  if ( !*((_QWORD *)v14 + 32) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3211);
  }
  v17 = *(_DWORD *)(*((_QWORD *)v14 + 30) + 168LL);
  if ( v17 == 6 || !v17 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3214);
  }
  v65 = -__CFSHR__(*(_DWORD *)(*((_QWORD *)v14 + 32) + 360LL), 4);
  v64 = -__CFSHR__(*(_DWORD *)(*((_QWORD *)v14 + 32) + 360LL), 5);
  memset(v73, 0, sizeof(v73));
  v74 = 0;
  memset(v84, 0, sizeof(v84));
  v63 = 0;
  if ( CSpatialProcessor::ResolveInputSinkToINPUTDEST(a5, v17, (struct tagINPUTDEST *)v84) )
  {
    v63 = -(v84[4] & 1);
    CInputDest::CInputDest((CInputDest *)v85, (const struct tagINPUTDEST *)v84);
    CInputDest::operator=((__int64)v73, v85);
    CInputDest::SetEmpty((CInputDest *)v85);
  }
  v62 = CTouchProcessor::ReferencePreviousFrameByDeviceInt(v8, (const struct CPointerInputFrame *)v14);
  v19 = CTouchProcessor::SetupQFrame(v18, (struct CPointerInputFrame *)v14, -1LL, v73, 0);
  v69 = v19;
  if ( v19 )
  {
    if ( *(_DWORD *)v19 != -1 )
    {
      goto LABEL_46;
    }
    v20 = 3258;
  }
  else
  {
    v20 = 3255;
  }
  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, v20);
LABEL_46:
  v21 = 0;
  v22 = 0;
  v57 = 0;
  v61 = 0;
  if ( !*((_DWORD *)v14 + 12) )
  {
    goto LABEL_129;
  }
  do
  {
    v23 = *((_QWORD *)v14 + 30) + 480LL * v22;
    CInputDest::CInputDest((CInputDest *)&v77, v73);
    v58 = 0;
    if ( (unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)v23)
      && CPointerInfoNode::IsForManipulationThread(v24)
      && (*(_DWORD *)(v23 + 4) & 0x200) == 0
      && (v25 = 0, a3) )
    {
      v66 = (__int16 *)(v23 + 172);
      while ( v70[v25] != *(unsigned __int16 *)(v23 + 172) )
      {
        if ( ++v25 >= a3 )
        {
          goto LABEL_54;
        }
      }
      v31 = (__int16 *)(v23 + 172);
      NodeById = CTouchProcessor::FindNodeById(this, *(_WORD *)(v23 + 172), 0, 0);
      v68 = NodeById;
      v33 = NodeById;
      if ( NodeById )
      {
        _InterlockedDecrement((volatile signed __int32 *)NodeById + 9);
        if ( *((int *)NodeById + 9) < 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3287);
          v33 = v68;
        }
        v34 = (int *)((char *)v33 + 296);
        if ( (*(_DWORD *)v23 & 4) != 0 && *v34 == 2 )
        {
          if ( (_DWORD)v77 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3298);
          }
          if ( a7 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3299);
          }
          CInputDest::SetEmpty((CInputDest *)&v77);
        }
        else
        {
          if ( (*(_DWORD *)(v23 + 4) & 0x80u) != 0 || HIDWORD(v82) || (v66 = (__int16 *)(v23 + 172), a7) )
          {
            v31 = v66;
            v35 = 1;
          }
          else
          {
            v35 = 2;
          }
          *((_DWORD *)v33 + 74) = v35;
        }
        v36 = *v34;
        if ( HIDWORD(v82) )
        {
          if ( v36 != 1 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3320);
          }
          if ( !CInputDest::IsCompositionInput((CInputDest *)&v77) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3321);
          }
          if ( (*(_DWORD *)v23 & 0x400) == 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3322);
          }
          if ( (*(_DWORD *)v23 & 0x100) == 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3323);
          }
          if ( *(_DWORD *)(v23 + 144) != 1 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3324);
          }
          *(_DWORD *)(v23 + 4) |= 0x80u;
          v37 = *(_QWORD *)(v23 + 248);
          v71[0] = v77;
          v71[2] = v79;
          v71[1] = v78;
          v71[4] = v81;
          v71[3] = v80;
          v71[6] = v83;
          v71[5] = v82;
          LODWORD(v56) = v63;
          v58 = ApiSetSetManipulationInputTargetTransform(v71, (__int64)a5, v37, v23 + 160, (__int64)v56);
        }
        else if ( v36 == 2 )
        {
          if ( (*(_DWORD *)(v23 + 4) & 0x80u) != 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3337);
          }
          if ( (_DWORD)v77 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3338);
          }
          CInputDest::operator=((__int64)&v77, v23 + 352);
          *(_DWORD *)v23 &= 0xFFFFFAFF;
          *(_DWORD *)(v23 + 144) = 0;
        }
      }
      else
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3281);
        CInputDest::SetEmpty((CInputDest *)&v77);
      }
      InputTraceLogging::Pointer::HandleResultFromUserMode(
        (const struct CPointerInputFrame *)v14,
        (const struct tagPOINTEREVENTINT *)(v23 + 160),
        (__int64)a5,
        a7 != 0,
        v68,
        (const struct CInputDest *)&v77);
      if ( (_DWORD)v77 )
      {
        Queue = CInputDest::GetQueue((__int64)&v77, 2);
        v42 = (__int64 **)CInputDest::CInputDest((CInputDest *)v76, (__int64 **)&v77);
        v44 = CTouchProcessor::SetupQFramePostMT(v43, (__int64)v14, (__int64 *)&v69, Queue, v42, v62 != 0LL);
        if ( !v44 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3460);
        }
        *(_DWORD *)(v23 + 4) |= 0x200u;
        v45 = v69;
        v57 = 1;
        if ( v69 )
        {
          if ( *(_DWORD *)(v23 + 8) != *(_DWORD *)v69 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3473);
          }
          if ( !*((_DWORD *)v45 + 34) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3474);
          }
          *(_DWORD *)(v23 + 8) = *(_DWORD *)v44;
          ++*(_DWORD *)(v44 + 136);
          --*((_DWORD *)v45 + 34);
        }
        *(_QWORD *)(v23 + 192) = CInputDest::GetWindowHandle((CInputDest *)&v77);
        CInputDest::operator=(v23 + 352, (__int64)&v77);
        if ( (unsigned int)CPointerInfoNode::IsPrimaryDown((CPointerInfoNode *)v23) && *(_DWORD *)(v23 + 24) )
        {
          *(_DWORD *)(v23 + 456) = *(_DWORD *)(v23 + 128);
        }
        if ( v58 )
        {
          *(_DWORD *)(v23 + 180) |= 0x400000u;
        }
        if ( HIDWORD(v82) )
        {
          v72[0] = v77;
          v72[2] = v79;
          v72[1] = v78;
          v72[4] = v81;
          v72[3] = v80;
          v72[6] = v83;
          v72[5] = v82;
          if ( ApiSetEditionGetInputDelegate(v72) )
          {
            *(_DWORD *)v23 |= 0x100000u;
          }
        }
        v46 = (struct CPointerInfoNode *)v23;
        v8 = this;
        CTouchProcessor::ProcessQFrameNode(this, (struct CPointerQFrame *)v44, v62, v46);
        if ( *(_DWORD *)v44 == -1 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3507);
        }
      }
      else
      {
        v38 = *v31;
        v59 = v38;
        if ( v62 )
        {
          ValidNodeInFrame = CTouchProcessor::FindValidNodeInFrame(this, v62, v38, 0LL);
          if ( ValidNodeInFrame )
          {
            *(_QWORD *)(v23 + 192) = 0LL;
            CInputDest::SetEmpty((CInputDest *)(v23 + 352));
            *(_DWORD *)(v23 + 4) |= 0x200u;
            CTouchProcessor::ProcessEnterLeave(this, v62, (struct CPointerInfoNode *)v23);
            if ( (*(_DWORD *)ValidNodeInFrame & 0x80u) == 0 )
            {
              CTouchProcessor::ProcessAndUnreferencePreviousInput(
                this,
                (const struct CPointerInfoNode *)v23,
                *((_QWORD *)ValidNodeInFrame + 2),
                (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24,
                v65,
                v64);
            }
          }
          v38 = v59;
        }
        v40 = (*(_DWORD *)(v23 + 180) & 0x40000) == 0;
        v8 = this;
        if ( !v40 )
        {
          CTouchProcessor::ProcessRoutedAwayList(
            this,
            v38,
            1,
            (const struct CPointerInputFrame *)v14,
            v61,
            (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
        }
        CTouchProcessor::FreePointerInfoNodeInt((__int64)this, (__int64)v14, v61);
        CTouchProcessor::CheckFreeOnDeparture(this, v38);
      }
    }
    else
    {
LABEL_54:
      v8 = this;
    }
    CInputDest::SetEmpty((CInputDest *)&v77);
    v26 = *((_DWORD *)v14 + 12);
    v22 = v61 + 1;
    v61 = v22;
  }
  while ( v22 < v26 );
  v21 = v57;
  if ( v57 )
  {
    v27 = 0;
    if ( v26 )
    {
      do
      {
        if ( (unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)(*((_QWORD *)v14 + 30) + 480LL * v27)) )
        {
          if ( CPointerInfoNode::IsForManipulationThread(v28) && (*(_DWORD *)(v29 + 4) & 0x200) != 0 )
          {
            v30 = *((_QWORD *)v14 + 31) + 160LL * *(unsigned int *)(v29 + 8);
            if ( *(_QWORD *)(v30 + 8) != -1LL && (*(_DWORD *)(v30 + 140) & 0x10) == 0 )
            {
              CTouchProcessor::TryCoalesceQFrame(
                v8,
                (struct CPointerInputFrame *)v14,
                v62,
                (const struct CPointerQFrame *)v30);
              if ( (*(_DWORD *)(v30 + 140) & 0x10) == 0 )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3535);
              }
            }
          }
        }
        ++v27;
      }
      while ( v27 < *((_DWORD *)v14 + 12) );
      v21 = v57;
    }
  }
  else
  {
LABEL_129:
    if ( LODWORD(v73[0]) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3511);
    }
  }
  if ( v62 )
  {
    CTouchProcessor::UnreferenceFrameInt(v8, (__int64)v62);
  }
  if ( v21 )
  {
    MessagesCore = CTouchProcessor::GenerateMessagesCore(
                     (CTouchProcessor *)v8,
                     v65,
                     v64,
                     1,
                     (const struct CPointerInputFrame *)v14);
    for ( i = 0; i < *((_DWORD *)v14 + 12); ++i )
    {
      v49 = *((_QWORD *)v14 + 30) + 480LL * i;
      v50 = *(_DWORD *)(v49 + 4);
      if ( (v50 & 0x200) != 0 && (v50 & 0x400) == 0 )
      {
        v51 = *(_QWORD *)(v49 + 16);
        v52 = v50 | 0x400;
        *(_DWORD *)(v49 + 4) = v52;
        if ( v51 )
        {
          if ( (v52 & 0x80u) != 0 )
          {
            v53 = *(_DWORD *)(v49 + 180);
            if ( (v53 & 4) != 0 )
            {
              CTouchProcessor::SetPointerCapture(
                v8,
                v51,
                (_DWORD *)(v49 + 352),
                2 - ((v53 & 0x10000) != 0),
                1,
                -__CFSHR__(*(_DWORD *)v49, 21));
            }
          }
        }
      }
    }
  }
  else
  {
    MessagesCore = 0;
  }
  CTouchProcessor::UnreferenceFrame(v8, (__int64)v14);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v54 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v54 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v10 = 0;
  }
  if ( v54 || v10 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v54,
      v10,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x52u,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  v9 = MessagesCore;
  CInputDest::SetEmpty((CInputDest *)v73);
LABEL_155:
  CInpLockGuardExclusive::~CInpLockGuardExclusive((CInpLockGuardExclusive *)v75);
  return v9;
}

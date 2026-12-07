/*
 * XREFs of ?CommitRimCompleteFrame@CTouchProcessor@@IEAAPEAUCPointerInputFrame@@PEAURIMCOMPLETEFRAME@@_N1@Z
 * Callers:
 *     ?ProcessInjectedInput@CTouchProcessor@@QEAAXPEAX0_NK1@Z
 *     ?ProcessInput@CPTPProcessor@@QEAAXPEAX0KHHPEA_N@Z
 *     ?ProcessInput@CTouchProcessor@@QEAAXPEAX0KHHPEA_N@Z
 * Callees:
 *     ??0CInpLockGuardExclusiveIfNeeded@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 *     ??1CInpLockGuardExclusiveIfNeeded@@QEAA@XZ
 *     ?AllocPointerQFrameList@CTouchProcessor@@AEAAPEAUCPointerQFrame@@K@Z
 *     ?CommitFrame@Pointer@InputTraceLogging@@SAXPEBURIMDEV@@PEBUCPointerInputFrame@@@Z
 *     ?CommitFramePointer@Pointer@InputTraceLogging@@SAXPEBURIMDEV@@PEBUCPointerInputFrame@@PEBUtagPOINTEREVENTINT@@@Z
 *     ?CommitInputFrame@CTouchProcessor@@IEAAXPEAUCPointerInputFrame@@@Z
 *     ?FreePointerInfoList@CTouchProcessor@@AEAAXPEAUCPointerInfoNode@@K@Z
 *     ?FreePointerQFrameList@CTouchProcessor@@AEAAXPEAUCPointerQFrame@@K@Z
 *     ?SetEmpty@CInputDest@@QEAAXXZ
 *     EtwTraceBeginPointerFrameCommit
 *     GetNextFrameId
 *     HMAssignmentLock
 *     HMValidateHandleNoSecure
 *     IsTouchpadDevice
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerDeviceObjectResolveHandle
 *     Win32AllocPoolZInit
 *     Win32FreePool
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

struct CPointerInputFrame *__fastcall CTouchProcessor::CommitRimCompleteFrame(
        struct _KTHREAD **this,
        struct RIMCOMPLETEFRAME *a2,
        char a3,
        char a4)
{
  unsigned int v7; // r15d
  char v8; // di
  char v9; // dl
  char v10; // r8
  char v11; // dl
  WPP_TRACE_CONTROL_BLOCK *v12; // rcx
  char v13; // dl
  USHORT v14; // ax
  char v15; // dl
  char *v16; // rcx
  KPROCESSOR_MODE v17; // r8
  int v18; // r9d
  __int64 v19; // r12
  __int64 v20; // r8
  char *v21; // rsi
  char v22; // dl
  struct CPointerQFrame *v23; // rax
  char v24; // dl
  unsigned __int64 v25; // rcx
  char v26; // dl
  __int64 v27; // rcx
  __int64 v28; // r13
  __int64 v29; // rbx
  _OWORD *v30; // rcx
  int v31; // ebx
  _QWORD *v32; // r13
  __int64 v33; // rbx
  _QWORD *v34; // r15
  PVOID v35; // rax
  CTouchProcessor *v36; // rcx
  char v37; // dl
  __int64 v38; // rbx
  char *v39; // rcx
  char *v40; // r14
  CTouchProcessor *v41; // rcx
  char v42; // dl
  char v43; // dl
  char v44; // dl
  struct RIMDEV *v46; // [rsp+50h] [rbp-98h]
  __int64 *v47[2]; // [rsp+60h] [rbp-88h] BYREF
  PERESOURCE *v48[15]; // [rsp+70h] [rbp-78h] BYREF
  PVOID Object; // [rsp+F0h] [rbp+8h] BYREF
  char v50; // [rsp+100h] [rbp+18h]
  char v51; // [rsp+108h] [rbp+20h]

  v51 = a4;
  v50 = a3;
  v7 = 0;
  v8 = 1;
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
      0x9Au,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded(
    (CInpLockGuardExclusiveIfNeeded *)v48,
    (struct CInpLockGuard *)(this + 4),
    0LL);
  if ( this[5] != KeGetCurrentThread() )
  {
    LODWORD(Object) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6208);
  }
  if ( a4 )
  {
    if ( *((_DWORD *)this + 43) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v11 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v11 = 0;
      }
      if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v11,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          3u,
          4u,
          0x9Bu,
          (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
      }
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v13 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v8 = 0;
      }
      if ( !v13 && !v8 )
      {
        goto LABEL_184;
      }
      v14 = 156;
      goto LABEL_183;
    }
  }
  else if ( *((_DWORD *)this + 42) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v15 = 1, WPP_GLOBAL_Control->Level < 3u) )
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
        3u,
        4u,
        0x9Du,
        (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
    }
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v13 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v8 = 0;
    }
    if ( !v13 && !v8 )
    {
      goto LABEL_184;
    }
    v14 = 158;
LABEL_183:
    WPP_RECORDER_AND_TRACE_SF_(
      v12->Logger,
      v13,
      v8,
      v12->AutoLogContext,
      5u,
      4u,
      v14,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
    goto LABEL_184;
  }
  v16 = (char *)*((_QWORD *)a2 + 4);
  v17 = *((_DWORD *)a2 + 48) == 0;
  Object = 0LL;
  v18 = RawInputManagerDeviceObjectResolveHandle(v16, 3u, v17, &Object);
  if ( v18 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v44 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v44 = 0;
    }
    if ( v44 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v44,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        4u,
        0x9Fu,
        (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids,
        v18);
    }
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v13 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v8 = 0;
    }
    if ( !v13 && !v8 )
    {
      goto LABEL_184;
    }
    v14 = 160;
    goto LABEL_183;
  }
  if ( Object == (PVOID)-72LL )
  {
    v19 = 0LL;
  }
  else
  {
    v19 = *((_QWORD *)Object + 9);
  }
  ObfDereferenceObject(Object);
  v46 = (struct RIMDEV *)HMValidateHandleNoSecure(v19, 19);
  if ( !v46 )
  {
    LODWORD(Object) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6261);
  }
  if ( !*((_DWORD *)a2 + 6) )
  {
    LODWORD(Object) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6264);
  }
  EtwTraceBeginPointerFrameCommit(0LL, *((_DWORD *)a2 + 6), v20);
  v21 = (char *)Win32AllocPoolZInit(0x108uLL, 0x66707355u);
  if ( !v21 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v22 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v22 = 0;
    }
    if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v22,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        4u,
        0xA1u,
        (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
    }
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v13 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v8 = 0;
    }
    if ( !v13 && !v8 )
    {
      goto LABEL_184;
    }
    v14 = 162;
    goto LABEL_183;
  }
  v23 = CTouchProcessor::AllocPointerQFrameList(this, *((_DWORD *)a2 + 6));
  *((_QWORD *)v21 + 31) = v23;
  if ( !v23 )
  {
    Win32FreePool(v21);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v24 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v24 = 0;
    }
    if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v24,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        4u,
        0xA3u,
        (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
    }
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v13 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v8 = 0;
    }
    if ( !v13 && !v8 )
    {
      goto LABEL_184;
    }
    v14 = 164;
    goto LABEL_183;
  }
  v25 = 480LL * *((unsigned int *)a2 + 6);
  if ( v25 <= 0xFFFFFFFF )
  {
    *((_QWORD *)v21 + 30) = Win32AllocPoolZInit((unsigned int)v25, 0x65707355u);
  }
  if ( !*((_QWORD *)v21 + 30) )
  {
    CTouchProcessor::FreePointerQFrameList(
      (CTouchProcessor *)v25,
      *((struct CPointerQFrame **)v21 + 31),
      *((_DWORD *)a2 + 6));
    Win32FreePool(v21);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v26 = 1, WPP_GLOBAL_Control->Level < 2u) )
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
        2u,
        4u,
        0xA5u,
        (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
    }
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v13 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v8 = 0;
    }
    if ( !v13 && !v8 )
    {
      goto LABEL_184;
    }
    v14 = 166;
    goto LABEL_183;
  }
  *((_DWORD *)v21 + 56) = 1;
  *((_DWORD *)v21 + 10) = GetNextFrameId(v25);
  *((_DWORD *)v21 + 12) = *((_DWORD *)a2 + 6);
  *((_QWORD *)v21 + 8) = v19;
  *(_OWORD *)(v21 + 72) = *((_OWORD *)a2 + 3);
  *(_OWORD *)(v21 + 88) = *((_OWORD *)a2 + 4);
  *(_OWORD *)(v21 + 104) = *((_OWORD *)a2 + 5);
  *(_OWORD *)(v21 + 120) = *((_OWORD *)a2 + 6);
  *(_OWORD *)(v21 + 136) = *((_OWORD *)a2 + 7);
  *(_OWORD *)(v21 + 152) = *((_OWORD *)a2 + 8);
  *(_OWORD *)(v21 + 168) = *((_OWORD *)a2 + 9);
  *(_OWORD *)(v21 + 184) = *((_OWORD *)a2 + 10);
  *(_OWORD *)(v21 + 200) = *((_OWORD *)a2 + 11);
  *((_QWORD *)v21 + 27) = *(_QWORD *)(*((_QWORD *)a2 + 29) + 96LL);
  InputTraceLogging::Pointer::CommitFrame(v46, (const struct CPointerInputFrame *)v21);
  v28 = *((_QWORD *)a2 + 29);
  if ( *((_DWORD *)a2 + 6) )
  {
    do
    {
      v29 = 480LL * v7;
      *(_DWORD *)(v29 + *((_QWORD *)v21 + 30) + 156) = *(_DWORD *)v28;
      v30 = (_OWORD *)(v29 + *((_QWORD *)v21 + 30) + 160LL);
      *v30 = *(_OWORD *)(v28 + 8);
      v30[1] = *(_OWORD *)(v28 + 24);
      v30[2] = *(_OWORD *)(v28 + 40);
      v30[3] = *(_OWORD *)(v28 + 56);
      v30[4] = *(_OWORD *)(v28 + 72);
      v30[5] = *(_OWORD *)(v28 + 88);
      v30[6] = *(_OWORD *)(v28 + 104);
      v30 += 8;
      *(v30 - 1) = *(_OWORD *)(v28 + 120);
      *v30 = *(_OWORD *)(v28 + 136);
      v30[1] = *(_OWORD *)(v28 + 152);
      v30[2] = *(_OWORD *)(v28 + 168);
      *((_QWORD *)v30 + 6) = *(_QWORD *)(v28 + 184);
      *(_QWORD *)(*((_QWORD *)v21 + 30) + v29 + 184) = v19;
      CInputDest::SetEmpty((CInputDest *)(v29 + *((_QWORD *)v21 + 30) + 352LL));
      InputTraceLogging::Pointer::CommitFramePointer(
        v46,
        (const struct CPointerInputFrame *)v21,
        (const struct tagPOINTEREVENTINT *)(v29 + *((_QWORD *)v21 + 30) + 160LL));
      v31 = *(_DWORD *)(v28 + 28);
      if ( (v31 & 0x10000) != 0 || IsTouchpadDevice(v19) && (v31 & 0x10070) != 0 )
      {
        *((_BYTE *)this + 48) = 1;
      }
      ++v7;
      v28 += 192LL;
    }
    while ( v7 < *((_DWORD *)a2 + 6) );
  }
  *((_DWORD *)v21 + 14) = *((_DWORD *)a2 + 7);
  v32 = 0LL;
  *(_QWORD *)v21 = *(_QWORD *)(SGDGetUserSessionState(v27) + 3424);
  v33 = *((_QWORD *)a2 + 28);
  while ( 1 )
  {
    if ( !v33 )
    {
      v47[0] = (__int64 *)(v21 + 256);
      v47[1] = *((__int64 **)v46 + 59);
      HMAssignmentLock(v47, 0);
      if ( v50 || (CTouchProcessor::CommitInputFrame(this, (struct CPointerInputFrame *)v21), IsTouchpadDevice(v19)) )
      {
        *((_DWORD *)v21 + 57) |= 0x80u;
      }
      else if ( v51 )
      {
        *((_DWORD *)v21 + 57) |= 0x40u;
        ++*((_DWORD *)this + 42);
      }
      else
      {
        ++*((_DWORD *)this + 43);
      }
      *((_QWORD *)v21 + 4) = v21 + 24;
      *((_QWORD *)v21 + 3) = v21 + 24;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v43 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v43 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v8 = 0;
      }
      if ( v43 || v8 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v43,
          v8,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0xAAu,
          (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
      }
      goto LABEL_185;
    }
    v34 = Win32AllocPoolZInit(0x20uLL, 0x64727355u);
    if ( !v34 )
    {
      break;
    }
    v35 = Win32AllocPoolZInit(*(unsigned int *)(v33 + 4), 0x64727355u);
    v34[2] = v35;
    *((_DWORD *)v34 + 1) = *(_DWORD *)v33;
    *((_DWORD *)v34 + 2) = *(_DWORD *)(v33 + 4);
    memmove(v35, *(const void **)(v33 + 8), *(unsigned int *)(v33 + 4));
    if ( v32 )
    {
      v32[3] = v34;
    }
    else
    {
      *((_QWORD *)v21 + 29) = v34;
    }
    v33 = *(_QWORD *)(v33 + 16);
    v32 = v34;
  }
  v36 = (CTouchProcessor *)WPP_GLOBAL_Control;
  v37 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
     && WPP_GLOBAL_Control->Level >= 2u;
  if ( v37 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v37,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      2u,
      4u,
      0xA8u,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  v38 = *((_QWORD *)v21 + 29);
  while ( v38 )
  {
    v39 = *(char **)(v38 + 16);
    v40 = (char *)v38;
    if ( v39 )
    {
      Win32FreePool(v39);
    }
    v38 = *(_QWORD *)(v38 + 24);
    Win32FreePool(v40);
  }
  CTouchProcessor::FreePointerInfoList(v36, *((struct CPointerInfoNode **)v21 + 30), *((_DWORD *)a2 + 6));
  CTouchProcessor::FreePointerQFrameList(v41, *((struct CPointerQFrame **)v21 + 31), *((_DWORD *)a2 + 6));
  Win32FreePool(v21);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v42 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v42 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v8 = 0;
  }
  if ( v42 || v8 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v42,
      v8,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xA9u,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
LABEL_184:
  v21 = 0LL;
LABEL_185:
  CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v48);
  return (struct CPointerInputFrame *)v21;
}

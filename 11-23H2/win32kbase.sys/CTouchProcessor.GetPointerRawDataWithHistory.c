/*
 * XREFs of ?GetPointerRawDataWithHistory@CTouchProcessor@@QEAAH_KIIPEBUtagPOINTER_DEVICE_PROPERTY@@IPEAJ@Z
 * Callers:
 *     ?GetPointerRawDataInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GIIPEBUtagPOINTER_DEVICE_PROPERTY@@IPEAJ@Z
 * Callees:
 *     ??0CInpLockGuardShared@@QEAA@AEAUCInpLockGuard@@@Z
 *     ?FindFrameById@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?GetHistoryCount@CPointerInfoNode@@QEBAKXZ
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?GetPointerRawData@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@KGIPEBUtagPOINTER_DEVICE_PROPERTY@@PEAJ@Z
 *     ?GetPreviousFrameByDevice@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@PEBU2@@Z
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?UnLock@CInpLockGuard@@QEAAXXZ
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_LL
 */

__int64 __fastcall CTouchProcessor::GetPointerRawDataWithHistory(
        struct _KTHREAD **this,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        const struct tagPOINTER_DEVICE_PROPERTY *a5,
        unsigned int a6,
        int *a7)
{
  char v8; // di
  char v9; // dl
  char v10; // r8
  CTouchProcessor *v11; // rcx
  char v12; // dl
  WPP_TRACE_CONTROL_BLOCK *v13; // rcx
  char v14; // dl
  USHORT v15; // ax
  struct CPointerMsgData *NonConstMsgData; // rax
  struct CPointerMsgData *v17; // r14
  char v18; // dl
  const struct CPointerInputFrame *FrameById; // rax
  const struct CPointerInputFrame *v20; // r13
  char v21; // dl
  char v22; // dl
  __int64 v24; // r14
  unsigned int HistoryCount; // eax
  unsigned int PointerRawData; // r15d
  char v27; // dl
  char v28; // dl
  WPP_TRACE_CONTROL_BLOCK *v29; // rcx
  char v30; // dl
  USHORT v31; // ax
  char v32; // dl
  unsigned int v33; // r14d
  const struct CPointerInputFrame *PreviousFrameByDevice; // r12
  __int64 v35; // r14
  char v36; // dl
  char v37; // dl
  char v38; // r8
  struct tagPOINTER_DEVICE_PROPERTY *v39; // [rsp+28h] [rbp-90h]
  __int64 v40; // [rsp+38h] [rbp-80h]
  size_t Size; // [rsp+58h] [rbp-60h]
  int *v42; // [rsp+60h] [rbp-58h]
  CInpLockGuard *v43; // [rsp+70h] [rbp-48h] BYREF
  int v44; // [rsp+78h] [rbp-40h]
  unsigned int v48; // [rsp+E8h] [rbp+30h]
  int *v49; // [rsp+F0h] [rbp+38h]

  Size = a6;
  v42 = &a7[Size];
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || WPP_GLOBAL_Control->Level < 5u )
  {
    v9 = 0;
    v8 = 1;
  }
  else
  {
    v8 = 1;
    v9 = 1;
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
      0x80u,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  CInpLockGuardShared::CInpLockGuardShared((CInpLockGuardShared *)&v43, (struct CInpLockGuard *)(this + 4));
  if ( a6 != a4 * a3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5333);
  }
  if ( a6 < a4 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v12 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v12 = 0;
    }
    if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v12,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        3u,
        4u,
        0x81u,
        (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
    }
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v14 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v14 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v8 = 0;
    }
    if ( !v14 && !v8 )
    {
      goto LABEL_69;
    }
    v15 = 130;
LABEL_32:
    WPP_RECORDER_AND_TRACE_SF_(
      v13->Logger,
      v14,
      v8,
      v13->AutoLogContext,
      5u,
      4u,
      v15,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
LABEL_69:
    if ( !v44 )
    {
      CInpLockGuard::UnLock((PERESOURCE *)v43);
    }
    return 0LL;
  }
  NonConstMsgData = CTouchProcessor::GetNonConstMsgData(v11, a2);
  v17 = NonConstMsgData;
  if ( !NonConstMsgData )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v18 = 1, WPP_GLOBAL_Control->Level < 3u) )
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
        3u,
        4u,
        0x83u,
        (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
    }
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v14 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v14 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v8 = 0;
    }
    if ( !v14 && !v8 )
    {
      goto LABEL_69;
    }
    v15 = 132;
    goto LABEL_32;
  }
  FrameById = (const struct CPointerInputFrame *)CTouchProcessor::FindFrameById(
                                                   this,
                                                   *((_DWORD *)NonConstMsgData + 7),
                                                   4);
  v20 = FrameById;
  if ( !FrameById )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v21 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v21 = 0;
    }
    if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v21,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        3u,
        4u,
        0x85u,
        (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v22 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v22 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v8 = 0;
    }
    if ( v22 || v8 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v22,
        v8,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x86u,
        (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
    }
    goto LABEL_69;
  }
  if ( *((_DWORD *)v17 + 8) >= *((_DWORD *)FrameById + 12) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5361);
  }
  v24 = *((_QWORD *)v20 + 30) + 480LL * *((unsigned int *)v17 + 8);
  if ( !(unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)v24) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5363);
  }
  HistoryCount = CPointerInfoNode::GetHistoryCount((CPointerInfoNode *)v24);
  v48 = HistoryCount;
  if ( a3 == 1 || (PointerRawData = 0, a3 == HistoryCount) )
  {
    PointerRawData = 1;
  }
  if ( !PointerRawData )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v27 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v27 = 0;
    }
    if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_LL(
        WPP_GLOBAL_Control->Logger,
        v27,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        3u,
        (__int64)v39,
        0x87u,
        v40);
    }
  }
  if ( *((void **)v20 + 8) == TouchExtensibility::hDeviceUser )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v28 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v28 = 0;
    }
    if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v28,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        4u,
        4u,
        0x88u,
        (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
    }
    memset(a7, 0, Size * 4);
    v29 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v30 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v30 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v8 = 0;
    }
    if ( !v30 && !v8 )
    {
      goto LABEL_158;
    }
    v31 = 138;
  }
  else
  {
    if ( PointerRawData )
    {
      PointerRawData = CTouchProcessor::GetPointerRawData(
                         (PERESOURCE *)this,
                         v20,
                         *(_DWORD *)(v24 + 156),
                         *(_WORD *)(v24 + 162),
                         a4,
                         a5,
                         a7);
      if ( !PointerRawData )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v32 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v32 = 0;
        }
        if ( v32 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v32,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gBaseLog,
            3u,
            4u,
            0x8Bu,
            (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
        }
      }
      if ( PointerRawData )
      {
        v49 = &a7[a4];
        if ( a3 > 1 )
        {
          v33 = *(_DWORD *)(v24 + 344);
          PreviousFrameByDevice = CTouchProcessor::GetPreviousFrameByDevice((PERESOURCE *)this, v20);
          do
          {
            if ( !PreviousFrameByDevice || v48 <= 1 )
            {
              break;
            }
            if ( v33 >= *((_DWORD *)PreviousFrameByDevice + 12) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5432);
            }
            v35 = *((_QWORD *)PreviousFrameByDevice + 30) + 480LL * v33;
            if ( !(unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)v35) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5434);
            }
            if ( &v49[a4] > v42 )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                || (v36 = 1, WPP_GLOBAL_Control->Level < 3u) )
              {
                v36 = 0;
              }
              if ( v36 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v36,
                  WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                  gBaseLog,
                  3u,
                  4u,
                  0x8Cu,
                  (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
              }
              PointerRawData = 0;
            }
            else
            {
              PointerRawData = CTouchProcessor::GetPointerRawData(
                                 (PERESOURCE *)this,
                                 PreviousFrameByDevice,
                                 *(_DWORD *)(v35 + 156),
                                 *(_WORD *)(v35 + 162),
                                 a4,
                                 a5,
                                 v49);
              if ( PointerRawData )
              {
                v49 += a4;
              }
            }
            if ( (unsigned int)CPointerInfoNode::GetHistoryCount((CPointerInfoNode *)v35) != v48 - 1 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5456);
            }
            v48 = CPointerInfoNode::GetHistoryCount((CPointerInfoNode *)v35);
            v33 = *(_DWORD *)(v35 + 344);
            PreviousFrameByDevice = CTouchProcessor::GetPreviousFrameByDevice((PERESOURCE *)this, PreviousFrameByDevice);
          }
          while ( PointerRawData );
        }
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v37 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v37 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      || (v38 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v38 = 0;
    }
    if ( v37 || v38 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v37,
        v38,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x8Du,
        (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
    }
    v29 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v30 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v30 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v8 = 0;
    }
    if ( !v30 && !v8 )
    {
      goto LABEL_158;
    }
    v31 = 142;
  }
  WPP_RECORDER_AND_TRACE_SF_(
    v29->Logger,
    v30,
    v8,
    v29->AutoLogContext,
    5u,
    4u,
    v31,
    (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
LABEL_158:
  if ( !v44 )
  {
    CInpLockGuard::UnLock((PERESOURCE *)v43);
  }
  return PointerRawData;
}

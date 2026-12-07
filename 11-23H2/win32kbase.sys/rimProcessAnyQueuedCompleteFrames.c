/*
 * XREFs of rimProcessAnyQueuedCompleteFrames
 * Callers:
 *     rimCompleteReads
 *     RIMOnPnpNotification
 * Callees:
 *     ?DispatchFrame@RIM@InputTraceLogging@@SAXPEBURIMDEV@@PEBURIMCOMPLETEFRAME@@W4DispatchType@12@@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RimDeviceTypeToRimInputType
 *     rimDispatchCompleteFrames
 *     rimFindOtherQueuedFrames
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_qi
 */

int __fastcall rimProcessAnyQueuedCompleteFrames(struct RawInputManagerObject *a1, __int64 a2)
{
  _UNKNOWN **v4; // rax
  struct RawInputManagerObject *v5; // rcx
  LARGE_INTEGER *v6; // rsi
  __int64 v7; // rbp
  int v8; // eax
  char v9; // dl
  __int64 v10; // rdx
  struct RawInputManagerObject **v11; // rax
  __int64 v12; // r9
  char v13; // dl
  int OtherQueuedFrames; // eax
  LARGE_INTEGER *v15; // rdx
  char *v16; // rsi
  int v18; // [rsp+20h] [rbp-58h]
  int v19; // [rsp+28h] [rbp-50h]
  int v20; // [rsp+38h] [rbp-40h]
  int v21; // [rsp+80h] [rbp+8h] BYREF
  void *v22; // [rsp+88h] [rbp+10h] BYREF
  unsigned int *v23; // [rsp+90h] [rbp+18h] BYREF

  if ( (*(_DWORD *)(a2 + 200) & 0x80u) == 0 )
  {
    v21 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 837);
  }
  if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 )
  {
    v21 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 838);
  }
  LODWORD(v4) = (_DWORD)a1 + 744;
  v5 = (struct RawInputManagerObject *)*((_QWORD *)a1 + 93);
  if ( v5 != (struct RawInputManagerObject *)((char *)a1 + 744) && *((_BYTE *)a1 + 776) )
  {
    v6 = (LARGE_INTEGER *)((char *)v5 - 8);
    v7 = *((_QWORD *)v5 + 4);
    if ( (*((_QWORD *)a1 + 104) || *((_DWORD *)a1 + 264))
      && (v8 = *(_DWORD *)(v7 + 256), (v8 & 0x2000) != 0)
      && (v8 & 0x1000000) == 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v9 = 0;
      }
      v4 = &WPP_RECORDER_INITIALIZED;
      if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v4) = WPP_RECORDER_AND_TRACE_SF_(
                        WPP_GLOBAL_Control->Logger,
                        v9,
                        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                        gRimLog,
                        4u,
                        1u,
                        0x14u,
                        (GUID *)&WPP_6c3dff8734b4343641ce6a69106986e7_Traceguids);
      }
    }
    else
    {
      v10 = *(_QWORD *)v5;
      if ( *(struct RawInputManagerObject **)(*(_QWORD *)v5 + 8LL) != v5
        || (v11 = (struct RawInputManagerObject **)*((_QWORD *)v5 + 1), *v11 != v5) )
      {
        __fastfail(3u);
      }
      *v11 = (struct RawInputManagerObject *)v10;
      *(_QWORD *)(v10 + 8) = v11;
      *((_QWORD *)v5 + 1) = v5;
      *(_QWORD *)v5 = v5;
      v6[5].QuadPart = 0LL;
      v12 = *(_QWORD *)(v7 + 264) - 1LL;
      *(_QWORD *)(v7 + 264) = v12;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v13 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v13 = 0;
      }
      if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_qi(
          WPP_GLOBAL_Control->Logger,
          v13,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          v12,
          v18,
          v19,
          0x13u,
          v20);
      }
      if ( ((unsigned int)RimDeviceTypeToRimInputType((v7 + 72) & -(__int64)(v7 != 0), 2) & *((_DWORD *)a1 + 21)) == 0 )
      {
        v21 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 897);
      }
      if ( (*(_DWORD *)(((v7 + 72) & -(__int64)(v7 != 0)) + 0xC8) & 0x80u) == 0 )
      {
        v21 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 898);
      }
      *((_BYTE *)a1 + 776) = 0;
      InputTraceLogging::RIM::DispatchFrame((v7 + 72) & -(__int64)(v7 != 0), (__int64)v6, 1LL);
      v23 = 0LL;
      v22 = 0LL;
      v21 = 0;
      OtherQueuedFrames = rimFindOtherQueuedFrames(
                            (__int64)a1,
                            (v7 + 72) & -(__int64)(v7 != 0),
                            (unsigned int *)v6,
                            &v23,
                            (__int64 *)&v22,
                            (unsigned int *)&v21);
      v15 = (LARGE_INTEGER *)((v7 + 72) & -(__int64)(v7 != 0));
      if ( OtherQueuedFrames )
      {
        v16 = (char *)v22;
        rimDispatchCompleteFrames(a1, v15, (__int64)v23, (LARGE_INTEGER *)v22, v21);
        if ( v16 )
        {
          NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v16);
        }
      }
      else
      {
        rimDispatchCompleteFrames(a1, v15, (__int64)v6, v6, v6->LowPart);
      }
      LODWORD(v4) = ObfDereferenceObject((PVOID)v7);
    }
  }
  return (int)v4;
}

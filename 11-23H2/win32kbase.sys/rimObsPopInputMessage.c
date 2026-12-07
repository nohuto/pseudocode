/*
 * XREFs of rimObsPopInputMessage
 * Callers:
 *     rimObsObserveNextInput
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimObsCalculateObserverMessageSize
 *     rimObsCopyMessage
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall rimObsPopInputMessage(__int64 a1, int a2, void **a3, unsigned int a4)
{
  char v8; // dl
  char **v9; // rdi
  unsigned int v10; // ebx
  char v11; // dl
  char *v13; // rdi
  int v14; // eax
  char v15; // dl
  char v16; // dl
  __int64 v17; // rcx
  char **v18; // rax
  char v19; // dl
  int v20; // eax
  __int64 v21; // [rsp+40h] [rbp-40h]
  __int128 v22; // [rsp+50h] [rbp-30h] BYREF
  __int128 v23; // [rsp+60h] [rbp-20h]
  __int128 v24; // [rsp+70h] [rbp-10h]

  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v8 = 0;
  }
  if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v8,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      1u,
      0xFu,
      (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
      a1);
  }
  v9 = (char **)(a1 + 144);
  if ( *(_DWORD *)(a1 + 160) == -1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 296);
  }
  if ( *(_DWORD *)(a1 + 164) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v19 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v19 = 0;
    }
    if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v21) = *(_DWORD *)(a1 + 164);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v19,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        3u,
        1u,
        0x12u,
        (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
        v21);
    }
    v20 = *(_DWORD *)(a1 + 164);
    *(_QWORD *)&v22 = 1LL;
    DWORD2(v22) = 2;
    HIDWORD(v22) = v20;
    v23 = 0LL;
    v24 = 0LL;
    v10 = rimObsCopyMessage((int *)&v22, a2, a3, a4);
    *(_DWORD *)(a1 + 164) = 0;
  }
  else if ( *(_DWORD *)(a1 + 160) )
  {
    if ( *v9 == (char *)v9 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 307);
    }
    v13 = *v9;
    v14 = rimObsCopyMessage((int *)v13 + 4, a2, a3, a4);
    v10 = v14;
    if ( v14 == -1073741789 )
    {
      DWORD1(v22) = 0;
      DWORD2(v22) = 0;
      LODWORD(v22) = 1;
      v23 = 0LL;
      v24 = 0LL;
      HIDWORD(v22) = rimObsCalculateObserverMessageSize((_DWORD *)v13 + 4);
      v10 = rimObsCopyMessage((int *)&v22, a2, a3, a4);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v15 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v15 = 0;
      }
      if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v21) = a4;
        WPP_RECORDER_AND_TRACE_SF_dd(
          WPP_GLOBAL_Control->Logger,
          v15,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          4u,
          1u,
          0x10u,
          (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
          v21,
          HIDWORD(v22),
          v22,
          v23,
          v24);
      }
    }
    else if ( v14 >= 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v16 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v16 = 0;
      }
      if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v16,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          4u,
          1u,
          0x11u,
          (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
      }
      v17 = *(_QWORD *)v13;
      if ( *(char **)(*(_QWORD *)v13 + 8LL) != v13 || (v18 = (char **)*((_QWORD *)v13 + 1), *v18 != v13) )
      {
        __fastfail(3u);
      }
      *v18 = (char *)v17;
      *(_QWORD *)(v17 + 8) = v18;
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v13);
      --*(_DWORD *)(a1 + 160);
    }
  }
  else
  {
    v10 = -2147483622;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v11 = 0;
  }
  if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v21) = v10;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v11,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      1u,
      0x13u,
      (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
      v21);
  }
  return v10;
}

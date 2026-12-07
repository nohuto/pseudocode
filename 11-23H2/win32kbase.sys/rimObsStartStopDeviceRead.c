/*
 * XREFs of rimObsStartStopDeviceRead
 * Callers:
 *     RawInputManagerObjectDelete
 *     rimObsAddInputObserver
 * Callees:
 *     ??0RIMLOCKExclusiveIfNeeded@@QEAA@PEAURIMLOCK@@@Z
 *     ??1RIMLOCKExclusiveIfNeeded@@QEAA@XZ
 *     ?HandleDirectStartStopDeviceReadRequest@CHidInput@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMAllocateAndLinkHidTLCInfo
 *     RIMFreeHidTLCInfo
 *     RIMHidTLCActive
 *     RIMSearchHidTLCInfo
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

__int64 __fastcall rimObsStartStopDeviceRead(__int64 a1, char a2)
{
  char v3; // dl
  unsigned __int16 v5; // bx
  unsigned __int16 v6; // di
  __int64 v7; // rax
  __int64 *v8; // rax
  unsigned int v9; // ebx
  __int64 v10; // rsi
  char v11; // dl
  __int16 v12; // si
  char v13; // dl
  int v14; // eax
  int v15; // r9d
  WPP_TRACE_CONTROL_BLOCK *v16; // rcx
  char v17; // dl
  char v18; // r8
  USHORT v19; // ax
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  char v23; // dl
  __int64 v24; // [rsp+40h] [rbp-58h]
  __int64 v25; // [rsp+48h] [rbp-50h]
  unsigned __int64 *v26[9]; // [rsp+50h] [rbp-48h] BYREF
  unsigned __int16 v27; // [rsp+B0h] [rbp+18h]

  if ( *(_DWORD *)(a1 + 108) == 2 )
  {
    v5 = *(_WORD *)(a1 + 112);
    v6 = *(_WORD *)(a1 + 116);
    v27 = v5;
    v7 = SGDGetUserSessionState(a1);
    RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded((RIMLOCKExclusiveIfNeeded *)v26, (struct RIMLOCK *)(v7 + 288));
    v8 = RIMSearchHidTLCInfo(v5, v6);
    v9 = 0;
    v10 = (__int64)v8;
    if ( a2 && !v8 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v11 = 0;
      }
      if ( !v11 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v12 = v6;
      }
      else
      {
        v12 = v6;
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v11,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          4u,
          1u,
          0x37u,
          (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
          v27,
          v6);
      }
      v10 = RIMAllocateAndLinkHidTLCInfo(v27, v12);
    }
    if ( !v10 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v13 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v13 = 0;
      }
      if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v13,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          2u,
          1u,
          0x38u,
          (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
      }
      if ( !a2 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1023);
      }
      v9 = -1073741670;
LABEL_60:
      RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded(v26);
      return v9;
    }
    v14 = *(_DWORD *)(v10 + 28);
    if ( a2 )
    {
      v15 = v14 + 1;
      *(_DWORD *)(v10 + 28) = v14 + 1;
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v17 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v17 = 0;
      }
      v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v17 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_50;
      }
      v19 = 57;
    }
    else
    {
      if ( !v14 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1035);
      }
      v15 = *(_DWORD *)(v10 + 28) - 1;
      *(_DWORD *)(v10 + 28) = v15;
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v17 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v17 = 0;
      }
      v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v17 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_50;
      }
      v19 = 58;
    }
    LODWORD(v24) = v15;
    WPP_RECORDER_AND_TRACE_SF_d(
      v16->Logger,
      v17,
      v18,
      gBaseLog,
      4u,
      1u,
      v19,
      (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
      v24);
LABEL_50:
    v20 = SGDGetUserSessionState(v16);
    CHidInput::HandleDirectStartStopDeviceReadRequest(*(CHidInput **)(v20 + 16840), v21, v22);
    if ( !*(_DWORD *)(v10 + 20) && !(unsigned int)RIMHidTLCActive((_DWORD *)v10) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v23 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v23 = 0;
      }
      if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v25) = v6;
        LODWORD(v24) = v27;
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v23,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          4u,
          1u,
          0x3Bu,
          (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
          v24,
          v25);
      }
      RIMFreeHidTLCInfo((void ***)v10);
    }
    goto LABEL_60;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v3 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v3 = 0;
  }
  if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v3,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      1u,
      0x36u,
      (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
  }
  return 0LL;
}

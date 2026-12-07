/*
 * XREFs of ?OnRemoteOpenNotification@CBaseInput@@AEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMAddNonPnpDeviceOfTypeUsingSuppliedFileHandle
 *     RimInputTypeToDeviceInputType
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall CBaseInput::OnRemoteOpenNotification(CBaseInput *this)
{
  unsigned int v2; // eax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned int v6; // r14d
  __int64 v7; // rsi
  int v8; // ebx
  char v9; // dl
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  char v12; // dl
  char v13; // r8
  __int64 CurrentProcess; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rax
  char v19; // dl
  __int64 v20; // [rsp+20h] [rbp-68h]
  UCHAR v21; // [rsp+20h] [rbp-68h]
  __int64 v22; // [rsp+20h] [rbp-68h]
  __int64 v23; // [rsp+28h] [rbp-60h]
  __int64 v24; // [rsp+30h] [rbp-58h]
  USHORT v25; // [rsp+30h] [rbp-58h]
  __int64 v26; // [rsp+38h] [rbp-50h]
  unsigned int v27; // [rsp+40h] [rbp-48h]
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-38h] BYREF
  __int64 v29; // [rsp+90h] [rbp+8h] BYREF
  __int64 *v30; // [rsp+98h] [rbp+10h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v30, "OnRemoteOpenNotification", 0LL);
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  v2 = RimInputTypeToDeviceInputType(*((_DWORD *)this + 36));
  v6 = v2;
  if ( v2 )
  {
    if ( v2 != 1 )
    {
      LODWORD(v29) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1292);
      v8 = -1073741816;
      goto LABEL_16;
    }
    v7 = (__int64)*(&gRemoteKeyboardChannelHandlePair + 1);
  }
  else
  {
    v7 = (__int64)*(&gRemoteMouseChannelHandlePair + 1);
  }
  v8 = -1073741816;
  if ( v7 != -1 )
  {
    if ( !v7 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v9 = 1, WPP_GLOBAL_Control->Level < 2u) )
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
          2u,
          0xDu,
          &WPP_6e321a902f9d36eb099a581dd6c4de5f_Traceguids);
      }
      v8 = 0;
      goto LABEL_13;
    }
    v29 = 0LL;
    CurrentProcess = PsGetCurrentProcess(v4, v3, v5);
    v18 = PsGetCurrentProcess(v16, v15, v17);
    LOBYTE(v26) = 0;
    LODWORD(v24) = 2;
    LODWORD(v23) = 512;
    LODWORD(v20) = 0;
    v8 = ObDuplicateObject(v18, v7, CurrentProcess, (__int64)&v29, v20, v23, v24, v26);
    if ( v8 < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v19 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v19 = 0;
      }
      if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v19,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          2u,
          2u,
          0xEu,
          &WPP_6e321a902f9d36eb099a581dd6c4de5f_Traceguids,
          v8);
      }
      goto LABEL_13;
    }
    LODWORD(v22) = 0;
    v8 = RIMAddNonPnpDeviceOfTypeUsingSuppliedFileHandle(*((char **)this + 1), &DestinationString, v6, v29, v22, 0LL);
    if ( v8 < 0 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v12 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v12 = 0;
      }
      v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v27 = v8;
        v25 = 15;
        v21 = 2;
        goto LABEL_41;
      }
    }
    goto LABEL_13;
  }
LABEL_16:
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v12 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v12 = 0;
  }
  v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v27 = v6;
    v25 = 12;
    v21 = 4;
LABEL_41:
    WPP_RECORDER_AND_TRACE_SF_d(
      v11->Logger,
      v12,
      v13,
      gBaseLog,
      v21,
      2u,
      v25,
      &WPP_6e321a902f9d36eb099a581dd6c4de5f_Traceguids,
      v27);
  }
LABEL_13:
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v30);
  return (unsigned int)v8;
}

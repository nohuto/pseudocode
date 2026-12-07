/*
 * XREFs of RIMDeviceNotifyUsingAsyncPnpWorkNotification
 * Callers:
 *     RIMDeviceNotify
 * Callees:
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RimDeviceTypeToRimInputType
 *     RIMQueueDeviceNotifyAsyncWorkItem
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_Sd
 */

__int64 __fastcall RIMDeviceNotifyUsingAsyncPnpWorkNotification(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  char v5; // r11
  __int64 v6; // r10
  char v7; // r8
  char v8; // r11
  unsigned int v9; // ebx
  char v10; // dl
  __int64 v12; // [rsp+20h] [rbp-148h]
  __int64 v13; // [rsp+28h] [rbp-140h]
  __int64 v14; // [rsp+38h] [rbp-130h]
  __int64 v15; // [rsp+40h] [rbp-128h]
  volatile signed __int32 *v16[26]; // [rsp+60h] [rbp-108h] BYREF

  CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v16);
  v4 = *(_QWORD *)(a2 + 336);
  if ( *(struct _KTHREAD **)(v4 + 40) == KeGetCurrentThread() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 738);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v5 = 0;
  }
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    RimDeviceTypeToRimInputType(a2, *(unsigned __int8 *)(a2 + 48));
    WPP_RECORDER_AND_TRACE_SF_Sd(
      *(_QWORD *)(v6 + 24),
      v8,
      v7,
      gRimLog,
      v12,
      v13,
      0x1Au,
      v14,
      *(const wchar_t **)(a2 + 216));
  }
  v9 = RIMQueueDeviceNotifyAsyncWorkItem(v4, *(_QWORD *)(a2 + 32), (_OWORD *)(a1 + 4));
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v10 = 0;
  }
  if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v15) = v9;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v10,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x1Bu,
      (GUID *)&WPP_9c6b916090ed33d376f6c4650ea2e314_Traceguids,
      v15);
  }
  CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged(v16);
  return v9;
}

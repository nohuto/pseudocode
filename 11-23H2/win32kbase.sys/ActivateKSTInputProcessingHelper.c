/*
 * XREFs of ActivateKSTInputProcessingHelper
 * Callers:
 *     UserKSTInitialize
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     InitializeSensorExplicitly
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 ActivateKSTInputProcessingHelper()
{
  WPP_TRACE_CONTROL_BLOCK *v0; // rcx
  unsigned int v1; // ebx
  char v2; // di
  char v3; // dl
  char v4; // r8
  int v5; // esi
  char v6; // dl
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+48h] [rbp-40h] BYREF

  v0 = WPP_GLOBAL_Control;
  v1 = 0;
  v2 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v3 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v3 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v4 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v4 = 0;
  }
  if ( v3 || v4 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v3,
      v4,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      2u,
      0x14u,
      &WPP_f24dfba830553ecb8fc554e2a66e2779_Traceguids);
  }
  if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 2LL) )
  {
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C027F830, (unsigned __int8 *)dword_1C0255652, 0LL, 0LL, 2u, &v8);
  }
  if ( !gpKSTIOCPDispatcher )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 263);
  }
  v5 = InitializeSensorExplicitly((__int64)v0);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v6 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v2 = 0;
  }
  if ( v6 || v2 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      v2,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      2u,
      0x15u,
      &WPP_f24dfba830553ecb8fc554e2a66e2779_Traceguids);
  }
  LOBYTE(v1) = v5 >= 0;
  return v1;
}

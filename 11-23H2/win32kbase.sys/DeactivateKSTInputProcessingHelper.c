/*
 * XREFs of DeactivateKSTInputProcessingHelper
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ?Close@IOCPDispatcher@@QEAAX_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CleanupSensorExplicitly
 *     KSTIOCPDispatcher_Destroy
 *     UserSessionSwitchLeaveCrit
 *     WPP_RECORDER_AND_TRACE_SF_
 */

NTSTATUS DeactivateKSTInputProcessingHelper()
{
  char v0; // bl
  char v1; // dl
  char v2; // r8
  __int64 v3; // rcx
  NTSTATUS result; // eax
  char v5; // dl
  _BYTE v6[8]; // [rsp+40h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+48h] [rbp-40h] BYREF

  v0 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v1 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v1 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v2 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v2 = 0;
  }
  if ( v1 || v2 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v1,
      v2,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      2u,
      0x12u,
      &WPP_f24dfba830553ecb8fc554e2a66e2779_Traceguids);
  }
  if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 2LL) )
  {
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C027F830, (unsigned __int8 *)dword_1C025561B, 0LL, 0LL, 2u, &v7);
  }
  ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)v6);
  if ( gpKSTIOCPDispatcher )
  {
    IOCPDispatcher::Close(gpKSTIOCPDispatcher, 1);
  }
  CleanupSensorExplicitly(0LL);
  if ( !v6[0] )
  {
    UserSessionSwitchLeaveCrit(v3);
  }
  KSTIOCPDispatcher_Destroy();
  if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 2LL) )
  {
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C027F830, (unsigned __int8 *)dword_1C0255421, 0LL, 0LL, 2u, &v7);
  }
  result = (*(__int64 (__fastcall **)(CKernelSensorThread *))(*(_QWORD *)gpKernelSensorThread + 8LL))(gpKernelSensorThread);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (result = WPP_GLOBAL_Control->Flags[0], (result & 2) == 0)
    || (v5 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v5 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v0 = 0;
  }
  if ( v5 || v0 )
  {
    return WPP_RECORDER_AND_TRACE_SF_(
             WPP_GLOBAL_Control->Logger,
             v5,
             v0,
             WPP_GLOBAL_Control->AutoLogContext,
             5u,
             2u,
             0x13u,
             &WPP_f24dfba830553ecb8fc554e2a66e2779_Traceguids);
  }
  return result;
}

/*
 * XREFs of UserKSTInitialize
 * Callers:
 *     NtKSTInitialize
 * Callees:
 *     ?ActivateInputProcessing@CInputThreadBase@@QEAA_NXZ
 *     ?CreateInstance@IOCPDispatcher@@SAJPEAPEAV1@@Z
 *     ?DeclareThreadAsInput@CInputThreadBase@@QEAA_NXZ
 *     ?DestroyEventHandles@CKernelSensorThread@@QEAAXXZ
 *     ?HandleTSRequest@CBaseInput@@QEAAXW4InputTSRequest@@@Z
 *     ?InitializeEventHandles@CKernelSensorThread@@QEAAJPEAX0@Z
 *     ?Read@CBaseInput@@QEAAJXZ
 *     ?RegisterThreadDispatcherObject@IOCPDispatcher@@QEAAXPEAX@Z
 *     ?RegisterThreadDispatcherObjectWithCallback@IOCPDispatcher@@QEAAXPEAXP6AX0@Z0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ActivateKSTInputProcessingHelper
 *     KSTIOCPDispatcher_Destroy
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall UserKSTInitialize(void *a1, void *a2)
{
  char v4; // bl
  char v5; // dl
  char v6; // r8
  CKernelSensorThread *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rax
  unsigned __int8 v10; // di
  char v11; // dl
  __int64 v13; // rax
  unsigned int v14; // r8d
  char v15; // dl
  char v16; // dl
  char v17; // dl
  _EVENT_DATA_DESCRIPTOR v18; // [rsp+48h] [rbp-70h] BYREF
  _EVENT_DATA_DESCRIPTOR v19; // [rsp+68h] [rbp-50h] BYREF

  v4 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v5 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v6 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v6 = 0;
  }
  if ( v5 || v6 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      2u,
      0xAu,
      &WPP_f24dfba830553ecb8fc554e2a66e2779_Traceguids);
  }
  if ( (unsigned int)dword_1C027F830 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C027F830, 2LL) )
    {
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C027F830,
        (unsigned __int8 *)dword_1C0255707,
        0LL,
        0LL,
        2u,
        &v19);
      v14 = dword_1C027F830;
    }
    if ( v14 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 2LL) )
    {
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C027F830,
        (unsigned __int8 *)dword_1C02554A7,
        0LL,
        0LL,
        2u,
        &v18);
    }
  }
  if ( CInputThreadBase::DeclareThreadAsInput(gpKernelSensorThread) )
  {
    if ( gpKSTIOCPDispatcher )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 43);
    }
    if ( (int)CKernelSensorThread::InitializeEventHandles(v7, a1, a2) >= 0
      && (int)IOCPDispatcher::CreateInstance((struct IOCPDispatcher **)&gpKSTIOCPDispatcher) >= 0
      && (unsigned int)ActivateKSTInputProcessingHelper() )
    {
      if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 2LL) )
      {
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_1C027F830,
          (unsigned __int8 *)dword_1C0255452,
          0LL,
          0LL,
          2u,
          &v18);
      }
      CInputThreadBase::ActivateInputProcessing(gpKernelSensorThread);
      IOCPDispatcher::RegisterThreadDispatcherObject(
        (IOCPDispatcher *)gpKSTIOCPDispatcher,
        *((void **)gpKernelSensorThread + 7));
      IOCPDispatcher::RegisterThreadDispatcherObject(
        (IOCPDispatcher *)gpKSTIOCPDispatcher,
        *((void **)gpKernelSensorThread + 8));
      IOCPDispatcher::RegisterThreadDispatcherObjectWithCallback(
        (IOCPDispatcher *)gpKSTIOCPDispatcher,
        *((void **)gpKernelSensorThread + 9),
        (void (*)(void *))lambda_41d3d8e444f2107bdec37176a1b6496a_::_lambda_invoker_cdecl_,
        0LL);
      IOCPDispatcher::RegisterThreadDispatcherObjectWithCallback(
        (IOCPDispatcher *)gpKSTIOCPDispatcher,
        *((void **)gpKernelSensorThread + 10),
        (void (*)(void *))lambda_8c448fb33d037e95b4f6f526a46cb96d_::_lambda_invoker_cdecl_,
        0LL);
      IOCPDispatcher::RegisterThreadDispatcherObjectWithCallback(
        (IOCPDispatcher *)gpKSTIOCPDispatcher,
        *((void **)gpKernelSensorThread + 11),
        (void (*)(void *))lambda_c9e4fec9532ca8e5b5101c78de254c3e_::_lambda_invoker_cdecl_,
        0LL);
      if ( qword_1C028E2C0 && (unsigned int)qword_1C028E2C0(v8) )
      {
        v13 = SGDGetUserSessionState(v8);
        CBaseInput::HandleTSRequest(*(CBaseInput **)(v13 + 3272), 0);
      }
      v9 = SGDGetUserSessionState(v8);
      CBaseInput::Read(*(CBaseInput **)(v9 + 3304));
      v10 = 1;
    }
    else
    {
      v10 = 0;
      KSTIOCPDispatcher_Destroy();
      CKernelSensorThread::DestroyEventHandles(gpKernelSensorThread);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v17 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v17 = 0;
      }
      if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v17,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          2u,
          2u,
          0xDu,
          &WPP_f24dfba830553ecb8fc554e2a66e2779_Traceguids);
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v11 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v4 = 0;
    }
    if ( v11 || v4 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v11,
        v4,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        2u,
        0xEu,
        &WPP_f24dfba830553ecb8fc554e2a66e2779_Traceguids);
    }
    return v10;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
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
        2u,
        0xBu,
        &WPP_f24dfba830553ecb8fc554e2a66e2779_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v16 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v4 = 0;
    }
    if ( v16 || v4 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v16,
        v4,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        2u,
        0xCu,
        &WPP_f24dfba830553ecb8fc554e2a66e2779_Traceguids);
    }
    return 0LL;
  }
}

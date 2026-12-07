/*
 * XREFs of UserDeactivateMITInputProcessing
 * Callers:
 *     NtMITDeactivateInputProcessing
 *     xxxDestroyThreadInfo
 * Callees:
 *     ??1VirtualTouchpadProcessor@@AEAA@XZ
 *     ?CoreMsgCloseAllDestinations@InputExtensibilityCallout@@AEAAXXZ
 *     ?HandleInputThreadStateChange@CBaseInput@@QEAAXW4InputThreadState@@@Z
 *     ?OnInputThreadStateChanged@InputExtensibilityCallout@@QEBAXW4InputThreadState@@@Z
 *     _guard_dispatch_icall_nop
 *     HMValidateHandleNoSecure
 *     RawInputManagerObjectResolveHandle
 *     RIMFreePointerDevice
 *     Win32FreePool
 *     WPP_RECORDER_AND_TRACE_SF_
 */

int UserDeactivateMITInputProcessing()
{
  char v0; // bl
  char v1; // dl
  char v2; // r8
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rsi
  void *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  char *v12; // rdi
  InputExtensibilityCallout *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  char v16; // dl
  __int64 v18; // [rsp+70h] [rbp+8h] BYREF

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
      &WPP_fb9796299f7e36879c4ad881ea88b0c0_Traceguids);
  }
  (*(void (__fastcall **)(_QWORD *))(*gpInputThread + 8LL))(gpInputThread);
  v4 = SGDGetUserSessionState(v3);
  InputExtensibilityCallout::OnInputThreadStateChanged(*(_QWORD *)(v4 + 16048), 1);
  v6 = SGDGetUserSessionState(v5);
  v7 = v6 + 3280;
  v8 = v6 + 3424;
  while ( v7 != v8 )
  {
    CBaseInput::HandleInputThreadStateChange(*(_QWORD *)(v7 + 24), 1);
    v7 += 48LL;
  }
  if ( qword_1C028E600 && (int)qword_1C028E600() >= 0 && qword_1C028E608 )
  {
    qword_1C028E608();
  }
  v9 = TouchExtensibility::ghInjectionDevice;
  if ( TouchExtensibility::ghInjectionDevice )
  {
    v18 = 0LL;
    if ( (int)RawInputManagerObjectResolveHandle((char *)TouchExtensibility::ghInjectionDevice, 3u, 0, (PVOID *)&v18) >= 0 )
    {
      v10 = HMValidateHandleNoSecure((int)TouchExtensibility::hDeviceUser, 19);
      if ( v10 )
      {
        v11 = *(_QWORD *)(v10 + 472);
        if ( v11 )
        {
          RIMFreePointerDevice(v18, v11);
        }
      }
    }
    TouchExtensibility::ghInjectionDevice = 0LL;
  }
  v12 = (char *)VirtualTouchpadProcessor::s_instance;
  if ( VirtualTouchpadProcessor::s_instance )
  {
    VirtualTouchpadProcessor::~VirtualTouchpadProcessor((struct VPTPTouchpad **)VirtualTouchpadProcessor::s_instance);
    Win32FreePool(v12);
    VirtualTouchpadProcessor::s_instance = 0LL;
  }
  v13 = *(InputExtensibilityCallout **)(SGDGetUserSessionState(v9) + 16048);
  *(_QWORD *)v13 = 0LL;
  InputExtensibilityCallout::CoreMsgCloseAllDestinations(v13);
  v15 = SGDGetUserSessionState(v14);
  *(_QWORD *)(v15 + 3448) = 0LL;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (LODWORD(v15) = WPP_GLOBAL_Control->Flags[0], (v15 & 2) == 0)
    || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v16 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v0 = 0;
  }
  if ( v16 || v0 )
  {
    LODWORD(v15) = WPP_RECORDER_AND_TRACE_SF_(
                     WPP_GLOBAL_Control->Logger,
                     v16,
                     v0,
                     WPP_GLOBAL_Control->AutoLogContext,
                     5u,
                     2u,
                     0x13u,
                     &WPP_fb9796299f7e36879c4ad881ea88b0c0_Traceguids);
  }
  return v15;
}

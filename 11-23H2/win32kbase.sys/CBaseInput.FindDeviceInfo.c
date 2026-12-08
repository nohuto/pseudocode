/*
 * XREFs of ?FindDeviceInfo@CBaseInput@@QEBAPEAUDEVICEINFO@@PEAXH@Z
 * Callers:
 *     ?OnInputSuppressed@CBaseInput@@AEBAXXZ
 *     ?ProcessInput@CHidInput@@EEAAJPEAXKK0@Z
 *     ?ProcessInput@CKeyboardSensor@@EEAAJPEAXKK0@Z
 *     ?ProcessInput@CMouseSensor@@EEAAJPEAXKK0@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerDeviceObjectResolveHandle
 *     WPP_RECORDER_AND_TRACE_SF_
 */

struct DEVICEINFO *__fastcall CBaseInput::FindDeviceInfo(CBaseInput *this, char *a2, int a3)
{
  struct DEVICEINFO *v6; // r15
  char v7; // di
  char v8; // dl
  char v9; // r8
  PVOID v10; // rsi
  char *v11; // rbp
  unsigned __int64 *v12; // rbx
  __int64 i; // rcx
  char v14; // dl
  char v16; // dl
  char v17; // dl
  PVOID Object; // [rsp+88h] [rbp+10h] BYREF

  Object = 0LL;
  v6 = 0LL;
  if ( *(struct _KTHREAD **)(*((_QWORD *)this + 157) + 8LL) == KeGetCurrentThread() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1509);
  }
  v7 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v8 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v9 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v9 = 0;
  }
  if ( v8 || v9 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      2u,
      0x11u,
      &WPP_6e321a902f9d36eb099a581dd6c4de5f_Traceguids);
  }
  if ( a2 == (char *)-1LL )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 2u) )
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
        2u,
        2u,
        0x12u,
        &WPP_6e321a902f9d36eb099a581dd6c4de5f_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v17 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v17 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v7 = 0;
    }
    if ( v17 || v7 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v17,
        v7,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        2u,
        0x13u,
        &WPP_6e321a902f9d36eb099a581dd6c4de5f_Traceguids);
    }
    return 0LL;
  }
  else
  {
    if ( (int)RawInputManagerDeviceObjectResolveHandle(a2, 3u, a3 == 0, &Object) >= 0 )
    {
      v10 = Object;
      v11 = (char *)Object + 72;
      if ( !Object )
      {
        v11 = 0LL;
      }
      v12 = (unsigned __int64 *)*((_QWORD *)this + 157);
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx(v12, 0);
      for ( i = **((_QWORD **)this + 158); i; i = *(_QWORD *)(i + 56) )
      {
        if ( (char *)i == v11 )
        {
          v6 = (struct DEVICEINFO *)i;
          break;
        }
      }
      ObfDereferenceObject(v10);
      ExReleasePushLockSharedEx(v12, 0);
      KeLeaveCriticalRegion();
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v14 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v14 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v7 = 0;
    }
    if ( v14 || v7 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v14,
        v7,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        2u,
        0x14u,
        &WPP_6e321a902f9d36eb099a581dd6c4de5f_Traceguids);
    }
    return v6;
  }
}

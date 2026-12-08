/*
 * XREFs of DeInitSideband
 * Callers:
 *     DeviceStart
 *     DeviceStop
 *     DeviceSurpriseRemoval
 *     SidebandCapableDeferredFilterFactoryCreate
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall DeInitSideband(struct _KSDEVICE *a1)
{
  NTSTATUS v2; // edi
  char v3; // bl
  char v4; // dl
  char v5; // r8
  char *Context; // rbp
  __int64 v7; // rsi
  __int64 RemlockSize; // [rsp+20h] [rbp-48h]

  v2 = 0;
  v3 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v4 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v4 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v5 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v5 = 0;
  }
  if ( v4 || v5 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      WPP_GLOBAL_Control->AutoLogContext,
      RemlockSize,
      9u,
      0xEu,
      &WPP_608d84e01a553a93359f42cc4da58819_Traceguids);
  }
  Context = (char *)a1->Context;
  v7 = *((_QWORD *)Context + 108);
  if ( v7 )
  {
    v2 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(Context + 720), 0LL, File, 1u, 0x20u);
    if ( v2 >= 0 )
    {
      KeSetEvent((PRKEVENT)(Context + 832), 0, 0);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 56LL))(v7);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 40LL))(v7);
      v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 64LL))(v7);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(Context + 720), 0LL, 0x20u);
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v3 = 0;
  }
  if ( v3 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v3,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      RemlockSize,
      9u,
      0xFu,
      &WPP_608d84e01a553a93359f42cc4da58819_Traceguids);
  }
  return (unsigned int)v2;
}

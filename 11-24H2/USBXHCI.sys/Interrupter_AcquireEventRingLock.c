/*
 * XREFs of Interrupter_AcquireEventRingLock
 * Callers:
 *     Interrupter_D0ExitPreInterruptsDisabled
 *     Interrupter_DeferredWorkProcessor
 *     Interrupter_FlushPendingDpcOrWorkItemPreReset
 *     Interrupter_IoWorkItemRequeueDpc
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_LowerAndTrackIrql
 *     WPP_RECORDER_SF_sds
 */

__int64 __fastcall Interrupter_AcquireEventRingLock(__int64 a1)
{
  unsigned __int8 v1; // di
  __int64 v3; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // [rsp+20h] [rbp-28h]

  v1 = 0;
  if ( *(_BYTE *)(a1 + 232) && KeGetCurrentIrql() == 2 )
  {
    Controller_LowerAndTrackIrql(*(_QWORD **)(a1 + 8));
    v1 = 1;
  }
  v3 = *(_QWORD *)(a1 + 224);
  if ( *(_DWORD *)v3 == 1 )
  {
    if ( KeGetCurrentIrql() )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_sds(
          WPP_GLOBAL_Control->AutoLogContext,
          v5,
          v6,
          v7,
          v8,
          "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\dynamiclock.c",
          88,
          "Code Path Requires Passive Level");
      }
      if ( !KdRefreshDebuggerNotPresent() )
      {
        __debugbreak();
      }
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01033 + 2504))(
      WdfDriverGlobals,
      *(_QWORD *)(v3 + 8),
      0LL);
    return v1;
  }
  else
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 2528))(
      WdfDriverGlobals,
      *(_QWORD *)(v3 + 8));
    return v1;
  }
}

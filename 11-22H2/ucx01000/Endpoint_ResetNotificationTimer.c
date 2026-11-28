/*
 * XREFs of Endpoint_ResetNotificationTimer @ 0x1C00193C0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000992C (WPP_RECORDER_SF_q.c)
 *     Controller_PendingPrepareForResetOperationComplete @ 0x1C00116A4 (Controller_PendingPrepareForResetOperationComplete.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Endpoint_ResetNotificationTimer(__int64 a1)
{
  __int64 v2; // rax
  int v3; // edx
  __int64 v4; // rdi
  KIRQL v5; // al

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2568))(WdfDriverGlobals, a1);
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v2,
         off_1C002AA88);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v3) = 2;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      v3,
      2,
      29,
      (__int64)&WPP_3e055d1c4a87314a8de621628025e946_Traceguids,
      v4);
  }
  Controller_PendingPrepareForResetOperationComplete(*(_QWORD *)(v4 + 64));
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 768));
  *(_QWORD *)(v4 + 784) = 0LL;
  *(_BYTE *)(v4 + 776) = v5;
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 768), v5);
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, a1);
}

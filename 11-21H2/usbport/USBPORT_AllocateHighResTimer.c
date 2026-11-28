/*
 * XREFs of USBPORT_AllocateHighResTimer @ 0x1C001234C
 * Callers:
 *     USBPORTSVC_RequestAsyncCallbackEx @ 0x1C0012000 (USBPORTSVC_RequestAsyncCallbackEx.c)
 *     USBPORT_HighResWait @ 0x1C0012288 (USBPORT_HighResWait.c)
 *     USBPORT_InitStateVars @ 0x1C0034E4C (USBPORT_InitStateVars.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0019280 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall USBPORT_AllocateHighResTimer(__int64 a1, __int64 a2)
{
  if ( HighResolutionTimerEnabled )
    return ((__int64 (__fastcall *)(__int64, __int64, __int64))g_ExAllocateTimer)(a1, a2, 4LL);
  else
    return 0LL;
}

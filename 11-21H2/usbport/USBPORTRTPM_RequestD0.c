/*
 * XREFs of USBPORTRTPM_RequestD0 @ 0x1C0041C34
 * Callers:
 *     USBPORTRTPM_RequestingD0OnWake @ 0x1C0042E40 (USBPORTRTPM_RequestingD0OnWake.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORTRTPM_RequestD0(_DEVICE_OBJECT *Context)
{
  void *DeviceExtension; // rdx
  __int64 v3; // rcx
  NTSTATUS v4; // eax
  unsigned int v5; // ecx

  USBPORT_AssertSig((ULONG_PTR)Context->DeviceExtension, *(_DWORD *)Context->DeviceExtension, 0x4F444648u);
  DeviceExtension = Context->DeviceExtension;
  if ( *((_QWORD *)DeviceExtension + 5) )
  {
    v3 = *((_QWORD *)DeviceExtension + 5)
       + 32LL
       * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)DeviceExtension + 6) & *((_DWORD *)DeviceExtension
                                                                                                + 8));
    *(_QWORD *)(v3 + 8) = 0LL;
    *(_QWORD *)(v3 + 16) = 0LL;
    *(_QWORD *)(v3 + 24) = 0LL;
    *(_DWORD *)v3 = 724595826;
  }
  v4 = PoRequestPowerIrp(
         Context,
         2u,
         (POWER_STATE)1,
         (PREQUEST_POWER_COMPLETE)USBPORTRTPM_PoRequestCompletionD0,
         Context,
         0LL);
  v5 = 2009;
  if ( v4 < 0 )
    return 2005;
  return v5;
}

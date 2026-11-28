/*
 * XREFs of USBPORT_HcWakeIrp_Io_Completion @ 0x1C0036430
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_EtwWriteHcData2 @ 0x1C003BB98 (USBPORT_EtwWriteHcData2.c)
 */

__int64 __fastcall USBPORT_HcWakeIrp_Io_Completion(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rdi
  __int64 v4; // r8
  __int64 v6; // [rsp+58h] [rbp+10h] BYREF

  v6 = a2;
  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  USBPORT_EtwWriteHcData2(a1, &USBPORT_ETW_EVENT_COMPLETE_WAIT_WAKE, v4, &v6, 8, v6 + 48);
  return _InterlockedExchange((volatile __int32 *)(v2 + 1864), 7) != 4 ? 0xC0000016 : 0;
}

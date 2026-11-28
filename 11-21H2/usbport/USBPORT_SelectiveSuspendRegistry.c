/*
 * XREFs of USBPORT_SelectiveSuspendRegistry @ 0x1C0029674
 * Callers:
 *     USBPORT_StartDevice @ 0x1C00296D8 (USBPORT_StartDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_GetRegistryKeyValueForPdo @ 0x1C00348E4 (USBPORT_GetRegistryKeyValueForPdo.c)
 */

bool __fastcall USBPORT_SelectiveSuspendRegistry(__int64 a1)
{
  ULONG_PTR v1; // rbx
  __int64 v2; // r8
  __int64 v3; // rcx
  int v5; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v5 = 0;
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  LOBYTE(v2) = 1;
  USBPORT_GetRegistryKeyValueForPdo(v3, *(_QWORD *)(v1 + 1024), v2, L"HcDisableAllSelectiveSuspend", 58, &v5, 4);
  return v5 == 0;
}

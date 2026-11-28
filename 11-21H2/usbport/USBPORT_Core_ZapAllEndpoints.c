/*
 * XREFs of USBPORT_Core_ZapAllEndpoints @ 0x1C001283C
 * Callers:
 *     USBPORT_ResumeUsbController @ 0x1C0001B90 (USBPORT_ResumeUsbController.c)
 *     USBPORT_TurnUsbControllerOff @ 0x1C001398C (USBPORT_TurnUsbControllerOff.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_WalkEndpointList @ 0x1C001127C (USBPORT_Core_WalkEndpointList.c)
 *     MPf_HaltController @ 0x1C00128C0 (MPf_HaltController.c)
 */

void __fastcall USBPORT_Core_ZapAllEndpoints(__int64 a1)
{
  int *v1; // rdi
  __int64 v3; // rcx
  __int64 v4; // rdx

  v1 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v1, *v1, 0x4F444648u);
  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v4 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v4 = 1164992890;
    *(_QWORD *)(v4 + 8) = 0LL;
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = 0LL;
  }
  MPf_HaltController(v1);
  USBPORT_Core_WalkEndpointList(a1, (void (__fastcall *)(__int64, ULONG_PTR))USBPORT_Core_iZapEndpoint);
}

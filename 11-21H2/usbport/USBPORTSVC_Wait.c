/*
 * XREFs of USBPORTSVC_Wait @ 0x1C0011D30
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_Wait @ 0x1C001224C (USBPORT_Wait.c)
 */

__int64 __fastcall USBPORTSVC_Wait(__int64 a1, unsigned int a2)
{
  __int64 v3; // rcx

  USBPORT_AssertSig(a1 - 7168, *(_DWORD *)(a1 - 7168), 0x4F444648u);
  return USBPORT_Wait(v3, a2);
}

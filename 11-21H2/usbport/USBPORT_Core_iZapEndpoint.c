/*
 * XREFs of USBPORT_Core_iZapEndpoint @ 0x1C0019000
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C000C3D0 (USBPORT_iSetGlobalEndpointStateTx.c)
 */

__int64 __fastcall USBPORT_Core_iZapEndpoint(__int64 a1, ULONG_PTR a2)
{
  __int64 result; // rax

  result = *(unsigned int *)(a2 + 32);
  if ( (result & 2) == 0 )
    return USBPORT_iSetGlobalEndpointStateTx(a1, a2, 0xDu, 0LL, 0LL, 0LL);
  return result;
}

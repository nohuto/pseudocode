/*
 * XREFs of USBPORT_Core_iResumeEndpoint @ 0x1C0018BB0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C000C3D0 (USBPORT_iSetGlobalEndpointStateTx.c)
 */

__int64 __fastcall USBPORT_Core_iResumeEndpoint(__int64 a1, ULONG_PTR a2)
{
  __int64 result; // rax

  result = *(unsigned int *)(a2 + 32);
  if ( (result & 0xA) == 0 )
  {
    USBPORT_iSetGlobalEndpointStateTx(a1, a2, 0xBu, 0LL, 0LL, 0LL);
    return USBPORT_iSetGlobalEndpointStateTx(a1, a2, 4u, 0LL, 0LL, 0LL);
  }
  return result;
}

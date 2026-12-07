/*
 * XREFs of IpSetAllLocalMulticastAddressParametersComplete
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __fastcall IpSetAllLocalMulticastAddressParametersComplete(_KEVENT *a1, LONG a2)
{
  a1[1].Header.Lock = a2;
  return KeSetEvent(a1, 0, 0);
}

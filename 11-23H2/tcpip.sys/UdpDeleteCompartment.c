/*
 * XREFs of UdpDeleteCompartment
 * Callers:
 *     <none>
 * Callees:
 *     InetDeletePortPool
 */

void __fastcall UdpDeleteCompartment(_ERESOURCE **P)
{
  InetDeletePortPool(*P);
  ExFreePoolWithTag(P, 'oCdU');
}

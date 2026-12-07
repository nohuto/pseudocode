/*
 * XREFs of TcpDeleteCompartment
 * Callers:
 *     <none>
 * Callees:
 *     InetDeletePortPool
 */

void __fastcall TcpDeleteCompartment(_ERESOURCE **P)
{
  InetDeletePortPool(*P);
  ExFreePoolWithTag(P, 'oCcT');
}

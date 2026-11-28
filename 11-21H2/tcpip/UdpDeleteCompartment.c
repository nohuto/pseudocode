/*
 * XREFs of UdpDeleteCompartment @ 0x1C01446B0
 * Callers:
 *     <none>
 * Callees:
 *     InetDeletePortPool @ 0x1C012AF20 (InetDeletePortPool.c)
 */

void __fastcall UdpDeleteCompartment(struct _ERESOURCE **P)
{
  InetDeletePortPool(*P);
  ExFreePoolWithTag(P, 0x6F436455u);
}

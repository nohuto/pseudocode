/*
 * XREFs of UdpDeleteCompartment @ 0x1C01578C0
 * Callers:
 *     <none>
 * Callees:
 *     InetDeletePortPool @ 0x1C013F22C (InetDeletePortPool.c)
 */

void __fastcall UdpDeleteCompartment(struct _ERESOURCE **P)
{
  InetDeletePortPool(*P);
  ExFreePoolWithTag(P, 0x6F436455u);
}

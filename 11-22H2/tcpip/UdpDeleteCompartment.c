/*
 * XREFs of UdpDeleteCompartment @ 0x1C0156D00
 * Callers:
 *     <none>
 * Callees:
 *     InetDeletePortPool @ 0x1C013E70C (InetDeletePortPool.c)
 */

void __fastcall UdpDeleteCompartment(struct _ERESOURCE **P)
{
  InetDeletePortPool(*P);
  ExFreePoolWithTag(P, 0x6F436455u);
}

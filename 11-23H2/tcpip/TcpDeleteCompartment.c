/*
 * XREFs of TcpDeleteCompartment @ 0x1C01458E0
 * Callers:
 *     <none>
 * Callees:
 *     InetDeletePortPool @ 0x1C013F22C (InetDeletePortPool.c)
 */

void __fastcall TcpDeleteCompartment(struct _ERESOURCE **P)
{
  InetDeletePortPool(*P);
  ExFreePoolWithTag(P, 0x6F436354u);
}

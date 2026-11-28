/*
 * XREFs of TcpDeleteCompartment @ 0x1C0133510
 * Callers:
 *     <none>
 * Callees:
 *     InetDeletePortPool @ 0x1C012AF20 (InetDeletePortPool.c)
 */

void __fastcall TcpDeleteCompartment(struct _ERESOURCE **P)
{
  InetDeletePortPool(*P);
  ExFreePoolWithTag(P, 0x6F436354u);
}

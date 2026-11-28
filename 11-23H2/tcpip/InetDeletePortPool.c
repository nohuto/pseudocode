/*
 * XREFs of InetDeletePortPool @ 0x1C013F22C
 * Callers:
 *     TcpCreateCompartment @ 0x1C00C96D0 (TcpCreateCompartment.c)
 *     TcpDeleteCompartment @ 0x1C01458E0 (TcpDeleteCompartment.c)
 *     UdpDeleteCompartment @ 0x1C01578C0 (UdpDeleteCompartment.c)
 * Callees:
 *     <none>
 */

void __fastcall InetDeletePortPool(struct _ERESOURCE *P)
{
  PVOID *p_OwnerTable; // rdi
  __int64 v3; // rsi

  p_OwnerTable = (PVOID *)&P[2].OwnerTable;
  v3 = 256LL;
  do
  {
    ExFreePoolWithTag(*p_OwnerTable++, 0);
    --v3;
  }
  while ( v3 );
  ExDeleteResourceLite(P);
  ExFreePoolWithTag(P, 0);
}

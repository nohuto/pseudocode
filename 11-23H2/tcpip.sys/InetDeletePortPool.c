/*
 * XREFs of InetDeletePortPool
 * Callers:
 *     TcpCreateCompartment
 *     TcpDeleteCompartment
 *     UdpDeleteCompartment
 * Callees:
 *     <none>
 */

void __fastcall InetDeletePortPool(_ERESOURCE *P)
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

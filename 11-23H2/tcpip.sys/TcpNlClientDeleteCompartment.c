/*
 * XREFs of TcpNlClientDeleteCompartment
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceCompartmentById
 *     InetIsCompartmentAvailable
 */

void __fastcall TcpNlClientDeleteCompartment(__int64 a1)
{
  int v1; // ebx

  v1 = *(_DWORD *)(a1 + 8);
  if ( InetIsCompartmentAvailable((KSPIN_LOCK *)TcpCompartmentSet, v1) )
  {
    InetDereferenceCompartmentById((__int64)TcpCompartmentSet, v1);
  }
}

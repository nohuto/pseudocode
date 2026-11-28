/*
 * XREFs of TcpNlClientAddCompartment @ 0x1C00C14A0
 * Callers:
 *     <none>
 * Callees:
 *     InetCreateOrReferenceCompartmentById @ 0x1C00C14E0 (InetCreateOrReferenceCompartmentById.c)
 */

__int64 __fastcall TcpNlClientAddCompartment(__int64 a1)
{
  return InetCreateOrReferenceCompartmentById(TcpCompartmentSet, *(unsigned int *)(a1 + 8));
}

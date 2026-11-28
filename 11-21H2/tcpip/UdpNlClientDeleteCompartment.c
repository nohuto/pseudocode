/*
 * XREFs of UdpNlClientDeleteCompartment @ 0x1C0146B60
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceCompartmentById @ 0x1C01CA724 (InetDereferenceCompartmentById.c)
 *     InetIsCompartmentAvailable @ 0x1C01CA7D0 (InetIsCompartmentAvailable.c)
 */

__int64 __fastcall UdpNlClientDeleteCompartment(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 8);
  result = InetIsCompartmentAvailable(UdpCompartmentSet, v1);
  if ( (_BYTE)result )
    return InetDereferenceCompartmentById(UdpCompartmentSet, v1);
  return result;
}

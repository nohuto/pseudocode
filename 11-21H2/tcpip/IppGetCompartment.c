/*
 * XREFs of IppGetCompartment @ 0x1C00D060A
 * Callers:
 *     IppFindInterfaceByRequest @ 0x1C00AF930 (IppFindInterfaceByRequest.c)
 *     IppProcessHeaderIncludeHeader @ 0x1C017B3D8 (IppProcessHeaderIncludeHeader.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C01A3034 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01AA934 (Ipv6SetEchoRequestCreate.c)
 * Callees:
 *     IppFindCompartmentById @ 0x1C0071160 (IppFindCompartmentById.c)
 */

volatile signed __int32 *__fastcall IppGetCompartment(__int64 a1, __int64 a2)
{
  volatile signed __int32 *result; // rax

  result = *(volatile signed __int32 **)a2;
  if ( !*(_QWORD *)a2 )
    return IppFindCompartmentById(a1, *(_DWORD *)(a2 + 8));
  _InterlockedIncrement(result + 8);
  return result;
}

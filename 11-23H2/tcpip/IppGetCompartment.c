/*
 * XREFs of IppGetCompartment @ 0x1C00B9F98
 * Callers:
 *     IppFindInterfaceByRequest @ 0x1C009CA50 (IppFindInterfaceByRequest.c)
 *     OlmTcpRscGetAllStats @ 0x1C00B2DA8 (OlmTcpRscGetAllStats.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00B8820 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C00B93B4 (Ipv6SetEchoRequestCreate.c)
 *     IppProcessHeaderIncludeHeader @ 0x1C0189B24 (IppProcessHeaderIncludeHeader.c)
 * Callees:
 *     IppFindCompartmentById @ 0x1C004919C (IppFindCompartmentById.c)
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

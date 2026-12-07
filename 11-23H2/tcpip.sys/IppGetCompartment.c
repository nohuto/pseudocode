/*
 * XREFs of IppGetCompartment
 * Callers:
 *     IppFindInterfaceByRequest
 *     IppProcessHeaderIncludeHeader
 *     Ipv4SetEchoRequestCreate
 *     Ipv6SetEchoRequestCreate
 *     OlmTcpRscGetAllStats
 * Callees:
 *     IppFindCompartmentById
 */

volatile signed __int32 *__fastcall IppGetCompartment(__int64 a1, __int64 a2)
{
  volatile signed __int32 *result; // rax

  result = *(volatile signed __int32 **)a2;
  if ( !*(_QWORD *)a2 )
  {
    return IppFindCompartmentById(a1, *(_DWORD *)(a2 + 8));
  }
  _InterlockedIncrement(result + 8);
  return result;
}

/*
 * XREFs of IppFindInterfaceByRequest
 * Callers:
 *     IpNlpGetPktMonContext
 *     IpNlpQueryInterface
 *     IpNlpQueryInterfaceProperty
 *     IpNlpReferenceInterface
 *     IpNlpSetInterfaceProperty
 *     TcpSegmentTcbSend
 * Callees:
 *     IppDereferenceCompartment
 *     IppFindInterfaceByIndex
 *     IppGetCompartment
 */

volatile signed __int32 *__fastcall IppFindInterfaceByRequest(__int64 a1)
{
  volatile signed __int32 *result; // rax
  volatile signed __int32 *v3; // rdi
  volatile signed __int32 *InterfaceByIndex; // rbx

  result = *(volatile signed __int32 **)(a1 + 24);
  if ( result )
  {
    _InterlockedIncrement(result + 38);
  }
  else
  {
    result = IppGetCompartment(**(_QWORD **)a1, a1 + 8);
    v3 = result;
    if ( result )
    {
      InterfaceByIndex = IppFindInterfaceByIndex((__int64)result, *(_DWORD *)(a1 + 32));
      IppDereferenceCompartment((PVOID)v3);
      return InterfaceByIndex;
    }
  }
  return result;
}

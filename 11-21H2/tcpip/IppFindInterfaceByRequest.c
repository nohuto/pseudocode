/*
 * XREFs of IppFindInterfaceByRequest @ 0x1C00AF930
 * Callers:
 *     TcpSegmentTcbSend @ 0x1C002AC50 (TcpSegmentTcbSend.c)
 *     IpNlpQueryInterface @ 0x1C0097430 (IpNlpQueryInterface.c)
 *     IpNlpQueryInterfaceProperty @ 0x1C00A4CB0 (IpNlpQueryInterfaceProperty.c)
 *     IpNlpReferenceInterface @ 0x1C00A4FA0 (IpNlpReferenceInterface.c)
 *     IpNlpSetInterfaceProperty @ 0x1C00B3650 (IpNlpSetInterfaceProperty.c)
 *     IpNlpGetPktMonContext @ 0x1C00CF9F0 (IpNlpGetPktMonContext.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C006BB94 (IppDereferenceCompartment.c)
 *     IppFindInterfaceByIndex @ 0x1C008DFD4 (IppFindInterfaceByIndex.c)
 *     IppGetCompartment @ 0x1C00D060A (IppGetCompartment.c)
 */

__int64 __fastcall IppFindInterfaceByRequest(__int64 a1)
{
  __int64 result; // rax
  void *v3; // rdi
  volatile signed __int32 *InterfaceByIndex; // rbx

  result = *(_QWORD *)(a1 + 24);
  if ( result )
  {
    _InterlockedIncrement((volatile signed __int32 *)(result + 152));
  }
  else
  {
    result = IppGetCompartment(**(_QWORD **)a1, a1 + 8);
    v3 = (void *)result;
    if ( result )
    {
      InterfaceByIndex = IppFindInterfaceByIndex(result, *(_DWORD *)(a1 + 32));
      IppDereferenceCompartment(v3);
      return (__int64)InterfaceByIndex;
    }
  }
  return result;
}

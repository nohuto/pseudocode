/*
 * XREFs of IppFindInterfaceByRequest @ 0x1C009C2D0
 * Callers:
 *     TcpSegmentTcbSend @ 0x1C00369E0 (TcpSegmentTcbSend.c)
 *     IpNlpQueryInterface @ 0x1C008D900 (IpNlpQueryInterface.c)
 *     IpNlpReferenceInterface @ 0x1C009C170 (IpNlpReferenceInterface.c)
 *     IpNlpQueryInterfaceProperty @ 0x1C009C260 (IpNlpQueryInterfaceProperty.c)
 *     IpNlpGetPktMonContext @ 0x1C00DE810 (IpNlpGetPktMonContext.c)
 *     IpNlpSetInterfaceProperty @ 0x1C017D5C0 (IpNlpSetInterfaceProperty.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C0048AF8 (IppDereferenceCompartment.c)
 *     IppFindInterfaceByIndex @ 0x1C007B478 (IppFindInterfaceByIndex.c)
 *     IppGetCompartment @ 0x1C00B9668 (IppGetCompartment.c)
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

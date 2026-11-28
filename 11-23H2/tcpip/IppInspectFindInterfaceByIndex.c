/*
 * XREFs of IppInspectFindInterfaceByIndex @ 0x1C009FFE8
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0057530 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpIpAddressCheckAndAdd @ 0x1C009FD0C (WfpIpAddressCheckAndAdd.c)
 *     ShimGetFwdLayerArrivalIFInfo @ 0x1C015D2C4 (ShimGetFwdLayerArrivalIFInfo.c)
 *     IdpGetArrivalIfLuid @ 0x1C0275134 (IdpGetArrivalIfLuid.c)
 * Callees:
 *     IppFindCompartmentById @ 0x1C004919C (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C0049288 (IppDereferenceCompartment.c)
 *     IppFindInterfaceByIndex @ 0x1C007BE18 (IppFindInterfaceByIndex.c)
 */

volatile signed __int32 *__fastcall IppInspectFindInterfaceByIndex(int a1, int a2, int a3)
{
  bool v4; // zf
  int *v5; // rcx
  volatile signed __int32 *result; // rax
  volatile signed __int32 *v7; // rdi
  volatile signed __int32 *InterfaceByIndex; // rbx

  v4 = a1 == 0;
  v5 = &Ipv4Global;
  if ( !v4 )
    v5 = &Ipv6Global;
  result = IppFindCompartmentById((__int64)v5, a2);
  v7 = result;
  if ( result )
  {
    InterfaceByIndex = IppFindInterfaceByIndex((__int64)result, a3);
    IppDereferenceCompartment((PVOID)v7);
    return InterfaceByIndex;
  }
  return result;
}

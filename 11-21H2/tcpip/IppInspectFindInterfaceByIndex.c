/*
 * XREFs of IppInspectFindInterfaceByIndex @ 0x1C00A8304
 * Callers:
 *     WfpIpAddressCheckAndAdd @ 0x1C00A80BC (WfpIpAddressCheckAndAdd.c)
 *     ShimGetFwdLayerArrivalIFInfo @ 0x1C014C028 (ShimGetFwdLayerArrivalIFInfo.c)
 *     IdpGetArrivalIfLuid @ 0x1C026A0E4 (IdpGetArrivalIfLuid.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C006BB94 (IppDereferenceCompartment.c)
 *     IppFindCompartmentById @ 0x1C0071160 (IppFindCompartmentById.c)
 *     IppFindInterfaceByIndex @ 0x1C008DFD4 (IppFindInterfaceByIndex.c)
 */

volatile signed __int32 *__fastcall IppInspectFindInterfaceByIndex(int a1, int a2, int a3)
{
  bool v4; // zf
  int *v5; // rcx
  volatile signed __int32 *CompartmentById; // rax
  volatile signed __int32 *v7; // rdi
  volatile signed __int32 *InterfaceByIndex; // rbx

  v4 = a1 == 0;
  v5 = &Ipv4Global;
  if ( !v4 )
    v5 = &Ipv6Global;
  CompartmentById = IppFindCompartmentById((__int64)v5, a2);
  v7 = CompartmentById;
  if ( CompartmentById
    && (InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, a3),
        IppDereferenceCompartment((PVOID)v7),
        InterfaceByIndex) )
  {
    return InterfaceByIndex;
  }
  else
  {
    return 0LL;
  }
}

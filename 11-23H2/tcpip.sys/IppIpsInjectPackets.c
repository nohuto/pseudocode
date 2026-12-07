/*
 * XREFs of IppIpsInjectPackets
 * Callers:
 *     IppCompleteIpsReceiveContext
 * Callees:
 *     IppDereferenceCompartment
 *     IppDereferenceInterface
 *     IppDereferenceSubInterface
 *     IppFindAnySubInterfaceOnInterface
 *     IppFindCompartmentById
 *     IppFindInterfaceByIndex
 *     IppIpsDropFailedClientChain
 *     IppReceivePackets
 */

__int64 __fastcall IppIpsInjectPackets(__int64 a1, _QWORD *a2, __int64 a3, int *a4, int a5, int a6, char a7)
{
  volatile signed __int32 *CompartmentById; // rax
  volatile signed __int32 *v11; // r14
  volatile signed __int32 *InterfaceByIndex; // rax
  volatile signed __int32 *v14; // rbx
  __int64 AnySubInterfaceOnInterface; // rax
  __int64 v16; // r8
  void *v17; // rsi

  CompartmentById = IppFindCompartmentById((__int64)a4, a5);
  v11 = CompartmentById;
  if ( !CompartmentById )
  {
    return IppIpsDropFailedClientChain(a2, a3, a4 == &Ipv4Global, 934, -536854188, 1, 0LL);
  }
  InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, a6);
  v14 = InterfaceByIndex;
  if ( InterfaceByIndex )
  {
    if ( (InterfaceByIndex[102] & 1) != 0 )
    {
      IppIpsDropFailedClientChain(a2, a3, a4 == &Ipv4Global, 937, -536854186, 1, (__int64)InterfaceByIndex);
    }
    else
    {
      AnySubInterfaceOnInterface = IppFindAnySubInterfaceOnInterface((__int64)InterfaceByIndex);
      v17 = (void *)AnySubInterfaceOnInterface;
      if ( AnySubInterfaceOnInterface )
      {
        LOBYTE(v16) = 1;
        IppReceivePackets(AnySubInterfaceOnInterface, a2, v16, a7 != 0 ? 3 : 1);
        IppDereferenceSubInterface(v17);
      }
      else
      {
        IppIpsDropFailedClientChain(a2, a3, a4 == &Ipv4Global, 936, -536854185, 1, (__int64)v14);
      }
    }
    IppDereferenceInterface((PVOID)v14);
  }
  else
  {
    IppIpsDropFailedClientChain(a2, a3, a4 == &Ipv4Global, 935, -536854187, 1, 0LL);
  }
  return IppDereferenceCompartment((PVOID)v11);
}

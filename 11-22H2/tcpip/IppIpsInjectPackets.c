/*
 * XREFs of IppIpsInjectPackets @ 0x1C0196440
 * Callers:
 *     IppCompleteIpsReceiveContext @ 0x1C00E01CE (IppCompleteIpsReceiveContext.c)
 * Callees:
 *     IppReceivePackets @ 0x1C0041240 (IppReceivePackets.c)
 *     IppFindCompartmentById @ 0x1C0048A0C (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C0048AF8 (IppDereferenceCompartment.c)
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C007B478 (IppFindInterfaceByIndex.c)
 *     IppDereferenceSubInterface @ 0x1C00824AC (IppDereferenceSubInterface.c)
 *     IppFindAnySubInterfaceOnInterface @ 0x1C00DFB9E (IppFindAnySubInterfaceOnInterface.c)
 *     IppIpsDropFailedClientChain @ 0x1C0195F7C (IppIpsDropFailedClientChain.c)
 */

__int64 __fastcall IppIpsInjectPackets(__int64 a1, _QWORD *a2, __int64 a3, int *a4, int a5, int a6, char a7)
{
  volatile signed __int32 *CompartmentById; // rax
  volatile signed __int32 *v11; // r14
  volatile signed __int32 *InterfaceByIndex; // rax
  volatile signed __int32 *v14; // rbx
  __int64 AnySubInterfaceOnInterface; // rax
  void *v16; // rsi

  CompartmentById = IppFindCompartmentById((__int64)a4, a5);
  v11 = CompartmentById;
  if ( !CompartmentById )
    return IppIpsDropFailedClientChain(a2, a3, a4 == &Ipv4Global, 0x3A6u, -536854188, 1, 0LL);
  InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, a6);
  v14 = InterfaceByIndex;
  if ( InterfaceByIndex )
  {
    if ( (InterfaceByIndex[102] & 1) != 0 )
    {
      IppIpsDropFailedClientChain(a2, a3, a4 == &Ipv4Global, 0x3A9u, -536854186, 1, (__int64)InterfaceByIndex);
    }
    else
    {
      AnySubInterfaceOnInterface = IppFindAnySubInterfaceOnInterface((__int64)InterfaceByIndex);
      v16 = (void *)AnySubInterfaceOnInterface;
      if ( AnySubInterfaceOnInterface )
      {
        IppReceivePackets(AnySubInterfaceOnInterface, a2, 1, a7 != 0 ? 3 : 1);
        IppDereferenceSubInterface(v16);
      }
      else
      {
        IppIpsDropFailedClientChain(a2, a3, a4 == &Ipv4Global, 0x3A8u, -536854185, 1, (__int64)v14);
      }
    }
    IppDereferenceInterface((PVOID)v14);
  }
  else
  {
    IppIpsDropFailedClientChain(a2, a3, a4 == &Ipv4Global, 0x3A7u, -536854187, 1, 0LL);
  }
  return IppDereferenceCompartment((PVOID)v11);
}

/*
 * XREFs of IppIpsL2ForwardPackets @ 0x1C0188FA8
 * Callers:
 *     IppCompleteIpsReceiveContext @ 0x1C0187A2C (IppCompleteIpsReceiveContext.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C006BB94 (IppDereferenceCompartment.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     IppFindCompartmentById @ 0x1C0071160 (IppFindCompartmentById.c)
 *     IppFindInterfaceByIndex @ 0x1C008DFD4 (IppFindInterfaceByIndex.c)
 *     IppDereferenceSubInterface @ 0x1C00955D8 (IppDereferenceSubInterface.c)
 *     IppFindAnySubInterfaceOnInterface @ 0x1C00D0828 (IppFindAnySubInterfaceOnInterface.c)
 *     IppIpsBatchL2ForwardNbls @ 0x1C01889E8 (IppIpsBatchL2ForwardNbls.c)
 *     IppIpsDropFailedClientChain @ 0x1C0188C28 (IppIpsDropFailedClientChain.c)
 *     IppIpsPrepareNblForL2Forward @ 0x1C0189C14 (IppIpsPrepareNblForL2Forward.c)
 */

__int64 __fastcall IppIpsL2ForwardPackets(__int64 a1, _QWORD *a2, __int64 a3, char a4, int *a5, int *a6)
{
  int *v6; // r12
  int *v8; // rdi
  int v10; // r13d
  volatile signed __int32 *CompartmentById; // rax
  volatile signed __int32 *v12; // r15
  volatile signed __int32 *InterfaceByIndex; // rax
  volatile signed __int32 *v15; // rbx
  int v16; // r9d
  void *AnySubInterfaceOnInterface; // r14
  char v18; // r15
  _QWORD *v19; // r12
  char v20; // di
  _QWORD *v21; // rax
  _QWORD *v22; // rax
  _QWORD *v23; // [rsp+40h] [rbp-58h] BYREF
  _QWORD *v24; // [rsp+48h] [rbp-50h] BYREF
  volatile signed __int32 *v25; // [rsp+50h] [rbp-48h]
  __int64 v26; // [rsp+A0h] [rbp+8h] BYREF
  char v27; // [rsp+B8h] [rbp+20h]

  v27 = a4;
  v26 = a1;
  v6 = a6;
  v8 = a5;
  v24 = 0LL;
  v10 = 0;
  CompartmentById = IppFindCompartmentById((__int64)a5, *a6);
  v25 = CompartmentById;
  v12 = CompartmentById;
  if ( !CompartmentById )
    return IppIpsDropFailedClientChain(a2, a3, v8 == &Ipv4Global, 0x3A6u, -536854193, 0, 0LL);
  InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, v6[1]);
  v15 = InterfaceByIndex;
  if ( InterfaceByIndex )
  {
    if ( (InterfaceByIndex[102] & 1) != 0 )
    {
      IppIpsDropFailedClientChain(a2, a3, v8 == &Ipv4Global, 0x3A9u, -536854191, 0, (__int64)InterfaceByIndex);
    }
    else
    {
      AnySubInterfaceOnInterface = (void *)IppFindAnySubInterfaceOnInterface((__int64)InterfaceByIndex);
      if ( AnySubInterfaceOnInterface )
      {
        v18 = v27;
        v19 = &v24;
        v20 = v8 == &Ipv4Global;
        do
        {
          LODWORD(v26) = 0;
          v21 = a2;
          a2 = (_QWORD *)*a2;
          LOBYTE(v16) = v20;
          v23 = v21;
          *v21 = 0LL;
          if ( (unsigned __int8)IppIpsPrepareNblForL2Forward(
                                  (unsigned int)&v23,
                                  (_DWORD)v15,
                                  (_DWORD)AnySubInterfaceOnInterface,
                                  v16,
                                  v18,
                                  (*(_BYTE *)(a3 + 40) & 4) != 0,
                                  *(_DWORD *)(a3 + 44),
                                  (__int64)&v26) )
          {
            v22 = v23;
            ++v10;
            *v19 = v23;
            v19 = v22;
          }
          else
          {
            IppIpsDropFailedClientChain(v23, a3, v20, v26, -536854189, 0, (__int64)v15);
          }
        }
        while ( a2 );
        IppIpsBatchL2ForwardNbls(v24, (__int64)v15, (__int64)AnySubInterfaceOnInterface, v10, v27, (__int64)a6);
        IppDereferenceSubInterface(AnySubInterfaceOnInterface);
        v12 = v25;
      }
      else
      {
        IppIpsDropFailedClientChain(a2, a3, v8 == &Ipv4Global, 0x3A8u, -536854190, 0, (__int64)v15);
      }
    }
    IppDereferenceInterface((PVOID)v15);
  }
  else
  {
    IppIpsDropFailedClientChain(a2, a3, v8 == &Ipv4Global, 0x3A7u, -536854192, 0, 0LL);
  }
  return IppDereferenceCompartment((PVOID)v12);
}

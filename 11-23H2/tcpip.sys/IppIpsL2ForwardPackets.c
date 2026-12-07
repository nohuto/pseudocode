/*
 * XREFs of IppIpsL2ForwardPackets
 * Callers:
 *     IppCompleteIpsReceiveContext
 * Callees:
 *     IppDereferenceCompartment
 *     IppDereferenceInterface
 *     IppDereferenceSubInterface
 *     IppFindAnySubInterfaceOnInterface
 *     IppFindCompartmentById
 *     IppFindInterfaceByIndex
 *     IppIpsBatchL2ForwardNbls
 *     IppIpsDropFailedClientChain
 *     IppIpsPrepareNblForL2Forward
 */

__int64 __fastcall IppIpsL2ForwardPackets(
        __int64 a1,
        NET_BUFFER_LIST *Alignment,
        __int64 a3,
        char a4,
        int *a5,
        int *a6)
{
  int *v6; // r12
  int *v8; // rdi
  int v10; // r13d
  volatile signed __int32 *CompartmentById; // rax
  volatile signed __int32 *v12; // r15
  volatile signed __int32 *InterfaceByIndex; // rax
  volatile signed __int32 *v15; // rbx
  void *AnySubInterfaceOnInterface; // r14
  char v17; // r15
  SLIST_HEADER *v18; // r12
  char v19; // di
  const NET_BUFFER_LIST *v20; // rax
  NET_BUFFER_LIST *v21; // rax
  NET_BUFFER_LIST *v22; // [rsp+40h] [rbp-58h] BYREF
  _QWORD *v23; // [rsp+48h] [rbp-50h] BYREF
  volatile signed __int32 *v24; // [rsp+50h] [rbp-48h]
  __int64 v25; // [rsp+A0h] [rbp+8h] BYREF
  char v26; // [rsp+B8h] [rbp+20h]

  v26 = a4;
  v25 = a1;
  v6 = a6;
  v8 = a5;
  v23 = 0LL;
  v10 = 0;
  CompartmentById = IppFindCompartmentById((__int64)a5, *a6);
  v24 = CompartmentById;
  v12 = CompartmentById;
  if ( !CompartmentById )
  {
    return IppIpsDropFailedClientChain(Alignment, a3, v8 == &Ipv4Global, 934, -536854193, 0, 0LL);
  }
  InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, v6[1]);
  v15 = InterfaceByIndex;
  if ( InterfaceByIndex )
  {
    if ( (InterfaceByIndex[102] & 1) != 0 )
    {
      IppIpsDropFailedClientChain(Alignment, a3, v8 == &Ipv4Global, 937, -536854191, 0, (__int64)InterfaceByIndex);
    }
    else
    {
      AnySubInterfaceOnInterface = (void *)IppFindAnySubInterfaceOnInterface((__int64)InterfaceByIndex);
      if ( AnySubInterfaceOnInterface )
      {
        v17 = v26;
        v18 = (SLIST_HEADER *)&v23;
        v19 = v8 == &Ipv4Global;
        do
        {
          LODWORD(v25) = 0;
          v20 = Alignment;
          Alignment = (NET_BUFFER_LIST *)Alignment->Link.Alignment;
          v22 = (NET_BUFFER_LIST *)v20;
          v20->Link.Alignment = 0LL;
          if ( IppIpsPrepareNblForL2Forward(
                 (const NET_BUFFER_LIST **)&v22,
                 (__int64)v15,
                 (__int64)AnySubInterfaceOnInterface,
                 v19,
                 v17,
                 (*(_BYTE *)(a3 + 40) & 4) != 0,
                 *(_DWORD *)(a3 + 44),
                 &v25,
                 (__int64)v22) )
          {
            v21 = v22;
            ++v10;
            v18->Alignment = (ULONGLONG)v22;
            v18 = (SLIST_HEADER *)v21;
          }
          else
          {
            IppIpsDropFailedClientChain(v22, a3, v19, v25, -536854189, 0, (__int64)v15);
          }
        }
        while ( Alignment );
        IppIpsBatchL2ForwardNbls(v23, (__int64)v15, (__int64)AnySubInterfaceOnInterface, v10, v26, (__int64)a6);
        IppDereferenceSubInterface(AnySubInterfaceOnInterface);
        v12 = v24;
      }
      else
      {
        IppIpsDropFailedClientChain(Alignment, a3, v8 == &Ipv4Global, 936, -536854190, 0, (__int64)v15);
      }
    }
    IppDereferenceInterface((PVOID)v15);
  }
  else
  {
    IppIpsDropFailedClientChain(Alignment, a3, v8 == &Ipv4Global, 935, -536854192, 0, 0LL);
  }
  return IppDereferenceCompartment((PVOID)v12);
}

/*
 * XREFs of IppInspectInjectReceiveEx
 * Callers:
 *     IppInspectInjectReceive
 *     IPSecNlReceiveDeTunneledDatagram
 *     IPSecRecvPacketBatched
 *     IPSecRecvTunnelDatagramBatched
 *     WfpDrainOrderList
 * Callees:
 *     IppBatchRecvPacket
 *     IppDereferenceCompartment
 *     IppDereferenceInterface
 *     IppDereferenceSubInterface
 *     IppFindCompartmentById
 *     IppFindInterfaceByIndex
 *     IppFindSubInterfaceOnInterfaceByIndexUnderLock
 *     IppIsBasicIPHeaderContiguous
 *     IppReceivePackets
 *     McTemplateK0pqqqq_EtwWriteTransfer
 *     RtlAcquireReadLock
 */

char __fastcall IppInspectInjectReceiveEx(
        int a1,
        int a2,
        int a3,
        int a4,
        NET_BUFFER_LIST *a5,
        char a6,
        KIRQL NewIrql,
        char a8,
        char a9)
{
  NET_BUFFER_LIST *v9; // rbx
  int *v10; // rdi
  volatile signed __int32 *CompartmentById; // rax
  volatile signed __int32 *v15; // rbp
  volatile signed __int32 *InterfaceByIndex; // rax
  __int64 v17; // rsi
  volatile signed __int32 *SubInterfaceOnInterfaceByIndexUnderLock; // rdi
  __int64 v19; // rcx

  v9 = a5;
  v10 = &Ipv4Global;
  NewIrql = 0;
  if ( a1 )
  {
    v10 = &Ipv6Global;
  }
  if ( (unk_1C0222703 & 1) != 0 )
  {
    McTemplateK0pqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_INJECT_NBL_RECEIVE,
      &MICROSOFT_TCPIP_PROVIDER,
      a5,
      *((unsigned __int16 *)v10 + 14),
      a2,
      a3,
      0);
  }
  LOBYTE(CompartmentById) = IppIsBasicIPHeaderContiguous((__int64)a5, (__int64)v10);
  if ( (_BYTE)CompartmentById )
  {
    CompartmentById = IppFindCompartmentById((__int64)v10, a2);
    v15 = CompartmentById;
    if ( CompartmentById )
    {
      InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, a3);
      v17 = (__int64)InterfaceByIndex;
      if ( InterfaceByIndex )
      {
        RtlAcquireReadLock(InterfaceByIndex + 74, &NewIrql);
        if ( a4 )
        {
          SubInterfaceOnInterfaceByIndexUnderLock = IppFindSubInterfaceOnInterfaceByIndexUnderLock(v17, a4);
        }
        else
        {
          SubInterfaceOnInterfaceByIndexUnderLock = 0LL;
          v19 = *(_QWORD *)(v17 + 368);
          if ( v19 != v17 + 368 )
          {
            SubInterfaceOnInterfaceByIndexUnderLock = (volatile signed __int32 *)(v19 - 64);
          }
          if ( SubInterfaceOnInterfaceByIndexUnderLock )
          {
            _InterlockedIncrement(SubInterfaceOnInterfaceByIndexUnderLock + 1);
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)(v17 + 304));
        if ( SubInterfaceOnInterfaceByIndexUnderLock )
        {
          a5->Flags |= 0x1000000u;
          if ( !a6
            || (int)IppBatchRecvPacket((__int64)a5, (__int64)SubInterfaceOnInterfaceByIndexUnderLock, 0, a8, a9) < 0 )
          {
            IppReceivePackets((__int64)SubInterfaceOnInterfaceByIndexUnderLock, a5, 1, 0);
          }
          v9 = 0LL;
          KeLowerIrql(NewIrql);
          IppDereferenceSubInterface((PVOID)SubInterfaceOnInterfaceByIndexUnderLock);
        }
        else
        {
          KeLowerIrql(NewIrql);
          a5->Status = -1073741252;
        }
        IppDereferenceInterface((PVOID)v17);
      }
      else
      {
        a5->Status = -1073741811;
      }
      LOBYTE(CompartmentById) = IppDereferenceCompartment((PVOID)v15);
    }
    else
    {
      a5->Status = -1073741275;
    }
  }
  else
  {
    a5->Status = -1073741285;
  }
  if ( v9 )
  {
    LOBYTE(CompartmentById) = NetioDereferenceNetBufferList((__int64)v9, 0LL);
  }
  return (char)CompartmentById;
}

/*
 * XREFs of IppInspectInjectReceiveEx @ 0x1C00E0650
 * Callers:
 *     IppInspectInjectReceive @ 0x1C00E0620 (IppInspectInjectReceive.c)
 *     WfpDrainOrderList @ 0x1C015EE84 (WfpDrainOrderList.c)
 *     IPSecRecvPacketBatched @ 0x1C01A2BE0 (IPSecRecvPacketBatched.c)
 *     IPSecRecvTunnelDatagramBatched @ 0x1C01AA640 (IPSecRecvTunnelDatagramBatched.c)
 *     IPSecNlReceiveDeTunneledDatagram @ 0x1C02684CC (IPSecNlReceiveDeTunneledDatagram.c)
 * Callees:
 *     IppReceivePackets @ 0x1C0041710 (IppReceivePackets.c)
 *     RtlAcquireReadLock @ 0x1C0047B20 (RtlAcquireReadLock.c)
 *     IppFindCompartmentById @ 0x1C004919C (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C0049288 (IppDereferenceCompartment.c)
 *     IppDereferenceInterface @ 0x1C004D644 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C007BE18 (IppFindInterfaceByIndex.c)
 *     IppDereferenceSubInterface @ 0x1C0082E4C (IppDereferenceSubInterface.c)
 *     IppIsBasicIPHeaderContiguous @ 0x1C00E084C (IppIsBasicIPHeaderContiguous.c)
 *     McTemplateK0pqqqq_EtwWriteTransfer @ 0x1C0151D9C (McTemplateK0pqqqq_EtwWriteTransfer.c)
 *     IppFindSubInterfaceOnInterfaceByIndexUnderLock @ 0x1C017F3CC (IppFindSubInterfaceOnInterfaceByIndexUnderLock.c)
 *     IppBatchRecvPacket @ 0x1C01920AC (IppBatchRecvPacket.c)
 */

volatile signed __int32 *__fastcall IppInspectInjectReceiveEx(
        int a1,
        int a2,
        int a3,
        unsigned int a4,
        __int64 a5,
        char a6,
        KIRQL NewIrql,
        char a8,
        char a9)
{
  __int64 v9; // rbx
  int *v10; // rdi
  volatile signed __int32 *result; // rax
  volatile signed __int32 *v15; // rbp
  volatile signed __int32 *InterfaceByIndex; // rax
  volatile signed __int32 *v17; // rsi
  int v18; // r9d
  volatile signed __int32 *SubInterfaceOnInterfaceByIndexUnderLock; // rdi
  volatile signed __int32 *v20; // rcx

  v9 = a5;
  v10 = &Ipv4Global;
  NewIrql = 0;
  if ( a1 )
    v10 = &Ipv6Global;
  if ( (byte_1C0222703 & 1) != 0 )
    McTemplateK0pqqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_INJECT_NBL_RECEIVE,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      a5,
      *((_WORD *)v10 + 14),
      a2,
      a3,
      0);
  result = (volatile signed __int32 *)IppIsBasicIPHeaderContiguous(a5, v10);
  if ( (_BYTE)result )
  {
    result = IppFindCompartmentById((__int64)v10, a2);
    v15 = result;
    if ( result )
    {
      InterfaceByIndex = IppFindInterfaceByIndex((__int64)result, a3);
      v17 = InterfaceByIndex;
      if ( InterfaceByIndex )
      {
        RtlAcquireReadLock(InterfaceByIndex + 74, &NewIrql);
        if ( a4 )
        {
          SubInterfaceOnInterfaceByIndexUnderLock = (volatile signed __int32 *)IppFindSubInterfaceOnInterfaceByIndexUnderLock(
                                                                                 v17,
                                                                                 a4);
        }
        else
        {
          SubInterfaceOnInterfaceByIndexUnderLock = 0LL;
          v20 = (volatile signed __int32 *)*((_QWORD *)v17 + 46);
          if ( v20 != v17 + 92 )
            SubInterfaceOnInterfaceByIndexUnderLock = v20 - 16;
          if ( SubInterfaceOnInterfaceByIndexUnderLock )
            _InterlockedIncrement(SubInterfaceOnInterfaceByIndexUnderLock + 1);
        }
        _InterlockedDecrement(v17 + 76);
        if ( SubInterfaceOnInterfaceByIndexUnderLock )
        {
          *(_DWORD *)(a5 + 136) |= 0x1000000u;
          if ( !a6
            || (LOBYTE(v18) = a8,
                (int)IppBatchRecvPacket(a5, (_DWORD)SubInterfaceOnInterfaceByIndexUnderLock, 0, v18, a9) < 0) )
          {
            IppReceivePackets((__int64)SubInterfaceOnInterfaceByIndexUnderLock, (_QWORD *)a5, 1, 0);
          }
          v9 = 0LL;
          KeLowerIrql(NewIrql);
          IppDereferenceSubInterface((PVOID)SubInterfaceOnInterfaceByIndexUnderLock);
        }
        else
        {
          KeLowerIrql(NewIrql);
          *(_DWORD *)(a5 + 140) = -1073741252;
        }
        IppDereferenceInterface((PVOID)v17);
      }
      else
      {
        *(_DWORD *)(a5 + 140) = -1073741811;
      }
      result = (volatile signed __int32 *)IppDereferenceCompartment((PVOID)v15);
    }
    else
    {
      *(_DWORD *)(a5 + 140) = -1073741275;
    }
  }
  else
  {
    *(_DWORD *)(a5 + 140) = -1073741285;
  }
  if ( v9 )
    return (volatile signed __int32 *)NetioDereferenceNetBufferList(v9, 0LL);
  return result;
}

/*
 * XREFs of NetioExpandKernelStackAndCallout @ 0x1C007B760
 * Callers:
 *     FlReceiveNetBufferListChain @ 0x1C007A980 (FlReceiveNetBufferListChain.c)
 *     TcpTlProviderConnectAndSend @ 0x1C013BC00 (TcpTlProviderConnectAndSend.c)
 *     IPsecRecvPacketQueueInlineWorker @ 0x1C0196060 (IPsecRecvPacketQueueInlineWorker.c)
 *     IPsecTunnelRecvPacketQueueInlineWorker @ 0x1C019C460 (IPsecTunnelRecvPacketQueueInlineWorker.c)
 *     IPsecTunnelSendPacketQueueInlineWorker @ 0x1C019C4F0 (IPsecTunnelSendPacketQueueInlineWorker.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C025D378 (IPSecNlSendTunnelDatagram.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall NetioExpandKernelStackAndCallout(
        PRKMUTEX Mutex,
        PEXPAND_STACK_CALLOUT Callout,
        PVOID Parameter,
        __int64 a4,
        unsigned int a5,
        unsigned __int8 a6)
{
  BOOLEAN v9; // r15
  int v10; // ecx
  _LIST_ENTRY *Context; // rbp
  NTSTATUS result; // eax
  NTSTATUS v13; // r14d
  int v14; // ecx
  int v15; // ecx

  if ( a6 < 2u )
  {
    v9 = 1;
  }
  else
  {
    v9 = 0;
    if ( (Mutex[1].Header.SignalState & 1) == 0 )
    {
      v10 = (int)(&Mutex[1].Header.WaitListHead.Blink)[2 * a5];
      if ( (v10 & 1) == 0 )
      {
        LODWORD((&Mutex[1].Header.WaitListHead.Blink)[2 * a5]) = v10 | 1;
        Context = (&Mutex[1].Header.WaitListHead.Flink)[2 * a5];
        goto LABEL_5;
      }
    }
  }
  Context = 0LL;
LABEL_5:
  while ( 1 )
  {
    result = KeExpandKernelStackAndCalloutEx(Callout, Parameter, 0x4800uLL, v9, Context);
    v13 = result;
    if ( result != -1073741801 )
      break;
    if ( Context )
      goto LABEL_7;
    if ( a6 < 2u )
    {
      KeWaitForSingleObject(Mutex, Executive, 0, 0, 0LL);
      v15 = (int)(&Mutex[1].Header.WaitListHead.Blink)[2 * (unsigned int)Mutex[1].Header.Lock];
      if ( (v15 & 1) != 0 )
        goto LABEL_20;
      Context = (&Mutex[1].Header.WaitListHead.Flink)[2 * (unsigned int)Mutex[1].Header.Lock];
      LODWORD((&Mutex[1].Header.WaitListHead.Blink)[2 * (unsigned int)Mutex[1].Header.Lock]) = v15 | 1;
    }
    else
    {
      v14 = (int)(&Mutex[1].Header.WaitListHead.Blink)[2 * a5];
      if ( (v14 & 1) != 0 )
        return v13;
      LODWORD((&Mutex[1].Header.WaitListHead.Blink)[2 * a5]) = v14 | 1;
      Context = (&Mutex[1].Header.WaitListHead.Flink)[2 * a5];
    }
  }
  if ( !Context )
    return result;
LABEL_7:
  if ( a6 >= 2u )
  {
    LODWORD((&Mutex[1].Header.WaitListHead.Blink)[2 * a5]) &= ~1u;
    return v13;
  }
  LODWORD((&Mutex[1].Header.WaitListHead.Blink)[2 * (unsigned int)Mutex[1].Header.Lock]) &= ~1u;
LABEL_20:
  KeReleaseMutex(Mutex, 0);
  return v13;
}

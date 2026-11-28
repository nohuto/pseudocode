/*
 * XREFs of NetioExpandKernelStackAndCallout @ 0x1C0085F80
 * Callers:
 *     TcpTlProviderListen @ 0x1C0085EC0 (TcpTlProviderListen.c)
 *     UdpTlProviderMessage @ 0x1C0085F20 (UdpTlProviderMessage.c)
 *     TcpTlListenerResumeConnection @ 0x1C00A1170 (TcpTlListenerResumeConnection.c)
 *     TcpTlListenerIoControlEndpoint @ 0x1C00A2950 (TcpTlListenerIoControlEndpoint.c)
 *     TcpTlListenerCloseEndpoint @ 0x1C00AD250 (TcpTlListenerCloseEndpoint.c)
 *     TcpTlProviderCancel @ 0x1C014CD50 (TcpTlProviderCancel.c)
 *     TcpTlProviderConnectAndSend @ 0x1C014CDF0 (TcpTlProviderConnectAndSend.c)
 *     TcpTlProviderIoControl @ 0x1C014CE70 (TcpTlProviderIoControl.c)
 *     UdpTlProviderIoControl @ 0x1C0159330 (UdpTlProviderIoControl.c)
 *     IPsecRecvPacketQueueInlineWorker @ 0x1C01A3F50 (IPsecRecvPacketQueueInlineWorker.c)
 *     IPsecTunnelRecvPacketQueueInlineWorker @ 0x1C01AA9F0 (IPsecTunnelRecvPacketQueueInlineWorker.c)
 *     IPsecTunnelSendPacketQueueInlineWorker @ 0x1C01AAA80 (IPsecTunnelSendPacketQueueInlineWorker.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C0268644 (IPSecNlSendTunnelDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NetioExpandKernelStackAndCallout(
        PRKMUTEX Mutex,
        PEXPAND_STACK_CALLOUT Callout,
        PVOID Parameter,
        __int64 a4,
        unsigned int a5,
        unsigned __int8 a6)
{
  BOOLEAN v9; // r15
  _LIST_ENTRY *Context; // rdi
  unsigned int v11; // r14d
  int v13; // edx
  __int64 Lock; // rax
  __int64 v15; // rdx
  int v16; // ecx

  if ( a6 < 2u )
  {
    v9 = 1;
LABEL_3:
    Context = 0LL;
    goto LABEL_4;
  }
  v9 = 0;
  if ( (Mutex[1].Header.SignalState & 1) != 0 )
    goto LABEL_3;
  v13 = (int)(&Mutex[1].Header.WaitListHead.Blink)[2 * a5];
  if ( (v13 & 1) != 0 )
    goto LABEL_3;
  LODWORD((&Mutex[1].Header.WaitListHead.Blink)[2 * a5]) = v13 | 1;
  Context = (&Mutex[1].Header.WaitListHead.Flink)[2 * a5];
LABEL_4:
  while ( 1 )
  {
    v11 = KeExpandKernelStackAndCalloutEx(Callout, Parameter, 0x4800uLL, v9, Context);
    if ( v11 != -1073741801 )
      break;
    if ( Context )
      goto LABEL_16;
    if ( a6 < 2u )
    {
      KeWaitForSingleObject(Mutex, Executive, 0, 0, 0LL);
      Lock = (unsigned int)Mutex[1].Header.Lock;
      v15 = 2 * Lock;
      v16 = (int)(&Mutex[1].Header.WaitListHead.Blink)[2 * Lock];
      if ( (v16 & 1) != 0 )
        goto LABEL_19;
    }
    else
    {
      Lock = a5;
      v15 = 2LL * a5;
      v16 = (int)(&Mutex[1].Header.WaitListHead.Blink)[2 * a5];
      if ( (v16 & 1) != 0 )
        return v11;
    }
    Context = (&Mutex[1].Header.WaitListHead.Flink)[2 * Lock];
    LODWORD((&Mutex[1].Header.WaitListHead.Blink)[v15]) = v16 | 1;
  }
  if ( !Context )
    return v11;
LABEL_16:
  if ( a6 >= 2u )
  {
    LODWORD((&Mutex[1].Header.WaitListHead.Blink)[2 * a5]) &= ~1u;
    return v11;
  }
  LODWORD((&Mutex[1].Header.WaitListHead.Blink)[2 * (unsigned int)Mutex[1].Header.Lock]) &= ~1u;
LABEL_19:
  KeReleaseMutex(Mutex, 0);
  return v11;
}

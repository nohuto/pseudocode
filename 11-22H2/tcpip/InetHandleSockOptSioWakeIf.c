/*
 * XREFs of InetHandleSockOptSioWakeIf @ 0x1C01D2F40
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x1C00662C8 (TcpSetSockOptEndpoint.c)
 *     UdpSetSockOptEndpoint @ 0x1C006F70C (UdpSetSockOptEndpoint.c)
 * Callees:
 *     InetDereferenceNlInterfaceAf @ 0x1C009C3F4 (InetDereferenceNlInterfaceAf.c)
 *     InetFindAndReferenceNlInterfaceAf @ 0x1C0140CB4 (InetFindAndReferenceNlInterfaceAf.c)
 *     InetWakeAcquirePort @ 0x1C01D2FEC (InetWakeAcquirePort.c)
 *     InetWakeReleasePort @ 0x1C01D3428 (InetWakeReleasePort.c)
 */

__int64 __fastcall InetHandleSockOptSioWakeIf(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        char a6,
        __int64 a7)
{
  unsigned int v10; // ebx
  __int64 v11; // rax
  void *v12; // rsi
  int v13; // ecx
  unsigned int v14; // eax

  if ( a2 >= 0xC )
  {
    if ( a6 )
    {
      return (unsigned int)-1073741811;
    }
    else
    {
      v11 = InetFindAndReferenceNlInterfaceAf(a3, a5, *(_DWORD *)(a1 + 8));
      v12 = (void *)v11;
      if ( v11 )
      {
        v13 = *(unsigned __int16 *)(a1 + 4);
        if ( *(_DWORD *)a1 == 1 )
          v14 = InetWakeAcquirePort(v13, a3, a4, v11, a7);
        else
          v14 = InetWakeReleasePort(v13, a3, a4, v11, a7);
        v10 = v14;
        InetDereferenceNlInterfaceAf(a3, v12);
      }
      else
      {
        return (unsigned int)-1073741275;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741306;
  }
  return v10;
}

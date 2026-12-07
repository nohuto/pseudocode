/*
 * XREFs of TcpInspectFin
 * Callers:
 *     TcpTcbCarefulDatagram
 * Callees:
 *     __security_check_cookie
 *     InitializeEndpointContextFromParentContext
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     TcpAbortTcbDelivery
 *     TcpAllowFin
 *     TcpCleanupTcb
 *     TcpDereferenceTcb
 */

void __fastcall TcpInspectFin(LARGE_INTEGER *SpinLock, __int64 a2)
{
  __int64 QuadPart; // rsi
  int v4; // ebp
  int v5; // edi
  LONG HighPart; // eax
  GUID v7; // [rsp+48h] [rbp-20h] BYREF

  _InterlockedIncrement((volatile signed __int32 *)&SpinLock[13]);
  QuadPart = SpinLock[114].QuadPart;
  v4 = 0;
  if ( (*(_DWORD *)(QuadPart + 48) & 0x200) == 0 )
  {
    v4 = InitializeEndpointContextFromParentContext(SpinLock[114].QuadPart);
  }
  if ( v4 < 0 )
  {
    v5 = 0;
  }
  else
  {
    v5 = WfpStreamInspectRemoteDisconnect(QuadPart, 0LL);
  }
  if ( dword_1C021B774 && (unk_1C022270C & 4) != 0 )
  {
    *(_QWORD *)v7.Data4 = 0LL;
    *(_QWORD *)&v7.Data1 = SpinLock;
    McTemplateK0ppqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &INET_INSPECT,
      &v7,
      SpinLock,
      QuadPart,
      6,
      v5,
      v4);
  }
  if ( v5 == 1 )
  {
    if ( !SpinLock[13].LowPart )
    {
      KeBugCheck(0x1Cu);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)&SpinLock[13], 0xFFFFFFFF) == 1 )
    {
      TcpCleanupTcb((__int64)SpinLock);
    }
    TcpAllowFin(SpinLock, a2);
  }
  else
  {
    HighPart = SpinLock[14].HighPart;
    if ( v5 )
    {
      SpinLock[14].HighPart = HighPart | 0x40;
    }
    else
    {
      SpinLock[14].HighPart = HighPart | 0x400;
      TcpAbortTcbDelivery(SpinLock, 0xC0000022);
      TcpDereferenceTcb((__int64)SpinLock);
    }
  }
}

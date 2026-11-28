/*
 * XREFs of TcpInspectFin @ 0x1C004ADF8
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpCleanupTcb @ 0x1C0015C3C (TcpCleanupTcb.c)
 *     TcpAbortTcbDelivery @ 0x1C0017028 (TcpAbortTcbDelivery.c)
 *     TcpDereferenceTcb @ 0x1C002B6C4 (TcpDereferenceTcb.c)
 *     TcpAllowFin @ 0x1C004AEC0 (TcpAllowFin.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C00598E0 (InitializeEndpointContextFromParentContext.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00DC968 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpInspectFin(volatile signed __int32 *SpinLock)
{
  KSPIN_LOCK v2; // rsi
  int v3; // ebp
  int v4; // edi
  __int64 result; // rax
  int v6; // eax
  _QWORD v7[2]; // [rsp+48h] [rbp-20h] BYREF

  _InterlockedIncrement(SpinLock + 26);
  v2 = *((_QWORD *)SpinLock + 114);
  v3 = 0;
  if ( (*(_DWORD *)(v2 + 48) & 0x200) == 0 )
    v3 = InitializeEndpointContextFromParentContext(*((PKSPIN_LOCK *)SpinLock + 114));
  if ( v3 < 0 )
    v4 = 0;
  else
    v4 = WfpStreamInspectRemoteDisconnect(v2, 0LL);
  if ( dword_1C021B774 && (byte_1C022270C & 4) != 0 )
  {
    v7[1] = 0LL;
    v7[0] = SpinLock;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v7,
      (_DWORD)SpinLock,
      v2,
      6,
      v4,
      v3);
  }
  if ( v4 == 1 )
  {
    if ( !*((_DWORD *)SpinLock + 26) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(SpinLock + 26, 0xFFFFFFFF) == 1 )
      TcpCleanupTcb((__int64)SpinLock);
    return TcpAllowFin((PKSPIN_LOCK)SpinLock);
  }
  else
  {
    v6 = *((_DWORD *)SpinLock + 29);
    if ( v4 )
    {
      result = v6 | 0x40u;
      *((_DWORD *)SpinLock + 29) = result;
    }
    else
    {
      *((_DWORD *)SpinLock + 29) = v6 | 0x400;
      TcpAbortTcbDelivery(SpinLock, -1073741790);
      return TcpDereferenceTcb((__int64)SpinLock);
    }
  }
  return result;
}

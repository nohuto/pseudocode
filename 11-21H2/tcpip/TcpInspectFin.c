/*
 * XREFs of TcpInspectFin @ 0x1C006445C
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C0011C00 (InitializeEndpointContextFromParentContext.c)
 *     TcpDereferenceTcb @ 0x1C00461D8 (TcpDereferenceTcb.c)
 *     TcpDeliverFinToClient @ 0x1C006458C (TcpDeliverFinToClient.c)
 *     TcpAcceptFin @ 0x1C00646E8 (TcpAcceptFin.c)
 *     TcpCleanupTcb @ 0x1C0071858 (TcpCleanupTcb.c)
 *     TcpAbortTcbDelivery @ 0x1C008C570 (TcpAbortTcbDelivery.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C012A034 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpInspectFin(volatile signed __int32 *SpinLock)
{
  KSPIN_LOCK v2; // rsi
  int v3; // ebp
  int v4; // edi
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __int64 result; // rax
  __int64 v8; // rcx
  int v9; // eax
  _QWORD v10[2]; // [rsp+48h] [rbp-20h] BYREF

  _InterlockedIncrement(SpinLock + 26);
  v2 = *((_QWORD *)SpinLock + 101);
  v3 = 0;
  if ( (*(_DWORD *)(v2 + 48) & 0x200) == 0 )
    v3 = InitializeEndpointContextFromParentContext(*((char **)SpinLock + 101));
  if ( v3 < 0 )
    v4 = 0;
  else
    v4 = WfpStreamInspectRemoteDisconnect(v2, 0LL);
  if ( dword_1C02117B4 && (byte_1C021908C & 4) != 0 )
  {
    v10[1] = 0LL;
    v10[0] = SpinLock;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v10,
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
      TcpCleanupTcb(SpinLock);
    v5 = (_QWORD *)*((_QWORD *)SpinLock + 70);
    if ( v5 )
      v6 = v5[4] + v5[9] + v5[10];
    else
      v6 = 0LL;
    result = v6 + *((_QWORD *)SpinLock + 61) + *((_QWORD *)SpinLock + 66) + *((_QWORD *)SpinLock + 67);
    if ( !result )
    {
      result = *((unsigned int *)SpinLock + 29);
      if ( (result & 0x80u) == 0LL )
        result = TcpAcceptFin((PKSPIN_LOCK)SpinLock);
      if ( (SpinLock[30] & 2) == 0 )
      {
        result = *((_QWORD *)SpinLock + 70);
        if ( result )
          v8 = *(_QWORD *)(result + 24);
        else
          v8 = 0LL;
        if ( !(v8 + *((_QWORD *)SpinLock + 60)) && (SpinLock[29] & 0x100) == 0 )
          return TcpDeliverFinToClient((PKSPIN_LOCK)SpinLock);
      }
    }
  }
  else
  {
    v9 = *((_DWORD *)SpinLock + 29);
    if ( v4 )
    {
      result = v9 | 0x40u;
      *((_DWORD *)SpinLock + 29) = result;
    }
    else
    {
      *((_DWORD *)SpinLock + 29) = v9 | 0x400;
      TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
      return TcpDereferenceTcb((__int64)SpinLock);
    }
  }
  return result;
}

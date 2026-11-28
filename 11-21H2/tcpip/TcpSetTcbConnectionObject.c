/*
 * XREFs of TcpSetTcbConnectionObject @ 0x1C004620C
 * Callers:
 *     TcpSetConnectionObject @ 0x1C0045458 (TcpSetConnectionObject.c)
 * Callees:
 *     TcpBwStartOutboundEstimation @ 0x1C0044550 (TcpBwStartOutboundEstimation.c)
 *     TcpBwStartInboundEstimation @ 0x1C00445C4 (TcpBwStartInboundEstimation.c)
 *     TcpUpdateTcbEstats @ 0x1C004C6F4 (TcpUpdateTcbEstats.c)
 *     TcpAbortTcbDelivery @ 0x1C008C570 (TcpAbortTcbDelivery.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pqqxq_EtwWriteTransfer @ 0x1C012F988 (McTemplateK0pqqxq_EtwWriteTransfer.c)
 *     TcpBwStopInboundEstimation @ 0x1C0140324 (TcpBwStopInboundEstimation.c)
 *     TcpBwStopOutboundEstimation @ 0x1C01403C8 (TcpBwStopOutboundEstimation.c)
 */

__int64 __fastcall TcpSetTcbConnectionObject(_WORD *SpinLock, int a2, int **a3)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int *v11; // rdi
  unsigned int v12; // ebx
  int v13; // eax
  int v14; // eax
  __int16 v15; // cx
  __int16 v16; // dx
  int v18; // edx
  unsigned __int8 ProcessId; // al
  __int16 v20; // bx
  char v21; // di
  KSPIN_LOCK v22; // rcx
  char ProcessStartKey; // al
  int v24; // edx
  _QWORD v25[2]; // [rsp+40h] [rbp-28h] BYREF

  v4 = a2 - 7;
  if ( !v4 )
  {
    if ( !*((_DWORD *)a3 + 2) )
      return (unsigned int)-1073741789;
    v16 = *(_BYTE *)*a3 & 1;
    v15 = -2;
    goto LABEL_17;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    if ( !*((_DWORD *)a3 + 2) )
      return (unsigned int)-1073741789;
    v15 = -5;
    v16 = 4 * (*(_BYTE *)*a3 & 1);
    goto LABEL_17;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    if ( !*((_DWORD *)a3 + 2) )
      return (unsigned int)-1073741789;
    v15 = -3;
    v16 = 2 * (*(_BYTE *)*a3 & 1);
LABEL_17:
    SpinLock[340] = v15 & SpinLock[340] | v16;
    return (unsigned int)TcpUpdateTcbEstats(SpinLock);
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    if ( !*((_DWORD *)a3 + 2) )
      return (unsigned int)-1073741789;
    v15 = -9;
    v16 = 8 * (*(_BYTE *)*a3 & 1);
    goto LABEL_17;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    if ( !*((_DWORD *)a3 + 2) )
      return (unsigned int)-1073741789;
    v15 = -33;
    v16 = 32 * (*(_BYTE *)*a3 & 1);
    goto LABEL_17;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    if ( !*((_DWORD *)a3 + 2) )
      return (unsigned int)-1073741789;
    v15 = -17;
    v16 = 16 * (*(_BYTE *)*a3 & 1);
    goto LABEL_17;
  }
  v10 = v9 - 2;
  if ( !v10 )
  {
    if ( *((_DWORD *)a3 + 2) >= 8u )
    {
      v11 = *a3;
      v12 = 0;
      v13 = **a3;
      if ( v13 == 1 )
      {
        if ( !TcpBwStartOutboundEstimation((__int64)SpinLock, 0) )
          v12 = -1073741823;
      }
      else if ( !v13 && (SpinLock[340] & 0x40) != 0 )
      {
        TcpBwStopOutboundEstimation(SpinLock, 0LL);
      }
      v14 = v11[1];
      if ( v14 == 1 )
      {
        if ( !TcpBwStartInboundEstimation((__int64)SpinLock, 0) )
          return (unsigned int)-1073741823;
      }
      else if ( !v14 && *((char *)SpinLock + 680) < 0 )
      {
        TcpBwStopInboundEstimation(SpinLock, 0LL);
      }
      return v12;
    }
    return (unsigned int)-1073741789;
  }
  v18 = v10 - 1;
  if ( v18 )
  {
    if ( v18 == 1 )
    {
      if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) && (byte_1C0219082 & 0x10) != 0 )
      {
        ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 94));
        v20 = SpinLock[60];
        v21 = ProcessId;
        v22 = *((_QWORD *)SpinLock + 94);
        v25[1] = 0LL;
        v25[0] = SpinLock;
        ProcessStartKey = PsGetProcessStartKey(v22);
        McTemplateK0pqqxq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v24,
          (unsigned int)v25,
          (_DWORD)SpinLock,
          *((_DWORD *)SpinLock + 27),
          v21,
          ProcessStartKey,
          (v20 & 2) != 0);
      }
      if ( (SpinLock[60] & 2) == 0 )
        TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
      return 0;
    }
    else
    {
      return (unsigned int)-1073741637;
    }
  }
  else
  {
    return *((_DWORD *)a3 + 2) == 0 ? 0xC0000023 : 0;
  }
}

/*
 * XREFs of TcpDeliverReceive @ 0x1C0020A90
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0022450 (TcpTcbFastDatagram.c)
 *     TcpInspectReceive @ 0x1C0044D04 (TcpInspectReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 *     TcpProcessFastDatagramBatch @ 0x1C00C70D8 (TcpProcessFastDatagramBatch.c)
 *     TcpInjectReceive @ 0x1C00CCCFC (TcpInjectReceive.c)
 *     TcpTcbEarlyReceive @ 0x1C012F310 (TcpTcbEarlyReceive.c)
 * Callees:
 *     TcpRtbNotifyInputBuffered @ 0x1C001CD14 (TcpRtbNotifyInputBuffered.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C001CD60 (TcpAdvanceTcbRcvWnd.c)
 *     TcpDeliverDataToClient @ 0x1C0020E60 (TcpDeliverDataToClient.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C004476C (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpNetBufferListChainDelay @ 0x1C0044A78 (TcpNetBufferListChainDelay.c)
 *     TcpEnqueueTcbInput @ 0x1C0044BB0 (TcpEnqueueTcbInput.c)
 *     TcpDeliverFinToClient @ 0x1C006458C (TcpDeliverFinToClient.c)
 *     TcpAcceptFin @ 0x1C00646E8 (TcpAcceptFin.c)
 *     TcpAbortTcbDelivery @ 0x1C008C570 (TcpAbortTcbDelivery.c)
 *     TcpTotalAvailableTcbInput @ 0x1C008C8B8 (TcpTotalAvailableTcbInput.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1C01348C4 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpDeliverReceive(
        KSPIN_LOCK *SpinLock,
        KSPIN_LOCK *a2,
        _QWORD *a3,
        KSPIN_LOCK *a4,
        __int64 a5,
        unsigned int a6,
        int a7,
        char a8)
{
  __int64 v8; // r14
  KSPIN_LOCK *v9; // r15
  _QWORD *v10; // rsi
  unsigned int v13; // ecx
  bool v14; // zf
  __int64 result; // rax
  int v16; // ecx
  _QWORD *v17; // rbp
  KSPIN_LOCK v18; // rcx
  KSPIN_LOCK v19; // rdx
  __int64 v20; // rdx
  char v21; // [rsp+30h] [rbp-B8h]
  int v22; // [rsp+60h] [rbp-88h]
  int v23; // [rsp+60h] [rbp-88h]
  KSPIN_LOCK *v25; // [rsp+80h] [rbp-68h] BYREF
  __int64 v26; // [rsp+88h] [rbp-60h]

  v8 = 0LL;
  v9 = a4;
  v10 = a3;
  v25 = a4;
  if ( !TcpBatchOptimizationFeatureIsEnabled || a8 )
    a2[4] += a5;
  v13 = *((_DWORD *)SpinLock + 29);
  if ( a2 == SpinLock + 57 )
  {
    v13 >>= 21;
    LOBYTE(v13) = v13 & 1;
    v14 = (_BYTE)v13 == 0;
  }
  else
  {
    v14 = (v13 & 0x400000) == 0;
  }
  if ( v14 )
  {
    if ( a2[3] )
      goto LABEL_22;
    result = TcpDeliverDataToClient(SpinLock, a6, a7);
    if ( !(_BYTE)result )
    {
      v10 = a3;
      if ( a3 )
      {
        v9 = v25;
LABEL_22:
        while ( 1 )
        {
          v17 = (_QWORD *)*v10;
          v25 = 0LL;
          if ( (int)TcpCovetNetBufferListAndEnqueueInput(v13, (_DWORD)a2, (_DWORD)v10, (_DWORD)a4, (__int64)&v25, a6) < 0 )
            break;
          v8 += (__int64)v25;
          v10 = v17;
          if ( !v17 )
          {
            if ( dword_1C02117B4
              && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0)
              && (byte_1C0219083 & 8) != 0 )
            {
              v22 = *((_DWORD *)SpinLock + 108);
              v21 = a2[4];
              v26 = 0LL;
              v25 = SpinLock;
              McTemplateK0ppppqpqqqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_DELIVERY_ACCEPT,
                (unsigned int)&v25,
                (_DWORD)SpinLock,
                (char)a2,
                0,
                v21,
                0,
                0,
                0,
                0,
                0,
                v22);
            }
            TcpRtbNotifyInputBuffered((__int64)SpinLock, a2[4], a6, a7);
            v18 = a2[4];
            v19 = a2[9];
            a2[3] += v18;
            result = v19 + v18;
            if ( v19 + v18 )
            {
              TcpAdvanceTcbRcvWnd((__int64)SpinLock, v18 + v19);
              result = 0LL;
            }
            a2[9] = result;
            a2[4] = 0LL;
            if ( (SpinLock[85] & 0x20) != 0 )
            {
              result = TcpTotalAvailableTcbInput(SpinLock);
              v20 = *(_QWORD *)(SpinLock[104] + 40);
              if ( *(_DWORD *)(v20 + 36) < (unsigned int)result )
                *(_DWORD *)(v20 + 36) = result;
            }
            if ( (SpinLock[15] & 8) != 0 )
            {
              result = *((unsigned int *)SpinLock + 29);
              if ( (result & 0xC0) == 0 )
                return TcpAcceptFin(SpinLock);
            }
            return result;
          }
        }
        a2[4] = 0LL;
        *((_WORD *)SpinLock + 60) &= ~8u;
        a2[3] += v8;
        if ( v8 )
          TcpAdvanceTcbRcvWnd((__int64)SpinLock, v8);
        *v9 = 0LL;
        result = TcpNetBufferListChainDelay(v10, v9, a6);
        if ( dword_1C02117B4 )
        {
          if ( !TcpipTraceFiltersExist || (result = *((unsigned __int8 *)SpinLock + 710), (result & 0x80u) != 0LL) )
          {
            if ( (byte_1C0219086 & 4) != 0 )
            {
              v23 = *((_DWORD *)SpinLock + 108);
              v26 = 0LL;
              v25 = SpinLock;
              result = McTemplateK0ppppqpqqqq_EtwWriteTransfer(
                         (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                         (unsigned int)&TCP_DELIVERY_DATA_DROPPED,
                         (unsigned int)&v25,
                         (_DWORD)SpinLock,
                         (char)a2,
                         0,
                         v8,
                         0,
                         a5,
                         0,
                         0,
                         0,
                         v23);
            }
          }
        }
        if ( (a2[9] & 0x8000000000000000uLL) != 0LL )
        {
          *((_DWORD *)SpinLock + 29) |= 0x400u;
          return TcpAbortTcbDelivery(SpinLock);
        }
      }
      else
      {
        result = *((unsigned __int16 *)SpinLock + 60);
        if ( (result & 8) != 0 )
        {
          v16 = *((_DWORD *)SpinLock + 29);
          if ( (v16 & 0x40) == 0 && !a2[10] )
          {
            if ( (v16 & 0x80u) == 0 )
            {
              TcpAcceptFin(SpinLock);
              result = *((unsigned __int16 *)SpinLock + 60);
            }
            if ( (result & 2) == 0 && (*((_DWORD *)SpinLock + 29) & 0x100) == 0 )
              return TcpDeliverFinToClient(SpinLock);
          }
        }
      }
    }
  }
  else
  {
    result = TcpEnqueueTcbInput();
    if ( !(_BYTE)result )
    {
      *v9 = 0LL;
      result = TcpNetBufferListChainDelay(v10, v9, a6);
      a2[4] -= a5;
    }
  }
  return result;
}

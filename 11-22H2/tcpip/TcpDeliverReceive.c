/*
 * XREFs of TcpDeliverReceive @ 0x1C0009070
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C000A080 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpInspectReceive @ 0x1C002B4FC (TcpInspectReceive.c)
 *     TcpProcessFastDatagramBatch @ 0x1C00D2840 (TcpProcessFastDatagramBatch.c)
 *     TcpInjectReceive @ 0x1C00DC664 (TcpInjectReceive.c)
 *     TcpTcbEarlyReceive @ 0x1C0151E70 (TcpTcbEarlyReceive.c)
 * Callees:
 *     TcpStartRcvBufTuningTimer @ 0x1C0004C2C (TcpStartRcvBufTuningTimer.c)
 *     TcpDeliverDataToClient @ 0x1C0007C60 (TcpDeliverDataToClient.c)
 *     TcpAbortTcbDelivery @ 0x1C0017028 (TcpAbortTcbDelivery.c)
 *     TcpTotalAvailableTcbInput @ 0x1C00280E0 (TcpTotalAvailableTcbInput.c)
 *     TcpAcceptFin @ 0x1C004A7B8 (TcpAcceptFin.c)
 *     TcpDeliverFinToClient @ 0x1C004A920 (TcpDeliverFinToClient.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C0080C60 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpEnqueueTcbInput @ 0x1C00AC620 (TcpEnqueueTcbInput.c)
 *     TcpNetBufferListChainDelay @ 0x1C00BEBFC (TcpNetBufferListChainDelay.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C00BFBD0 (TcpAdvanceTcbRcvWnd.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     WPP_SF_qDd @ 0x1C0146A30 (WPP_SF_qDd.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1C0146B64 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     TcpSwitchTcbInput @ 0x1C015361C (TcpSwitchTcbInput.c)
 */

char __fastcall TcpDeliverReceive(
        _DWORD *SpinLock,
        KSPIN_LOCK *a2,
        __int64 *a3,
        _QWORD *a4,
        __int64 a5,
        unsigned int a6,
        int a7,
        char a8)
{
  __int64 v8; // rbp
  _QWORD *v9; // r13
  __int64 *v10; // rdi
  int v13; // eax
  PKSPIN_LOCK v14; // r14
  bool v15; // zf
  int v16; // eax
  __int64 *v17; // r15
  __int64 v18; // r8
  char *v19; // rdx
  __int64 v20; // rcx
  int v21; // eax
  KSPIN_LOCK v22; // rcx
  KSPIN_LOCK v23; // rdx
  KSPIN_LOCK v24; // rax
  unsigned int v25; // edi
  int v26; // ecx
  unsigned int v27; // eax
  __int64 v28; // rdx
  char v30; // [rsp+30h] [rbp-C8h]
  int v31; // [rsp+60h] [rbp-98h]
  int v32; // [rsp+60h] [rbp-98h]
  __int64 *v33; // [rsp+78h] [rbp-80h] BYREF
  _QWORD v34[2]; // [rsp+80h] [rbp-78h] BYREF
  __int128 v35; // [rsp+90h] [rbp-68h] BYREF

  v8 = 0LL;
  v9 = a4;
  v10 = a3;
  v33 = a3;
  v34[0] = a4;
  *(_QWORD *)&v35 = a5;
  if ( a8 )
    a2[4] += a5;
  v13 = SpinLock[29];
  v14 = (PKSPIN_LOCK)(SpinLock + 140);
  if ( a2 == (KSPIN_LOCK *)(SpinLock + 140) )
    v15 = (v13 & 0x200000) == 0;
  else
    v15 = (v13 & 0x400000) == 0;
  if ( v15 )
  {
    if ( a2[3] )
      goto LABEL_21;
    LOBYTE(v16) = TcpDeliverDataToClient(SpinLock, (__int64)a2, &v33, (LARGE_INTEGER)v34, a6, a7);
    if ( !(_BYTE)v16 )
    {
      v10 = v33;
      if ( v33 )
      {
        v9 = (_QWORD *)v34[0];
LABEL_21:
        while ( 1 )
        {
          v17 = (__int64 *)*v10;
          v34[0] = 0LL;
          if ( (int)TcpCovetNetBufferListAndEnqueueInput(
                      (_DWORD)SpinLock,
                      (_DWORD)a2,
                      (_DWORD)v10,
                      (_DWORD)a4,
                      (__int64)v34,
                      a6) < 0 )
            break;
          v8 += v34[0];
          v10 = v17;
          if ( !v17 )
          {
            if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) )
            {
              v35 = 0LL;
              if ( (byte_1C0221743 & 8) != 0 )
              {
                v31 = SpinLock[134];
                v30 = a2[4];
                v35 = (unsigned __int64)SpinLock;
                McTemplateK0ppppqpqqqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_DELIVERY_ACCEPT,
                  (unsigned int)&v35,
                  (_DWORD)SpinLock,
                  (char)a2,
                  0,
                  v30,
                  0,
                  0,
                  0,
                  0,
                  0,
                  v31);
              }
            }
            v19 = (char *)ReceiveDpcTable + 64 * (unsigned __int64)a6;
            v20 = *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 192LL * a6;
            *(_QWORD *)(v20 + 72) += a2[4];
            v21 = *((_DWORD *)v19 + 5);
            if ( (v21 & 1) != 0 )
              *((_DWORD *)v19 + 5) = v21 | 2;
            else
              TcpStartRcvBufTuningTimer(a7);
            v22 = a2[4];
            v23 = a2[9];
            a2[3] += v22;
            v24 = v23 + v22;
            if ( v23 + v22 )
            {
              v25 = v22 + v23;
              v18 = (unsigned int)(v22 + v23 + SpinLock[134]);
              SpinLock[134] = v18;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
              {
                WPP_SF_qDd(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  10LL,
                  &WPP_ae59e42f13a43448fbe46890fe665fa5_Traceguids,
                  SpinLock,
                  v25,
                  v18);
              }
              SpinLock[138] -= v25;
              if ( (SpinLock[196] & 1) != 0 )
                *(_QWORD *)(**((_QWORD **)SpinLock + 117) + 48LL) += v25;
              if ( (*((_BYTE *)SpinLock + 801) & 0x40) == 0 )
              {
                v23 = (unsigned int)SpinLock[30];
                if ( (v23 & 0x40) == 0 )
                {
                  if ( (*((_BYTE *)SpinLock + 802) & 8) == 0 )
                    v14 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 83);
                  if ( v14 )
                    goto LABEL_53;
                  goto LABEL_54;
                }
                v26 = SpinLock[29];
                v18 = (unsigned int)SpinLock[134];
                if ( (v26 & 0x2000000) != 0 )
                {
                  if ( SpinLock[136] - (int)v18 > 0 )
                    goto LABEL_43;
                  SpinLock[29] = v26 & 0xFDFFFFFF;
                  SpinLock[30] = v23 & 0xFFFFFFBF;
                  TcpSwitchTcbInput(SpinLock);
                  if ( (*((_BYTE *)SpinLock + 802) & 8) == 0 )
                    v14 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 83);
                  if ( !v14[3] )
                    *((_BYTE *)SpinLock + 803) |= 1u;
                }
                else
                {
                  if ( SpinLock[135] - (int)v18 <= 0 )
                  {
                    SpinLock[29] = v26 | 0x2000000;
                    TcpSwitchTcbInput(SpinLock);
                  }
LABEL_43:
                  if ( (*((_BYTE *)SpinLock + 802) & 8) == 0 )
                    v14 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 83);
LABEL_53:
                  if ( !v14[3] )
LABEL_54:
                    *((_BYTE *)SpinLock + 803) &= ~1u;
                }
              }
              v24 = 0LL;
            }
            a2[9] = v24;
            a2[4] = 0LL;
            if ( (SpinLock[196] & 0x20) != 0 )
            {
              v27 = TcpTotalAvailableTcbInput(SpinLock, v23, v18);
              v28 = *(_QWORD *)(*((_QWORD *)SpinLock + 117) + 40LL);
              if ( *(_DWORD *)(v28 + 36) < v27 )
                *(_DWORD *)(v28 + 36) = v27;
            }
            v16 = SpinLock[30];
            if ( (v16 & 8) != 0 )
            {
              v16 = SpinLock[29];
              if ( (v16 & 0xC0) == 0 )
                LOBYTE(v16) = TcpAcceptFin((PKSPIN_LOCK)SpinLock);
            }
            return v16;
          }
        }
        a2[4] = 0LL;
        SpinLock[30] &= ~8u;
        a2[3] += v8;
        if ( v8 )
          TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)v8);
        *v9 = 0LL;
        LOBYTE(v16) = TcpNetBufferListChainDelay(v10, v9, a6);
        if ( dword_1C021A774 )
        {
          if ( !TcpipTraceFiltersExist || (LOBYTE(v16) = *((_BYTE *)SpinLock + 814), (v16 & 0x80u) != 0) )
          {
            if ( (byte_1C0221746 & 4) != 0 )
            {
              v32 = SpinLock[134];
              v34[1] = 0LL;
              v34[0] = SpinLock;
              LOBYTE(v16) = McTemplateK0ppppqpqqqq_EtwWriteTransfer(
                              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                              (unsigned int)&TCP_DELIVERY_DATA_DROPPED,
                              (unsigned int)v34,
                              (_DWORD)SpinLock,
                              (char)a2,
                              0,
                              v8,
                              0,
                              v35,
                              0,
                              0,
                              0,
                              v32);
            }
          }
        }
        if ( (a2[9] & 0x8000000000000000uLL) != 0LL )
        {
          SpinLock[29] |= 0x400u;
          LOBYTE(v16) = TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
        }
      }
      else
      {
        v16 = SpinLock[30];
        if ( (v16 & 8) != 0 )
        {
          v16 = SpinLock[29];
          if ( (v16 & 0x40) == 0 && !a2[10] )
          {
            if ( (v16 & 0x80u) == 0 )
              TcpAcceptFin((PKSPIN_LOCK)SpinLock);
            v16 = SpinLock[30];
            if ( (v16 & 2) == 0 && (SpinLock[29] & 0x100) == 0 )
              LOBYTE(v16) = TcpDeliverFinToClient((PKSPIN_LOCK)SpinLock);
          }
        }
      }
    }
  }
  else
  {
    LOBYTE(v16) = TcpEnqueueTcbInput();
    if ( !(_BYTE)v16 )
    {
      *v9 = 0LL;
      LOBYTE(v16) = TcpNetBufferListChainDelay(v10, v9, a6);
      a2[4] -= a5;
    }
  }
  return v16;
}

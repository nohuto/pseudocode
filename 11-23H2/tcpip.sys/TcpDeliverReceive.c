/*
 * XREFs of TcpDeliverReceive
 * Callers:
 *     TcpInjectReceive
 *     TcpInspectReceive
 *     TcpProcessFastDatagramBatch
 *     TcpTcbCarefulDatagram
 *     TcpTcbEarlyReceive
 *     TcpTcbFastDatagram
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer
 *     TcpAbortTcbDelivery
 *     TcpAcceptFin
 *     TcpAdvanceTcbRcvWnd
 *     TcpCovetNetBufferListAndEnqueueInput
 *     TcpDeliverDataToClient
 *     TcpDeliverFinToClient
 *     TcpEnqueueTcbInput
 *     TcpNetBufferListChainDelay
 *     TcpStartRcvBufTuningTimer
 *     TcpSwitchTcbInput
 *     TcpTotalAvailableTcbInput
 *     WPP_SF_qDD
 */

void __fastcall TcpDeliverReceive(
        LARGE_INTEGER *SpinLock,
        KSPIN_LOCK *a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        int a7,
        char a8)
{
  __int64 v8; // rbp
  _QWORD *v9; // r13
  __int64 *v10; // rdi
  LONG HighPart; // eax
  PKSPIN_LOCK p_QuadPart; // r14
  bool v15; // zf
  __int64 v16; // rdx
  LONG v17; // eax
  __int64 *v18; // r15
  char *v19; // rdx
  __int64 v20; // rcx
  int v21; // eax
  KSPIN_LOCK v22; // rcx
  __int64 v23; // rdx
  KSPIN_LOCK v24; // rax
  unsigned int v25; // edi
  ULONG v26; // r8d
  LONG v27; // ecx
  ULONG v28; // r8d
  unsigned int v29; // eax
  int v30[2]; // [rsp+20h] [rbp-D8h]
  int v31[2]; // [rsp+28h] [rbp-D0h]
  KSPIN_LOCK v32; // [rsp+30h] [rbp-C8h]
  ULONG LowPart; // [rsp+60h] [rbp-98h]
  ULONG v34; // [rsp+60h] [rbp-98h]
  __int64 *v35; // [rsp+78h] [rbp-80h] BYREF
  GUID v36; // [rsp+80h] [rbp-78h] BYREF
  unsigned __int128 v37; // [rsp+90h] [rbp-68h] BYREF

  v8 = 0LL;
  v9 = (_QWORD *)a4;
  v10 = a3;
  v35 = a3;
  *(_QWORD *)&v36.Data1 = a4;
  *(_QWORD *)&v37 = a5;
  if ( a8 )
  {
    a2[4] += a5;
  }
  HighPart = SpinLock[14].HighPart;
  p_QuadPart = (PKSPIN_LOCK)&SpinLock[70].QuadPart;
  if ( a2 == (KSPIN_LOCK *)&SpinLock[70] )
  {
    v15 = (HighPart & 0x200000) == 0;
  }
  else
  {
    v15 = (HighPart & 0x400000) == 0;
  }
  if ( v15 )
  {
    if ( a2[3] )
    {
      goto LABEL_21;
    }
    if ( !TcpDeliverDataToClient((PKSPIN_LOCK)&SpinLock->QuadPart, (__int64)a2, &v35, (__int64)&v36, a6, a7) )
    {
      v10 = v35;
      if ( v35 )
      {
        v9 = *(_QWORD **)&v36.Data1;
LABEL_21:
        while ( 1 )
        {
          v18 = (__int64 *)*v10;
          *(_QWORD *)&v36.Data1 = 0LL;
          if ( (int)TcpCovetNetBufferListAndEnqueueInput((__int64)SpinLock, (__int64)a2, (__int64)v10, a4, &v36, a6) < 0 )
          {
            break;
          }
          v8 += *(_QWORD *)&v36.Data1;
          v10 = v18;
          if ( !v18 )
          {
            if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (SpinLock[101].QuadPart & 0x80000000000000LL) != 0) )
            {
              v37 = 0LL;
              if ( (unk_1C0222703 & 8) != 0 )
              {
                LowPart = SpinLock[67].LowPart;
                v32 = a2[4];
                v37 = (unsigned __int64)SpinLock;
                McTemplateK0ppppqpqqqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCP_DELIVERY_ACCEPT,
                  (const GUID *)&v37,
                  SpinLock,
                  a2,
                  0LL,
                  v32,
                  0,
                  0LL,
                  0,
                  0,
                  0,
                  LowPart);
              }
            }
            v19 = (char *)ReceiveDpcTable + 64 * (unsigned __int64)a6;
            v20 = *(_QWORD *)(SpinLock[2].QuadPart + 128) + 192LL * a6;
            *(_QWORD *)(v20 + 72) += a2[4];
            v21 = *((_DWORD *)v19 + 5);
            if ( (v21 & 1) != 0 )
            {
              *((_DWORD *)v19 + 5) = v21 | 2;
            }
            else
            {
              TcpStartRcvBufTuningTimer(a7);
            }
            v22 = a2[4];
            v23 = a2[9];
            a2[3] += v22;
            v24 = v23 + v22;
            if ( v23 + v22 )
            {
              v25 = v22 + v23;
              v26 = v22 + v23 + SpinLock[67].LowPart;
              SpinLock[67].LowPart = v26;
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && WPP_GLOBAL_Control->Level >= 5u
                && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
              {
                v31[0] = v26;
                v30[0] = v22 + v23;
                WPP_SF_qDD(
                  WPP_GLOBAL_Control->Logger,
                  0xAu,
                  (__int64)&WPP_ae59e42f13a43448fbe46890fe665fa5_Traceguids,
                  SpinLock,
                  *(_QWORD *)v30,
                  *(_QWORD *)v31);
              }
              SpinLock[69].LowPart -= v25;
              if ( (SpinLock[98].LowPart & 1) != 0 )
              {
                *(_QWORD *)(*(_QWORD *)SpinLock[117].QuadPart + 48LL) += v25;
              }
              if ( (SpinLock[100].LowPart & 0x4000) == 0 )
              {
                v23 = SpinLock[15].LowPart;
                if ( (v23 & 0x40) == 0 )
                {
                  if ( (SpinLock[100].u.LowPart & 0x80000) == 0 )
                  {
                    p_QuadPart = (PKSPIN_LOCK)SpinLock[83].QuadPart;
                  }
                  if ( p_QuadPart )
                  {
                    goto LABEL_53;
                  }
                  goto LABEL_54;
                }
                v27 = SpinLock[14].HighPart;
                v28 = SpinLock[67].LowPart;
                if ( (v27 & 0x2000000) != 0 )
                {
                  if ( (int)(SpinLock[68].LowPart - v28) > 0 )
                  {
                    goto LABEL_43;
                  }
                  SpinLock[14].HighPart = v27 & 0xFDFFFFFF;
                  SpinLock[15].LowPart = v23 & 0xFFFFFFBF;
                  TcpSwitchTcbInput((__int64)SpinLock);
                  if ( (SpinLock[100].u.LowPart & 0x80000) == 0 )
                  {
                    p_QuadPart = (PKSPIN_LOCK)SpinLock[83].QuadPart;
                  }
                  if ( !p_QuadPart[3] )
                  {
                    BYTE3(SpinLock[100].QuadPart) |= 1u;
                  }
                }
                else
                {
                  if ( (int)(SpinLock[67].HighPart - v28) <= 0 )
                  {
                    SpinLock[14].HighPart = v27 | 0x2000000;
                    TcpSwitchTcbInput((__int64)SpinLock);
                  }
LABEL_43:
                  if ( (SpinLock[100].u.LowPart & 0x80000) == 0 )
                  {
                    p_QuadPart = (PKSPIN_LOCK)SpinLock[83].QuadPart;
                  }
LABEL_53:
                  if ( !p_QuadPart[3] )
                  {
LABEL_54:
                    BYTE3(SpinLock[100].QuadPart) &= ~1u;
                  }
                }
              }
              v24 = 0LL;
            }
            a2[9] = v24;
            a2[4] = 0LL;
            if ( (SpinLock[98].LowPart & 0x20) != 0 )
            {
              v29 = TcpTotalAvailableTcbInput((__int64)SpinLock);
              v23 = *(_QWORD *)(SpinLock[117].QuadPart + 40);
              if ( *(_DWORD *)(v23 + 36) < v29 )
              {
                *(_DWORD *)(v23 + 36) = v29;
              }
            }
            if ( (SpinLock[15].LowPart & 8) != 0 && (SpinLock[14].HighPart & 0xC0) == 0 )
            {
              TcpAcceptFin(SpinLock, v23);
            }
            return;
          }
        }
        a2[4] = 0LL;
        SpinLock[15].LowPart &= ~8u;
        a2[3] += v8;
        if ( v8 )
        {
          TcpAdvanceTcbRcvWnd((__int64)SpinLock, v8);
        }
        *v9 = 0LL;
        TcpNetBufferListChainDelay((__int64)v10, (__int64)v9, a6);
        if ( dword_1C021B774
          && (!TcpipTraceFiltersExist || (SpinLock[101].QuadPart & 0x80000000000000LL) != 0)
          && (unk_1C0222706 & 4) != 0 )
        {
          v34 = SpinLock[67].LowPart;
          *(_QWORD *)v36.Data4 = 0LL;
          *(_QWORD *)&v36.Data1 = SpinLock;
          McTemplateK0ppppqpqqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_DELIVERY_DATA_DROPPED,
            &v36,
            SpinLock,
            a2,
            0LL,
            v8,
            0,
            (_QWORD)v37,
            0,
            0,
            0,
            v34);
        }
        if ( (a2[9] & 0x8000000000000000uLL) != 0LL )
        {
          SpinLock[14].HighPart |= 0x400u;
          TcpAbortTcbDelivery(SpinLock, 0xC0000022);
        }
      }
      else if ( (SpinLock[15].LowPart & 8) != 0 )
      {
        v17 = SpinLock[14].HighPart;
        if ( (v17 & 0x40) == 0 && !a2[10] )
        {
          if ( (v17 & 0x80u) == 0 )
          {
            TcpAcceptFin(SpinLock, v16);
          }
          if ( (SpinLock[15].LowPart & 2) == 0 && (SpinLock[14].HighPart & 0x100) == 0 )
          {
            TcpDeliverFinToClient((PKSPIN_LOCK)&SpinLock->QuadPart);
          }
        }
      }
    }
  }
  else if ( !TcpEnqueueTcbInput((__int64)SpinLock, (__int64)a2, (__int64)a3, a4) )
  {
    *v9 = 0LL;
    TcpNetBufferListChainDelay((__int64)v10, (__int64)v9, a6);
    a2[4] -= a5;
  }
}

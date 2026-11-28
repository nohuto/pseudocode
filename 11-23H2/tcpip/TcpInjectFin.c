/*
 * XREFs of TcpInjectFin @ 0x1C014BE80
 * Callers:
 *     InetInspectInjectRemoteDisconnect @ 0x1C00DC770 (InetInspectInjectRemoteDisconnect.c)
 * Callees:
 *     TcpFlushDelay @ 0x1C0001A54 (TcpFlushDelay.c)
 *     TcpFlushNetBufferLists @ 0x1C0001AE0 (TcpFlushNetBufferLists.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD70 (TcpQueryMicrosecondCount.c)
 *     TcpTcbHeaderSend @ 0x1C0039750 (TcpTcbHeaderSend.c)
 *     TcpAllowFin @ 0x1C004AEC0 (TcpAllowFin.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     TcpTotalInOrderTcbInput @ 0x1C00DD25C (TcpTotalInOrderTcbInput.c)
 *     TcpDelayOrScheduleAck @ 0x1C00DD296 (TcpDelayOrScheduleAck.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x1C0146654 (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     TcpTcbReassemblyDsackPending @ 0x1C0147444 (TcpTcbReassemblyDsackPending.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1C0147684 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C0153384 (TcpTcbReassemblyEmptyList.c)
 */

void __fastcall TcpInjectFin(PKSPIN_LOCK SpinLock)
{
  KIRQL v2; // al
  unsigned int LockArray_high; // ebp
  KIRQL v4; // si
  unsigned __int64 MicrosecondCount; // rax
  int v6; // r15d
  unsigned __int64 v7; // r14
  __int64 v8; // rcx
  KSPIN_LOCK *v9; // rcx
  int v10; // [rsp+20h] [rbp-98h]
  int v11; // [rsp+38h] [rbp-80h]
  int v12; // [rsp+38h] [rbp-80h]
  int v13; // [rsp+48h] [rbp-70h]
  int v14; // [rsp+48h] [rbp-70h]
  int v15; // [rsp+50h] [rbp-68h]
  int v16; // [rsp+50h] [rbp-68h]
  int v17; // [rsp+58h] [rbp-60h]
  int v18; // [rsp+58h] [rbp-60h]
  int v19; // [rsp+60h] [rbp-58h]
  int v20; // [rsp+60h] [rbp-58h]
  unsigned __int128 v21; // [rsp+70h] [rbp-48h] BYREF
  GUID v22; // [rsp+80h] [rbp-38h] BYREF

  v2 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = v2;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v6 = *((_DWORD *)SpinLock + 30);
  v7 = MicrosecondCount / 0x3E8;
  if ( (v6 & 2) != 0 )
  {
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && byte_1C0222705 < 0 )
    {
      v19 = 0;
      v17 = 0;
      v15 = 0;
      v13 = 0;
      v11 = 0;
      v21 = (unsigned __int64)SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_TCB_INJECT_FIN_FAILURE,
        (const GUID *)&v21,
        SpinLock,
        0LL,
        0LL,
        0LL,
        v11,
        0LL,
        v13,
        v15,
        v17,
        v19);
    }
    KeReleaseSpinLock(SpinLock, v4);
  }
  else
  {
    *((_DWORD *)SpinLock + 29) &= ~0x40u;
    *((_DWORD *)SpinLock + 30) = v6 | 8;
    TcpAllowFin(SpinLock);
    if ( (v6 & 8) == 0 )
    {
      if ( (SpinLock[15] & 0x10) != 0 )
      {
        TcpTcbReassemblyEmptyList(SpinLock);
        if ( dword_1C021B774 )
        {
          if ( (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (byte_1C0222703 & 4) != 0 )
          {
            v10 = *((_DWORD *)SpinLock + 32);
            v21 = (unsigned __int64)SpinLock;
            McTemplateK0pqqzq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_FLUSH_REASSEMBLY,
              (const GUID *)&v21,
              (__int64)SpinLock,
              v10);
          }
        }
      }
      if ( (*((_DWORD *)SpinLock + 29) & 4) != 0 && !TcpTotalInOrderTcbInput(SpinLock) )
      {
        if ( TcpTcbReassemblyDsackPending(v8) )
        {
          TcpTcbHeaderSend(v9, 16, v4);
          return;
        }
        TcpDelayOrScheduleAck((__int64)v9, LockArray_high, v7, 1);
      }
    }
    if ( (*((_DWORD *)SpinLock + 29) & 0x800000) != 0 )
    {
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      TcpFlushDelay(LockArray_high, v7);
    }
    else
    {
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      TcpFlushNetBufferLists(LockArray_high);
    }
    KeLowerIrql(v4);
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (byte_1C0222703 & 8) != 0 )
    {
      v20 = 0;
      v18 = 0;
      v16 = 0;
      v14 = 0;
      v12 = 0;
      *(_QWORD *)v22.Data4 = 0LL;
      *(_QWORD *)&v22.Data1 = SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_TCB_INJECT_FIN_COMPLETE,
        &v22,
        SpinLock,
        0LL,
        0LL,
        LockArray_high,
        v12,
        0LL,
        v14,
        v16,
        v18,
        v20);
    }
  }
}

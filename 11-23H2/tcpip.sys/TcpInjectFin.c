/*
 * XREFs of TcpInjectFin
 * Callers:
 *     InetInspectInjectRemoteDisconnect
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer
 *     McTemplateK0pqqzq_EtwWriteTransfer
 *     TcpAllowFin
 *     TcpDelayOrScheduleAck
 *     TcpFlushDelay
 *     TcpFlushNetBufferLists
 *     TcpQueryMicrosecondCount
 *     TcpTcbHeaderSend
 *     TcpTcbReassemblyDsackPending
 *     TcpTcbReassemblyEmptyList
 *     TcpTotalInOrderTcbInput
 */

void __fastcall TcpInjectFin(LARGE_INTEGER *SpinLock)
{
  KIRQL v2; // al
  unsigned int LockArray_high; // ebp
  KIRQL v4; // si
  unsigned __int64 MicrosecondCount; // rax
  ULONG LowPart; // r15d
  unsigned __int64 v7; // r14
  unsigned __int128 v8; // rax
  unsigned __int64 v9; // r14
  __int64 v10; // rcx
  KSPIN_LOCK *v11; // rcx
  ULONG v12; // [rsp+20h] [rbp-98h]
  int v13; // [rsp+38h] [rbp-80h]
  int v14; // [rsp+38h] [rbp-80h]
  int v15; // [rsp+48h] [rbp-70h]
  int v16; // [rsp+48h] [rbp-70h]
  int v17; // [rsp+50h] [rbp-68h]
  int v18; // [rsp+50h] [rbp-68h]
  int v19; // [rsp+58h] [rbp-60h]
  int v20; // [rsp+58h] [rbp-60h]
  int v21; // [rsp+60h] [rbp-58h]
  int v22; // [rsp+60h] [rbp-58h]
  unsigned __int128 v23; // [rsp+70h] [rbp-48h] BYREF
  GUID v24; // [rsp+80h] [rbp-38h] BYREF

  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&SpinLock->QuadPart);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = v2;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  LowPart = SpinLock[15].LowPart;
  v7 = MicrosecondCount;
  v8 = MicrosecondCount * (unsigned __int128)0x624DD2F1A9FBE77uLL;
  v9 = (*((_QWORD *)&v8 + 1) + ((v7 - *((_QWORD *)&v8 + 1)) >> 1)) >> 9;
  if ( (LowPart & 2) != 0 )
  {
    if ( dword_1C021B774
      && (!TcpipTraceFiltersExist || (SpinLock[101].QuadPart & 0x80000000000000LL) != 0)
      && unk_1C0222705 < 0 )
    {
      v21 = 0;
      v19 = 0;
      v17 = 0;
      v15 = 0;
      v13 = 0;
      v23 = (unsigned __int64)SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_TCB_INJECT_FIN_FAILURE,
        (const GUID *)&v23,
        SpinLock,
        0LL,
        0LL,
        0LL,
        v13,
        0LL,
        v15,
        v17,
        v19,
        v21);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)&SpinLock->QuadPart, v4);
  }
  else
  {
    SpinLock[14].HighPart &= ~0x40u;
    SpinLock[15].LowPart = LowPart | 8;
    TcpAllowFin(SpinLock, *((__int64 *)&v8 + 1));
    if ( (LowPart & 8) == 0 )
    {
      if ( (SpinLock[15].LowPart & 0x10) != 0 )
      {
        TcpTcbReassemblyEmptyList((__int64)SpinLock);
        if ( dword_1C021B774 )
        {
          if ( (!TcpipTraceFiltersExist || (SpinLock[101].QuadPart & 0x80000000000000LL) != 0)
            && (unk_1C0222703 & 4) != 0 )
          {
            v12 = SpinLock[16].LowPart;
            v23 = (unsigned __int64)SpinLock;
            McTemplateK0pqqzq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_FLUSH_REASSEMBLY,
              (const GUID *)&v23,
              SpinLock,
              v12);
          }
        }
      }
      if ( (SpinLock[14].HighPart & 4) != 0 && !TcpTotalInOrderTcbInput(SpinLock) )
      {
        if ( TcpTcbReassemblyDsackPending(v10) )
        {
          TcpTcbHeaderSend(v11, 16, v4);
          return;
        }
        TcpDelayOrScheduleAck((__int64)v11, LockArray_high, v9, 1);
      }
    }
    if ( (SpinLock[14].HighPart & 0x800000) != 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&SpinLock->QuadPart);
      TcpFlushDelay(LockArray_high, v9);
    }
    else
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&SpinLock->QuadPart);
      TcpFlushNetBufferLists(LockArray_high);
    }
    KeLowerIrql(v4);
    if ( dword_1C021B774
      && (!TcpipTraceFiltersExist || (SpinLock[101].QuadPart & 0x80000000000000LL) != 0)
      && (unk_1C0222703 & 8) != 0 )
    {
      v22 = 0;
      v20 = 0;
      v18 = 0;
      v16 = 0;
      v14 = 0;
      *(_QWORD *)v24.Data4 = 0LL;
      *(_QWORD *)&v24.Data1 = SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_TCB_INJECT_FIN_COMPLETE,
        &v24,
        SpinLock,
        0LL,
        0LL,
        LockArray_high,
        v14,
        0LL,
        v16,
        v18,
        v20,
        v22);
    }
  }
}

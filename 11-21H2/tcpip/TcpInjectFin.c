/*
 * XREFs of TcpInjectFin @ 0x1C013AD7C
 * Callers:
 *     InetInspectInjectRemoteDisconnect @ 0x1C0129740 (InetInspectInjectRemoteDisconnect.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     TcpTcbHeaderSend @ 0x1C002E9F0 (TcpTcbHeaderSend.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     TcpAllowFin @ 0x1C00CCB2C (TcpAllowFin.c)
 *     TcpTotalInOrderTcbInput @ 0x1C00CCB7A (TcpTotalInOrderTcbInput.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x1C012E408 (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     TcpDelayOrScheduleAck @ 0x1C012E970 (TcpDelayOrScheduleAck.c)
 *     TcpTcbReassemblyDsackPending @ 0x1C012F3D0 (TcpTcbReassemblyDsackPending.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1C01348C4 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     TcpFlushDelay @ 0x1C013BC74 (TcpFlushDelay.c)
 *     TcpFlushNetBufferLists @ 0x1C013BE28 (TcpFlushNetBufferLists.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C01408A4 (TcpTcbReassemblyEmptyList.c)
 */

void __fastcall TcpInjectFin(PKSPIN_LOCK SpinLock)
{
  KIRQL v2; // al
  unsigned int LockArray_high; // r14d
  KIRQL v4; // si
  __int64 MicrosecondCount; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  __int16 v8; // r15
  __int64 v9; // rbp
  unsigned __int128 v10; // rax
  unsigned __int64 v11; // rbp
  __int64 v12; // rcx
  KSPIN_LOCK *v13; // rcx
  int v14; // [rsp+20h] [rbp-98h]
  int v15; // [rsp+28h] [rbp-90h]
  __int64 v16; // [rsp+38h] [rbp-80h]
  int v17; // [rsp+38h] [rbp-80h]
  int v18; // [rsp+38h] [rbp-80h]
  int v19; // [rsp+48h] [rbp-70h]
  int v20; // [rsp+48h] [rbp-70h]
  int v21; // [rsp+50h] [rbp-68h]
  int v22; // [rsp+50h] [rbp-68h]
  int v23; // [rsp+58h] [rbp-60h]
  int v24; // [rsp+58h] [rbp-60h]
  int v25; // [rsp+60h] [rbp-58h]
  int v26; // [rsp+60h] [rbp-58h]
  GUID v27; // [rsp+70h] [rbp-48h] BYREF
  GUID v28; // [rsp+80h] [rbp-38h] BYREF

  v2 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = v2;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v8 = *((_WORD *)SpinLock + 60);
  v9 = MicrosecondCount;
  v10 = (unsigned __int64)MicrosecondCount * (unsigned __int128)0x624DD2F1A9FBE77uLL;
  v11 = (*((_QWORD *)&v10 + 1) + ((unsigned __int64)(v9 - *((_QWORD *)&v10 + 1)) >> 1)) >> 9;
  if ( (v8 & 2) != 0 )
  {
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) && byte_1C0219085 < 0 )
    {
      v25 = 0;
      v23 = 0;
      v21 = 0;
      v19 = 0;
      v17 = 0;
      *(_QWORD *)v27.Data4 = 0LL;
      *(_QWORD *)&v27.Data1 = SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_TCB_INJECT_FIN_FAILURE,
        &v27,
        SpinLock,
        0LL,
        0LL,
        0LL,
        v17,
        0LL,
        v19,
        v21,
        v23,
        v25);
    }
    KeReleaseSpinLock(SpinLock, v4);
  }
  else
  {
    *((_DWORD *)SpinLock + 29) &= ~0x40u;
    *((_WORD *)SpinLock + 60) = v8 | 8;
    TcpAllowFin((__int64)SpinLock, *((__int64 *)&v10 + 1), v6, v7);
    if ( (v8 & 8) == 0 )
    {
      if ( (SpinLock[15] & 0x10) != 0 )
      {
        TcpTcbReassemblyEmptyList(SpinLock);
        if ( dword_1C02117B4 )
        {
          if ( (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) && (byte_1C0219083 & 4) != 0 )
          {
            v18 = 0;
            v15 = 0;
            v14 = *((_DWORD *)SpinLock + 31);
            *(_QWORD *)v27.Data4 = 0LL;
            *(_QWORD *)&v27.Data1 = SpinLock;
            McTemplateK0pqqzq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_FLUSH_REASSEMBLY,
              &v27,
              SpinLock,
              v14,
              v15,
              L"FIN injected",
              v18);
          }
        }
      }
      if ( (*((_DWORD *)SpinLock + 29) & 4) != 0 && !TcpTotalInOrderTcbInput(SpinLock) )
      {
        if ( TcpTcbReassemblyDsackPending(v12) )
        {
          TcpTcbHeaderSend(v13, 16, v4);
          return;
        }
        TcpDelayOrScheduleAck((__int64)v13, LockArray_high, v11, 1);
      }
    }
    if ( (*((_DWORD *)SpinLock + 29) & 0x800000) != 0 )
    {
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      TcpFlushDelay(LockArray_high, (unsigned int)v11);
    }
    else
    {
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      TcpFlushNetBufferLists(LockArray_high);
    }
    KeLowerIrql(v4);
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) && (byte_1C0219083 & 8) != 0 )
    {
      v26 = 0;
      v24 = 0;
      v22 = 0;
      v20 = 0;
      LODWORD(v16) = 0;
      *(_QWORD *)v28.Data4 = 0LL;
      *(_QWORD *)&v28.Data1 = SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_TCB_INJECT_FIN_COMPLETE,
        &v28,
        SpinLock,
        0LL,
        0LL,
        LockArray_high,
        v16,
        0LL,
        v20,
        v22,
        v24,
        v26);
    }
  }
}

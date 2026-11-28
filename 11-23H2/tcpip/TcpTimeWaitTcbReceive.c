/*
 * XREFs of TcpTimeWaitTcbReceive @ 0x1C00BDF70
 * Callers:
 *     TcpMatchReceive @ 0x1C0006C10 (TcpMatchReceive.c)
 * Callees:
 *     InetInspectReceiveTcpDatagram @ 0x1C000C030 (InetInspectReceiveTcpDatagram.c)
 *     TcpResetSend @ 0x1C0027DB4 (TcpResetSend.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C004B93C (TcpStartTimerTimeWaitTcb.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C0083D44 (TcpShutdownTimeWaitTcb.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00AC75C (TcpDereferenceTimeWaitTcb.c)
 *     TcpTimeWaitTcbSend @ 0x1C00BE104 (TcpTimeWaitTcbSend.c)
 *     TcpNetBufferListChainDelay @ 0x1C00BF52C (TcpNetBufferListChainDelay.c)
 *     TcpLogPacketDiscard @ 0x1C00C1304 (TcpLogPacketDiscard.c)
 *     TcpDiscardReceive @ 0x1C0151F80 (TcpDiscardReceive.c)
 */

char __fastcall TcpTimeWaitTcbReceive(__int64 a1, __int64 a2, __int64 *a3, __int64 a4)
{
  KSPIN_LOCK *v5; // rbp
  char v8; // r14
  char v9; // r15
  unsigned __int32 v10; // ebx
  __int64 v11; // rdx
  int v12; // r12d
  __int64 v13; // r8
  _QWORD *v14; // rbx
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // rcx
  int v19; // ebx
  __int64 v20; // rbx
  __int64 v21; // r8
  __int64 v22; // [rsp+30h] [rbp-58h]
  __int64 v23; // [rsp+38h] [rbp-50h]
  __int64 v24; // [rsp+90h] [rbp+8h]

  v5 = (KSPIN_LOCK *)(a2 + 56);
  v8 = 0;
  while ( 1 )
  {
    v24 = *(_QWORD *)(*a3 + 72);
    v9 = *(_BYTE *)(v24 + 13);
    v10 = _byteswap_ulong(*(_DWORD *)(v24 + 4));
    v12 = InetInspectReceiveTcpDatagram(
            0LL,
            0LL,
            *(_WORD *)(a1 + 24),
            *(_WORD *)(a2 + 74),
            *(_WORD *)(a2 + 76),
            0LL,
            *a3,
            0,
            4 * (*(unsigned __int8 *)(v24 + 12) >> 4),
            0LL);
    if ( (v12 & 0xFFFFFFFD) != 0 )
      break;
    KeReleaseSpinLockFromDpcLevel(v5);
    if ( v12 != 2 )
    {
      v14 = (_QWORD *)*a3;
      if ( !v12 )
      {
        TcpDiscardReceive(a1, (_DWORD)v14, *v14, 0, 0, -536853210);
        goto LABEL_18;
      }
      goto LABEL_17;
    }
LABEL_18:
    v17 = *(_QWORD *)*a3;
    *a3 = v17;
    if ( v17 == a4 )
      goto LABEL_19;
    KeAcquireSpinLockAtDpcLevel(v5);
    if ( !*(_BYTE *)(a2 + 69) )
    {
      KeReleaseSpinLockFromDpcLevel(v5);
      goto LABEL_19;
    }
  }
  if ( (v9 & 4) != 0 )
  {
    if ( v10 == *(_DWORD *)(a2 + 112) )
    {
      TcpShutdownTimeWaitTcb((PRTL_DYNAMIC_HASH_TABLE_ENTRY)a2);
      KeReleaseSpinLockFromDpcLevel(v5);
      v20 = *a3;
      LODWORD(v21) = HIDWORD(KeGetPcr()[1].LockArray);
      TcpNetBufferListChainDelay(*(_QWORD *)(*a3 + 8), *(_QWORD *)(*a3 + 8), v21);
      *(_QWORD *)(v20 + 8) = 0LL;
      *a3 = *(_QWORD *)*a3;
      goto LABEL_19;
    }
    TcpLogPacketDiscard(a1, *a3, 26LL, 3758114087LL);
    KeReleaseSpinLockFromDpcLevel(v5);
    goto LABEL_10;
  }
  if ( (v9 & 2) == 0 )
  {
    if ( (v9 & 0x10) != 0 )
    {
      if ( (v9 & 1) != 0 && v10 == *(_DWORD *)(a2 + 112) - 1 )
      {
        TcpStartTimerTimeWaitTcb(a2, v11, *(_DWORD *)(a1 + 172));
LABEL_9:
        TcpTimeWaitTcbSend(a2);
LABEL_10:
        v14 = (_QWORD *)*a3;
LABEL_17:
        LODWORD(v13) = HIDWORD(KeGetPcr()[1].LockArray);
        TcpNetBufferListChainDelay(v14[1], v14[1], v13);
        v14[1] = 0LL;
        goto LABEL_18;
      }
      if ( v10 != *(_DWORD *)(a2 + 112) )
        goto LABEL_9;
      KeReleaseSpinLockFromDpcLevel(v5);
      v15 = 3758114090LL;
    }
    else
    {
      KeReleaseSpinLockFromDpcLevel(v5);
      v15 = 3758114091LL;
    }
    goto LABEL_13;
  }
  v19 = v10 - *(_DWORD *)(a2 + 112);
  if ( (v9 & 0x3D) != 0 )
  {
    if ( v19 < 0 || v19 - 0x2000 >= 0 )
    {
      KeReleaseSpinLockFromDpcLevel(v5);
    }
    else
    {
      KeReleaseSpinLockFromDpcLevel(v5);
      LODWORD(v23) = 9;
      LOBYTE(v22) = *(_BYTE *)(*a3 + 16) & 1;
      TcpResetSend(0LL, v24, a1, *(_QWORD *)(*a3 + 32), *(_QWORD *)(*a3 + 24), *(_DWORD *)(*a3 + 20), v22, v23);
    }
    v16 = 27LL;
    v15 = 3758114088LL;
    goto LABEL_14;
  }
  KeReleaseSpinLockFromDpcLevel(v5);
  if ( v19 < 0 )
  {
    v15 = 3758114089LL;
LABEL_13:
    v16 = 28LL;
LABEL_14:
    TcpLogPacketDiscard(a1, *a3, v16, v15);
    goto LABEL_10;
  }
  v8 = 1;
LABEL_19:
  TcpDereferenceTimeWaitTcb((volatile signed __int32 *)a2);
  return v8;
}

/*
 * XREFs of TcpTimeWaitTcbReceive @ 0x1C00B3074
 * Callers:
 *     TcpMatchReceive @ 0x1C001FA60 (TcpMatchReceive.c)
 * Callees:
 *     InetInspectReceiveTcpDatagram @ 0x1C0024820 (InetInspectReceiveTcpDatagram.c)
 *     TcpNetBufferListChainDelay @ 0x1C0044A78 (TcpNetBufferListChainDelay.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C0066AF4 (TcpStartTimerTimeWaitTcb.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C00864BC (TcpShutdownTimeWaitTcb.c)
 *     TcpResetSend @ 0x1C008A690 (TcpResetSend.c)
 *     TcpLogPacketDiscard @ 0x1C008CA6C (TcpLogPacketDiscard.c)
 *     TcpTimeWaitTcbSend @ 0x1C00B3208 (TcpTimeWaitTcbSend.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00B3380 (TcpDereferenceTimeWaitTcb.c)
 *     TcpDiscardReceive @ 0x1C012EA3C (TcpDiscardReceive.c)
 */

char __fastcall TcpTimeWaitTcbReceive(__int64 a1, __int64 a2, __int64 *a3, __int64 a4)
{
  KSPIN_LOCK *v5; // rbp
  char v8; // r14
  char v9; // r15
  unsigned __int32 v10; // ebx
  __int64 v11; // rdx
  int v12; // r12d
  _QWORD *v13; // rbx
  int v14; // r9d
  unsigned int v15; // r8d
  __int64 v16; // rcx
  int v18; // ebx
  __int64 v19; // rbx
  __int64 v20; // [rsp+30h] [rbp-58h]
  __int64 v21; // [rsp+38h] [rbp-50h]
  __int64 v22; // [rsp+90h] [rbp+8h]

  v5 = (KSPIN_LOCK *)(a2 + 56);
  v8 = 0;
  while ( 1 )
  {
    v22 = *(_QWORD *)(*a3 + 72);
    v9 = *(_BYTE *)(v22 + 13);
    v10 = _byteswap_ulong(*(_DWORD *)(v22 + 4));
    v12 = InetInspectReceiveTcpDatagram(
            0LL,
            0LL,
            *(_WORD *)(a1 + 24),
            *(_WORD *)(a2 + 74),
            *(_WORD *)(a2 + 76),
            0LL,
            *a3,
            0,
            4 * (*(unsigned __int8 *)(v22 + 12) >> 4),
            0LL);
    if ( (v12 & 0xFFFFFFFD) != 0 )
      break;
    KeReleaseSpinLockFromDpcLevel(v5);
    if ( v12 != 2 )
    {
      v13 = (_QWORD *)*a3;
      if ( !v12 )
      {
        TcpDiscardReceive(a1, (_DWORD)v13, *v13, 0, 0, -536853210);
        goto LABEL_18;
      }
      goto LABEL_17;
    }
LABEL_18:
    v16 = *(_QWORD *)*a3;
    *a3 = v16;
    if ( v16 == a4 )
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
      TcpShutdownTimeWaitTcb((char *)a2);
      KeReleaseSpinLockFromDpcLevel(v5);
      v19 = *a3;
      TcpNetBufferListChainDelay(*(_QWORD *)(*a3 + 8), *(_QWORD *)(*a3 + 8), HIDWORD(KeGetPcr()[1].LockArray));
      *(_QWORD *)(v19 + 8) = 0LL;
      *a3 = *(_QWORD *)*a3;
      goto LABEL_19;
    }
    TcpLogPacketDiscard(a1, (_QWORD *)*a3, 0x1Au, -536853209);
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
        v13 = (_QWORD *)*a3;
LABEL_17:
        TcpNetBufferListChainDelay(v13[1], v13[1], HIDWORD(KeGetPcr()[1].LockArray));
        v13[1] = 0LL;
        goto LABEL_18;
      }
      if ( v10 != *(_DWORD *)(a2 + 112) )
        goto LABEL_9;
      KeReleaseSpinLockFromDpcLevel(v5);
      v14 = -536853206;
    }
    else
    {
      KeReleaseSpinLockFromDpcLevel(v5);
      v14 = -536853205;
    }
    goto LABEL_13;
  }
  v18 = v10 - *(_DWORD *)(a2 + 112);
  if ( (v9 & 0x3D) != 0 )
  {
    if ( v18 < 0 || v18 - 0x2000 >= 0 )
    {
      KeReleaseSpinLockFromDpcLevel(v5);
    }
    else
    {
      KeReleaseSpinLockFromDpcLevel(v5);
      LODWORD(v21) = 9;
      LOBYTE(v20) = *(_BYTE *)(*a3 + 16) & 1;
      TcpResetSend(0, v22, a1, *(_QWORD *)(*a3 + 32), *(_QWORD *)(*a3 + 24), *(_DWORD *)(*a3 + 20), v20, v21);
    }
    v15 = 27;
    v14 = -536853208;
    goto LABEL_14;
  }
  KeReleaseSpinLockFromDpcLevel(v5);
  if ( v18 < 0 )
  {
    v14 = -536853207;
LABEL_13:
    v15 = 28;
LABEL_14:
    TcpLogPacketDiscard(a1, (_QWORD *)*a3, v15, v14);
    goto LABEL_10;
  }
  v8 = 1;
LABEL_19:
  TcpDereferenceTimeWaitTcb(a2);
  return v8;
}

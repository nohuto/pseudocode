/*
 * XREFs of TcpPtoTimeout @ 0x1C00B4E24
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C0029B64 (TcpRetransmitTimeout.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C0004A58 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0004BA8 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpCleanupTcb @ 0x1C0015C3C (TcpCleanupTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C002DDA8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpBeginTcbSend @ 0x1C0035380 (TcpBeginTcbSend.c)
 *     IppSendDatagramsCommon @ 0x1C003CF50 (IppSendDatagramsCommon.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C004CD50 (CarAcquireCacheAwareReference.c)
 *     IppCleanupNeighbor @ 0x1C008B788 (IppCleanupNeighbor.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0144F48 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqu_EtwWriteTransfer @ 0x1C0145984 (McTemplateK0pqqqqqqu_EtwWriteTransfer.c)
 *     McTemplateK0pqqqxxii_EtwWriteTransfer @ 0x1C0145A5C (McTemplateK0pqqqxxii_EtwWriteTransfer.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 *     TcpComputeTailLossProbeTimeoutTcb @ 0x1C0145E08 (TcpComputeTailLossProbeTimeoutTcb.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C01CB6C4 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 */

char __fastcall TcpPtoTimeout(int *SpinLock)
{
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v3; // rbx
  KSPIN_LOCK *v4; // rsi
  unsigned __int64 v5; // rbx
  int v6; // r11d
  int v7; // r13d
  unsigned __int64 v8; // rbx
  char v9; // si
  unsigned int v10; // eax
  unsigned int v11; // r9d
  int v12; // ecx
  int v13; // r8d
  int v14; // r12d
  int v15; // r14d
  unsigned __int64 v16; // r15
  unsigned int v17; // ecx
  KSPIN_LOCK v18; // rdx
  unsigned __int64 v19; // r9
  __int64 *v20; // r8
  int v21; // r10d
  unsigned __int64 v22; // rax
  unsigned int v23; // eax
  unsigned int *v24; // r15
  __int64 v25; // r13
  __int64 v26; // rax
  int v27; // r14d
  __int16 v28; // r9
  unsigned int v29; // r11d
  _QWORD *v30; // r15
  int v31; // r10d
  PKSPIN_LOCK v32; // r8
  unsigned int v33; // esi
  unsigned int v34; // edx
  unsigned int v35; // edx
  unsigned int v36; // esi
  unsigned __int64 v37; // rcx
  int v38; // edx
  unsigned __int64 v39; // r14
  int v40; // eax
  int v41; // eax
  int v42; // ecx
  __int64 v43; // rbx
  __int64 (__fastcall *v44)(unsigned int *); // rax
  __int16 v45; // si
  KSPIN_LOCK v46; // r14
  _QWORD *v47; // rax
  __int64 *v48; // r8
  __int64 (__fastcall *v49)(__int64 *, _QWORD *); // rax
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r9
  __int64 v53; // rcx
  void (__fastcall *v54)(__int64); // rax
  unsigned int v56; // ecx
  unsigned int v57; // eax
  __int16 v58; // r9
  PKSPIN_LOCK *v59; // r14
  __int16 v60; // dx
  unsigned __int16 v61; // dx
  int v62; // [rsp+68h] [rbp-A0h] BYREF
  __int16 v63; // [rsp+6Ch] [rbp-9Ch] BYREF
  unsigned int v64; // [rsp+70h] [rbp-98h]
  __int128 v65; // [rsp+78h] [rbp-90h] BYREF
  __int128 v66; // [rsp+88h] [rbp-80h]
  __int64 v67; // [rsp+98h] [rbp-70h]
  int v68; // [rsp+A0h] [rbp-68h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v70[26]; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v71; // [rsp+198h] [rbp+90h] BYREF
  _QWORD v72[2]; // [rsp+1A8h] [rbp+A0h] BYREF
  _QWORD v73[2]; // [rsp+1B8h] [rbp+B0h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v64 = LockArray_high;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v3 = MEMORY[0xFFFFF78000000008];
    v4 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v4[3] )
    {
      v4[2] = TcpConvertPerformanceCounterToMicroseconds(
                (__int64)&TimerTable[51 * LockArray_high],
                MEMORY[0xFFFFF78000000008]);
      v4[3] = v3;
    }
    v5 = v4[2];
  }
  else
  {
    v5 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v6 = SpinLock[32];
  v7 = SpinLock[34];
  v63 = 0;
  v65 = 0LL;
  v66 = 0LL;
  LOBYTE(v62) = 0;
  LODWORD(v67) = 0;
  v8 = v5 / 0x3E8;
  v9 = 16;
  if ( v6 == v7 )
    return 0;
  v10 = SpinLock[38];
  v11 = SpinLock[114];
  v12 = SpinLock[42];
  v13 = SpinLock[33];
  if ( v10 >= v11 )
    v10 = SpinLock[114];
  v68 = SpinLock[114];
  v14 = v13 + v12;
  if ( (int)(v13 + v12 - (v10 + v6)) >= 0 )
    v14 = v10 + v6;
  v15 = v14 - v12;
  if ( v14 - v12 - v6 < 0 )
    v15 = v6;
  if ( (TcpThFlags[SpinLock[27]] & 1) != 0 && v14 == v11 + v6 )
    v9 = 17;
  if ( v15 == v13 )
  {
    v24 = 0LL;
  }
  else
  {
    v16 = *((_QWORD *)SpinLock + 57);
    v67 = 0LL;
    v17 = v15 - v6;
    v65 = 0LL;
    LODWORD(v65) = v15;
    v66 = 0LL;
    if ( *((__int16 *)SpinLock + 62) >= 0 && v17 )
      --v17;
    v18 = *((_QWORD *)SpinLock + 58);
    *((_QWORD *)&v65 + 1) = v18;
    if ( v18 )
    {
      v19 = *(_QWORD *)(v18 + 24);
      *(_QWORD *)&v66 = v19;
      v20 = *(__int64 **)(v18 + 8);
      *((_QWORD *)&v66 + 1) = v20;
      v21 = *(_DWORD *)(v18 + 16);
      LODWORD(v67) = v21;
    }
    else
    {
      v21 = v67;
      v20 = (__int64 *)*((_QWORD *)&v66 + 1);
      v19 = v66;
    }
    v22 = v17;
    if ( v17 >= v16 )
    {
      *((_QWORD *)&v65 + 1) = 0LL;
    }
    else
    {
      while ( v22 >= v19 )
      {
        v18 = *(_QWORD *)v18;
        v17 -= v66;
        *((_QWORD *)&v65 + 1) = v18;
        v22 = v17;
        v19 = *(_QWORD *)(v18 + 24);
        *(_QWORD *)&v66 = v19;
        v20 = *(__int64 **)(v18 + 8);
        *((_QWORD *)&v66 + 1) = v20;
        v21 = *(_DWORD *)(v18 + 16);
        LODWORD(v67) = v21;
      }
      if ( v17 )
      {
        *(_QWORD *)&v66 = v19 - v17;
        v23 = *((_DWORD *)v20 + 10) - v21;
        if ( v17 >= v23 )
        {
          do
          {
            v20 = (__int64 *)*v20;
            v17 -= v23;
            v23 = *((_DWORD *)v20 + 10);
          }
          while ( v17 >= v23 );
          *((_QWORD *)&v66 + 1) = v20;
          LODWORD(v67) = v17;
        }
        else
        {
          LODWORD(v67) = v17 + v21;
        }
      }
    }
    LOBYTE(v11) = v68;
    v24 = (unsigned int *)&v65;
  }
  if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && byte_1C0221742 < 0 )
  {
    v72[1] = 0LL;
    v72[0] = SpinLock;
    McTemplateK0pqqqqqqu_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      1,
      (unsigned int)v72,
      (_DWORD)SpinLock,
      v6,
      v7,
      v11,
      v15,
      v14,
      v9 & 1,
      v9);
  }
  if ( (SpinLock[196] & 2) != 0 )
    ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 117) + 16LL) + 136LL);
  v25 = v64;
  SpinLock[29] |= 0x80000u;
  v26 = TcpBeginTcbSend((__int64)SpinLock, v24, v14 - v15, v9, (__int64)&v63, (__int64)&v62, v25, v8, 0LL, 0LL);
  v27 = SpinLock[33];
  v28 = *((_WORD *)SpinLock + 62) | 0x80;
  v29 = v27 - SpinLock[32];
  v30 = (_QWORD *)v26;
  SpinLock[29] &= ~0x80000u;
  v31 = SpinLock[27];
  v32 = (PKSPIN_LOCK)*((unsigned __int8 *)SpinLock + 760);
  *((_WORD *)SpinLock + 62) = v28;
  if ( v31 < 4 )
  {
    v36 = *((unsigned __int16 *)SpinLock + 394) << (char)v32;
  }
  else
  {
    v33 = *((unsigned __int16 *)SpinLock + 393);
    v34 = (SpinLock[181] + ((unsigned int)SpinLock[180] >> 3)) / 0x3E8;
    if ( v33 <= v34 )
      v33 = (SpinLock[181] + ((unsigned int)SpinLock[180] >> 3)) / 0x3E8;
    v35 = v34 + 56;
    v36 = v33 << (char)v32;
    if ( v35 > v36 )
      v36 = v35;
  }
  v37 = (unsigned int)SpinLock[195];
  if ( (unsigned int)(v37 - 1) <= 0xFFFFFFFD && (v38 = SpinLock[189], (unsigned int)v37 < v38 + v36) )
  {
    v36 = v37 - v38;
  }
  else if ( v31 < 4 && *((_WORD *)SpinLock + 394) == 1000 && *((_BYTE *)SpinLock + 797) == 4 )
  {
    v37 = (unsigned int)SpinLock[189];
    if ( (unsigned int)v37 + v36 > 0x5208 )
      v36 = 21000 - v37;
  }
  if ( v36 > 0xEA60 )
    v36 = 60000;
  LOBYTE(v37) = ((v28 & 0x80) == 0) & (*((_BYTE *)SpinLock + 805) >> 6);
  if ( !(_BYTE)v37 || v27 != SpinLock[34] || (SpinLock[30] & 0xC0000) == 0x40000 || (_BYTE)v32 || v31 < 4 )
    goto LABEL_38;
  v56 = SpinLock[38];
  if ( v56 >= SpinLock[50] )
    v56 = SpinLock[50];
  if ( v56 <= v29 || (v37 = *((_QWORD *)SpinLock + 57)) != 0 && v37 <= v29 )
  {
    v57 = TcpComputeTailLossProbeTimeoutTcb(SpinLock);
    if ( v36 >= v57 )
      v36 = v57;
    *((_WORD *)SpinLock + 62) = v58 & 0xFF9F | 0x20;
    if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) )
    {
      v71 = 0LL;
      if ( byte_1C0221742 < 0 )
      {
        v71 = (unsigned __int64)SpinLock;
        McTemplateK0pq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_TAIL_LOSS_PROBE_EVENT, &v71, SpinLock, 1);
      }
    }
  }
  else
  {
LABEL_38:
    *((_WORD *)SpinLock + 62) = v28 & 0xFF9F;
  }
  SpinLock[189] += v36;
  v39 = *((_QWORD *)SpinLock + 7);
  v40 = SpinLock[29];
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (v40 & 8) == 0 )
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v37);
  v41 = v36 + v8;
  if ( v36 + (_DWORD)v8 != SpinLock[297] )
  {
    if ( !v41 )
      v41 = 1;
    SpinLock[297] = v41;
    v42 = SpinLock[296];
    if ( !v42 || v41 - v42 < 0 )
    {
      v59 = TcpGetAndWriteLockPartitionAtDpcLevel(v39, &LockHandle);
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(v59[8]) )
        RtlResumeTimerWheel(v59[8], (unsigned int)v8);
      if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v59[8], SpinLock + 292) )
        TcpPartitionUpdateNextExpirationTick((__int64)v59, SpinLock[296]);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
  }
  if ( (byte_1C0221742 & 8) != 0 )
  {
    v32 = TimerTable;
    v60 = TimerTable[51 * v25 + 4];
    v61 = v60 ? v60 - 1 : 2;
    if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) )
    {
      v73[1] = 0LL;
      v73[0] = SpinLock;
      McTemplateK0pqqqxxii_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        51 * v25 + v61,
        (unsigned int)v73,
        (_DWORD)SpinLock,
        0,
        v36,
        v25,
        TimerTable[51 * v25 + 3],
        TimerTable[51 * v25 + 2],
        TimerTable[51 * v25 + 5 + v61],
        TimerTable[51 * v25 + 8 + v61]);
    }
  }
  if ( !v30 )
  {
    if ( byte_1C0221743 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v32,
        L"Tail Loss Probe NBL (TCP)");
    return 0;
  }
  v43 = *((_QWORD *)SpinLock + 116);
  if ( v43 )
  {
    v44 = *(__int64 (__fastcall **)(unsigned int *))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 120LL);
    if ( v44 == IpNlpReferenceNextHop )
    {
      if ( *(_DWORD *)v43 == 1634496585 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v43 + 32), 1);
      }
      else if ( *(_DWORD *)v43 == 1701736521 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v43 + 4), 1u);
      }
    }
    else
    {
      v44(*((unsigned int **)SpinLock + 116));
    }
  }
  _InterlockedAdd(SpinLock + 26, 1u);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  v45 = v63 & 2;
  v46 = *((_QWORD *)SpinLock + 2);
  memset(v70, 0, 0xC8uLL);
  v70[3] = *((_QWORD *)SpinLock + 115);
  LOWORD(v70[7]) = 6;
  v70[1] = *((_QWORD *)SpinLock + 114);
  v70[2] = SpinLock + 28;
  HIDWORD(v70[7]) = (unsigned __int8)v62;
  v70[4] = *((_QWORD *)SpinLock + 3);
  HIDWORD(v70[6]) = *((unsigned __int16 *)SpinLock + 87);
  HIDWORD(v70[8]) = SpinLock[113];
  v70[5] = v43;
  do
  {
    v47 = v30;
    v70[0] = v30;
    if ( v30[20] || v30[40] )
    {
      LOWORD(v70[6]) = -1;
    }
    else
    {
      LOWORD(v70[6]) = 16;
      LOWORD(v70[8]) = v45;
    }
    v30 = (_QWORD *)*v30;
    *v47 = 0LL;
    v48 = *(__int64 **)(v46 + 40);
    v49 = *(__int64 (__fastcall **)(__int64 *, _QWORD *))(*(_QWORD *)(v46 + 48) + 16LL);
    if ( v49 == IpNlpSendDatagrams )
    {
      v50 = *v48;
      v51 = *(unsigned __int16 *)(v48[5] + 4) + 7LL;
      *(_DWORD *)(v70[0] + 136LL) &= ~0x2000000u;
      v52 = 9 * v51;
      v53 = v48[5];
      if ( (*(_BYTE *)(v53 + 14) & 0x10) != 0 )
        IppSendDatagramsCommon(0LL, *(_BYTE *)(v53 + 14), *v48, *(_QWORD *)(v50 + 8 * v52 + 64), v70);
      else
        IppSendDatagramsCommon(0LL, *(_BYTE *)(v53 + 14), *v48, v70[1], v70);
    }
    else
    {
      v49(*(__int64 **)(v46 + 40), v70);
    }
  }
  while ( v30 );
  if ( v43 )
  {
    v54 = *(void (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 128LL);
    if ( (char *)v54 == (char *)IpNlpDereferenceNextHop )
    {
      if ( *(_DWORD *)v43 == 1634496585 )
      {
        IppDereferenceLocalAddress(v43);
      }
      else if ( *(_DWORD *)v43 == 1701736521 )
      {
        if ( *(_DWORD *)(v43 + 4) == 2 && (*(_BYTE *)(v43 + 69) & 9) == 8 )
        {
          _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v43 + 8) + 316LL), 1u);
          _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v43 + 8) + 344LL) + 56LL), 1u);
        }
        if ( *(int *)(v43 + 4) <= 0 )
LABEL_136:
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v43 + 4), 0xFFFFFFFF) == 1 )
          IppCleanupNeighbor((_QWORD *)v43);
      }
    }
    else
    {
      v54(v43);
    }
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( !SpinLock[26] )
    goto LABEL_136;
  if ( _InterlockedExchangeAdd(SpinLock + 26, 0xFFFFFFFF) == 1 )
    TcpCleanupTcb((__int64)SpinLock);
  return 1;
}

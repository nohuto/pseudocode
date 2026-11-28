/*
 * XREFs of TcpPtoTimeout @ 0x1C0064A24
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C00648A4 (TcpRetransmitTimeout.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C001CFB8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpBeginTcbSend @ 0x1C0029690 (TcpBeginTcbSend.c)
 *     IppSendDatagramsCommon @ 0x1C0031AE0 (IppSendDatagramsCommon.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0064820 (TcpPartitionUpdateNextExpirationTick.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     TcpCleanupTcb @ 0x1C0071858 (TcpCleanupTcb.c)
 *     IppCleanupNeighbor @ 0x1C0093E70 (IppCleanupNeighbor.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C00AEBAC (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0pqqqxxii_EtwWriteTransfer @ 0x1C012E330 (McTemplateK0pqqqxxii_EtwWriteTransfer.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqu_EtwWriteTransfer @ 0x1C0133A94 (McTemplateK0pqqqqqqu_EtwWriteTransfer.c)
 *     TcpTimelineWriteTail @ 0x1C0143F50 (TcpTimelineWriteTail.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C01C2EA0 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 */

char __fastcall TcpPtoTimeout(int *SpinLock)
{
  unsigned int LockArray_high; // ecx
  unsigned __int64 v3; // rbx
  KSPIN_LOCK v4; // rbx
  KSPIN_LOCK *v5; // rsi
  int v6; // r9d
  int v7; // r11d
  char v8; // r14
  unsigned __int64 v9; // rbx
  unsigned int v10; // eax
  int v11; // edx
  unsigned int v12; // r13d
  int v13; // r8d
  int v14; // r12d
  int v15; // esi
  __int128 *v16; // r15
  unsigned __int64 v17; // r15
  unsigned int v18; // ecx
  KSPIN_LOCK v19; // rdx
  unsigned __int64 v20; // r9
  __int64 *v21; // r8
  int v22; // r10d
  unsigned __int64 v23; // rax
  unsigned int v24; // eax
  unsigned int v25; // r13d
  int MicrosecondCount; // eax
  __int64 v27; // rax
  unsigned __int64 v28; // r8
  _QWORD *v29; // r15
  __int64 v30; // rdx
  unsigned int v31; // esi
  unsigned int v32; // esi
  unsigned int v33; // eax
  __int64 v34; // rcx
  KSPIN_LOCK v35; // r14
  int v36; // eax
  int v37; // ecx
  __int64 v38; // r14
  __int64 v39; // r9
  __int16 v40; // dx
  unsigned __int16 v41; // dx
  KSPIN_LOCK v43; // rbx
  __int64 (__fastcall *v44)(); // rax
  KSPIN_LOCK v45; // r14
  __int16 v46; // si
  _QWORD *v47; // rax
  __int64 *v48; // r8
  __int64 (__fastcall *v49)(); // rax
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r9
  __int64 v53; // rcx
  void (__fastcall *v54)(KSPIN_LOCK); // rax
  int v55; // eax
  char v56; // al
  int v57; // [rsp+68h] [rbp-A0h] BYREF
  int v58; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v59; // [rsp+70h] [rbp-98h]
  unsigned int v60; // [rsp+74h] [rbp-94h]
  __int128 v61; // [rsp+78h] [rbp-90h] BYREF
  __int128 v62; // [rsp+88h] [rbp-80h]
  __int64 v63; // [rsp+98h] [rbp-70h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v65[26]; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v66[2]; // [rsp+188h] [rbp+80h] BYREF
  _QWORD v67[2]; // [rsp+198h] [rbp+90h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v60 = LockArray_high;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v4 = MEMORY[0xFFFFF78000000008];
    v5 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v5[3] )
    {
      v5[2] = TcpConvertPerformanceCounterToMicroseconds(
                (__int64)&TimerTable[51 * LockArray_high],
                MEMORY[0xFFFFF78000000008]);
      v5[3] = v4;
    }
    v3 = v5[2];
  }
  else
  {
    v3 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v6 = SpinLock[33];
  v7 = SpinLock[31];
  LOWORD(v58) = 0;
  v61 = 0LL;
  v62 = 0LL;
  LOBYTE(v57) = 0;
  LODWORD(v63) = 0;
  v8 = 16;
  v9 = v3 / 0x3E8;
  v59 = v6;
  if ( v7 == v6 )
    return 0;
  v10 = SpinLock[37];
  v11 = SpinLock[41];
  v12 = SpinLock[86];
  v13 = SpinLock[32];
  if ( v10 >= v12 )
    v10 = SpinLock[86];
  v14 = v13 + v11;
  if ( (int)(v13 + v11 - (v10 + v7)) >= 0 )
    v14 = v10 + v7;
  v15 = v14 - v11;
  if ( v14 - v11 - v7 < 0 )
    v15 = v7;
  if ( (TcpThFlags[SpinLock[27]] & 1) != 0 && v14 == v7 + v12 )
    v8 = 17;
  if ( v15 == v13 )
  {
    v16 = 0LL;
  }
  else
  {
    v17 = *((_QWORD *)SpinLock + 43);
    v63 = 0LL;
    v18 = v15 - v7;
    v61 = 0LL;
    LODWORD(v61) = v15;
    v62 = 0LL;
    if ( *((__int16 *)SpinLock + 61) >= 0 && v18 )
      --v18;
    v19 = *((_QWORD *)SpinLock + 44);
    *((_QWORD *)&v61 + 1) = v19;
    if ( v19 )
    {
      v20 = *(_QWORD *)(v19 + 24);
      *(_QWORD *)&v62 = v20;
      v21 = *(__int64 **)(v19 + 8);
      *((_QWORD *)&v62 + 1) = v21;
      v22 = *(_DWORD *)(v19 + 16);
      LODWORD(v63) = v22;
    }
    else
    {
      v22 = v63;
      v21 = (__int64 *)*((_QWORD *)&v62 + 1);
      v20 = v62;
    }
    v23 = v18;
    if ( v18 < v17 )
    {
      while ( v23 >= v20 )
      {
        v19 = *(_QWORD *)v19;
        v18 -= v62;
        *((_QWORD *)&v61 + 1) = v19;
        v23 = v18;
        v20 = *(_QWORD *)(v19 + 24);
        *(_QWORD *)&v62 = v20;
        v21 = *(__int64 **)(v19 + 8);
        *((_QWORD *)&v62 + 1) = v21;
        v22 = *(_DWORD *)(v19 + 16);
        LODWORD(v63) = v22;
      }
      if ( v18 )
      {
        *(_QWORD *)&v62 = v20 - v18;
        v24 = *((_DWORD *)v21 + 10) - v22;
        if ( v18 >= v24 )
        {
          do
          {
            v21 = (__int64 *)*v21;
            v18 -= v24;
            v24 = *((_DWORD *)v21 + 10);
          }
          while ( v18 >= v24 );
          *((_QWORD *)&v62 + 1) = v21;
          LODWORD(v63) = v18;
        }
        else
        {
          LODWORD(v63) = v18 + v22;
        }
      }
    }
    else
    {
      *((_QWORD *)&v61 + 1) = 0LL;
    }
    LOBYTE(v6) = v59;
    v16 = &v61;
  }
  if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || (*((_BYTE *)SpinLock + 710) & 0x80) != 0) && byte_1C0219082 < 0 )
  {
    v66[1] = 0LL;
    v66[0] = SpinLock;
    McTemplateK0pqqqqqqu_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      1,
      (unsigned int)v66,
      (_DWORD)SpinLock,
      v7,
      v6,
      v12,
      v15,
      v14,
      v8 & 1,
      v8);
  }
  if ( (SpinLock[170] & 2) != 0 )
    ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 104) + 16LL) + 136LL);
  v25 = v60;
  if ( (*((_BYTE *)SpinLock + 702) & 0x40) == 0 )
  {
    MicrosecondCount = TcpQueryMicrosecondCount(v60, 0);
    TcpTimelineWriteTail(
      (_DWORD)SpinLock + 920,
      v15,
      MicrosecondCount,
      (unsigned int)(v15 - SpinLock[33]) >> 31,
      SpinLock[156]);
  }
  SpinLock[29] |= 0x80000u;
  v27 = TcpBeginTcbSend(
          (__int64)SpinLock,
          v16,
          v14 - v15,
          v8,
          (__int64)&v58,
          (unsigned __int8 *)&v57,
          v25,
          v9,
          0LL,
          0LL);
  SpinLock[29] &= ~0x80000u;
  *((_WORD *)SpinLock + 61) |= 0x80u;
  v29 = (_QWORD *)v27;
  if ( !SpinLock[291] )
  {
    v30 = (unsigned int)SpinLock[27];
    if ( _bittest16((const signed __int16 *)SpinLock + 60, 0xDu) )
    {
      v31 = SpinLock[158];
    }
    else if ( (int)v30 >= 4 )
    {
      v31 = *((unsigned __int16 *)SpinLock + 341);
      if ( v31 <= (SpinLock[155] + ((unsigned int)SpinLock[154] >> 3)) >> 10 )
        v31 = (SpinLock[155] + ((unsigned int)SpinLock[154] >> 3)) >> 10;
    }
    else
    {
      v31 = *((unsigned __int16 *)SpinLock + 342);
    }
    v32 = v31 << *((_BYTE *)SpinLock + 656);
    if ( (int)v30 >= 4 )
    {
      v33 = *((unsigned __int16 *)SpinLock + 344) + 1;
      if ( v32 < v33 )
        v32 += v33;
    }
    v34 = (unsigned int)SpinLock[169];
    if ( (unsigned int)(v34 - 1) > 0xFFFFFFFD
      || (v28 = (unsigned int)SpinLock[163], (unsigned int)v34 >= (unsigned int)v28 + v32) )
    {
      if ( (int)v30 < 4 && *((_WORD *)SpinLock + 342) == 1000 && *((_BYTE *)SpinLock + 693) == 4 )
      {
        v34 = (unsigned int)SpinLock[163];
        v30 = 21000LL;
        if ( (unsigned int)v34 + v32 > 0x5208 )
          v32 = 21000 - v34;
      }
    }
    else
    {
      v32 = v34 - v28;
    }
    LockHandle.LockQueue = 0LL;
    if ( v32 > 0xEA60 )
      v32 = 60000;
    *((_WORD *)SpinLock + 61) &= 0xFF9Fu;
    SpinLock[163] += v32;
    v35 = *((_QWORD *)SpinLock + 7);
    *(_QWORD *)&LockHandle.OldIrql = 0LL;
    if ( (SpinLock[29] & 8) == 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v34, v30);
    v36 = v32 + v9;
    if ( v32 + (_DWORD)v9 != SpinLock[291] )
    {
      if ( !v36 )
        v36 = 1;
      SpinLock[291] = v36;
      v37 = SpinLock[290];
      if ( !v37 || v36 - v37 < 0 )
      {
        v38 = TcpGetAndWriteLockPartitionAtDpcLevel(v35, &LockHandle);
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v38 + 64)) )
          RtlResumeTimerWheel(*(_QWORD *)(v38 + 64), (unsigned int)v9);
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v38 + 64), SpinLock + 286) )
          TcpPartitionUpdateNextExpirationTick(v38, SpinLock[290]);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
    }
    if ( (byte_1C0219082 & 8) != 0 )
    {
      v28 = (unsigned __int64)TimerTable;
      v39 = 51LL * v25;
      v40 = TimerTable[v39 + 4];
      v41 = v40 ? v40 - 1 : 2;
      if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) )
      {
        v67[1] = 0LL;
        v67[0] = SpinLock;
        McTemplateK0pqqqxxii_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          51 * v25 + v41,
          (unsigned int)v67,
          (_DWORD)SpinLock,
          0,
          v32,
          v25,
          TimerTable[v39 + 3],
          TimerTable[v39 + 2],
          TimerTable[51 * v25 + 5 + v41],
          TimerTable[51 * v25 + 8 + v41]);
      }
    }
  }
  if ( !v29 )
  {
    if ( byte_1C0219083 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v28,
        L"Tail Loss Probe NBL (TCP)");
    return 0;
  }
  v43 = *((_QWORD *)SpinLock + 103);
  if ( v43 )
  {
    v44 = *(__int64 (__fastcall **)())(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 120LL);
    if ( v44 == IpNlpReferenceNextHop )
    {
      if ( *(_DWORD *)v43 == 1634496585 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v43 + 32), 1LL);
      }
      else if ( *(_DWORD *)v43 == 1701736521 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v43 + 4), 1u);
      }
    }
    else
    {
      ((void (__fastcall *)(_QWORD))v44)(*((_QWORD *)SpinLock + 103));
    }
  }
  _InterlockedAdd(SpinLock + 26, 1u);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  v45 = *((_QWORD *)SpinLock + 2);
  v46 = v58 & 2;
  memset(v65, 0, 0xC8uLL);
  v65[3] = *((_QWORD *)SpinLock + 102);
  LOWORD(v65[7]) = 6;
  v65[1] = *((_QWORD *)SpinLock + 101);
  v65[2] = SpinLock + 28;
  HIDWORD(v65[7]) = (unsigned __int8)v57;
  v65[4] = *((_QWORD *)SpinLock + 3);
  HIDWORD(v65[6]) = *((unsigned __int16 *)SpinLock + 85);
  HIDWORD(v65[8]) = SpinLock[85];
  v65[5] = v43;
  do
  {
    v47 = v29;
    v65[0] = v29;
    if ( v29[20] || v29[40] )
    {
      LOWORD(v65[6]) = -1;
    }
    else
    {
      LOWORD(v65[6]) = 16;
      LOWORD(v65[8]) = v46;
    }
    v29 = (_QWORD *)*v29;
    *v47 = 0LL;
    v48 = *(__int64 **)(v45 + 40);
    v49 = *(__int64 (__fastcall **)())(*(_QWORD *)(v45 + 48) + 16LL);
    if ( v49 == IpNlpSendDatagrams )
    {
      v50 = *v48;
      v51 = *(unsigned __int16 *)(v48[5] + 4) + 7LL;
      *(_DWORD *)(v65[0] + 136LL) &= ~0x2000000u;
      v52 = 9 * v51;
      v53 = v48[5];
      if ( (*(_BYTE *)(v53 + 14) & 0x10) != 0 )
        IppSendDatagramsCommon(0LL, *(_BYTE *)(v53 + 14), *v48, *(_QWORD *)(v50 + 8 * v52 + 64), v65);
      else
        IppSendDatagramsCommon(0LL, *(_BYTE *)(v53 + 14), *v48, v65[1], v65);
    }
    else
    {
      ((void (__fastcall *)(_QWORD, _QWORD *))v49)(*(_QWORD *)(v45 + 40), v65);
    }
  }
  while ( v29 );
  if ( v43 )
  {
    v54 = *(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 128LL);
    if ( (char *)v54 != (char *)IpNlpDereferenceNextHop )
    {
      v54(v43);
      goto LABEL_119;
    }
    if ( *(_DWORD *)v43 == 1634496585 )
    {
      IppDereferenceLocalAddress(v43);
      goto LABEL_119;
    }
    if ( *(_DWORD *)v43 != 1701736521 )
      goto LABEL_119;
    v55 = *(_DWORD *)(v43 + 4);
    if ( v55 == 2 )
    {
      v56 = *(_BYTE *)(v43 + 69);
      if ( (v56 & 1) != 0 || (v56 & 8) == 0 )
      {
LABEL_115:
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v43 + 4), 0xFFFFFFFF) == 1 )
          IppCleanupNeighbor(v43);
        goto LABEL_119;
      }
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v43 + 8) + 316LL), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v43 + 8) + 344LL) + 56LL), 1u);
      v55 = *(_DWORD *)(v43 + 4);
    }
    if ( v55 <= 0 )
      goto LABEL_120;
    goto LABEL_115;
  }
LABEL_119:
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( !SpinLock[26] )
LABEL_120:
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd(SpinLock + 26, 0xFFFFFFFF) == 1 )
    TcpCleanupTcb(SpinLock);
  return 1;
}

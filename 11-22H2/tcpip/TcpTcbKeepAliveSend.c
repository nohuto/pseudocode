/*
 * XREFs of TcpTcbKeepAliveSend @ 0x1C00B5CE0
 * Callers:
 *     TcpReceive @ 0x1C0005DC0 (TcpReceive.c)
 *     TcpDeliverInput @ 0x1C0032030 (TcpDeliverInput.c)
 *     TcpTcbSend @ 0x1C0033AD0 (TcpTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C0039710 (TcpTcbHeaderSend.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C003A190 (TcpPeriodicTimeoutHandler.c)
 *     TcpOutputTcbDelay @ 0x1C0153308 (TcpOutputTcbDelay.c)
 * Callees:
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0004BA8 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpCleanupTcb @ 0x1C0015C3C (TcpCleanupTcb.c)
 *     TcpTotalAvailableTcbInput @ 0x1C00280E0 (TcpTotalAvailableTcbInput.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C002DDA8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0030CA0 (TcpUpdatePathInfoTcb.c)
 *     IppSendDatagramsCommon @ 0x1C003CF50 (IppSendDatagramsCommon.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C004CD50 (CarAcquireCacheAwareReference.c)
 *     IppCleanupNeighbor @ 0x1C008B788 (IppCleanupNeighbor.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00DC04E (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqxxii_EtwWriteTransfer @ 0x1C0145A5C (McTemplateK0pqqqxxii_EtwWriteTransfer.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C01469A0 (TcpipTransferActivityIDToNBL.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C01CB6C4 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 */

void __fastcall TcpTcbKeepAliveSend(PKSPIN_LOCK SpinLock, __int64 *a2)
{
  __int64 *v2; // r15
  PKSPIN_LOCK v3; // rdi
  bool v4; // zf
  _DWORD *v5; // rdx
  __int64 v6; // rcx
  unsigned int LockArray_high; // r12d
  KSPIN_LOCK v8; // rbx
  KSPIN_LOCK *v9; // rsi
  unsigned __int64 v10; // rbx
  int v11; // esi
  KSPIN_LOCK v12; // r13
  unsigned __int64 v13; // rbx
  int v14; // eax
  int v15; // ecx
  __int16 v16; // r15
  char *v17; // rsi
  PKSPIN_LOCK v18; // r14
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  _QWORD *v27; // r15
  __int64 v28; // rsi
  __int64 v29; // r13
  KSPIN_LOCK v30; // rbx
  KSPIN_LOCK v31; // rbx
  int v32; // r14d
  int v33; // eax
  __int64 v34; // rcx
  __int64 *v35; // r14
  unsigned int v36; // esi
  unsigned int v37; // ebx
  unsigned int v38; // ebx
  __int64 v39; // rcx
  char *v40; // rax
  char *v41; // r10
  char v42; // r9
  int v43; // edx
  unsigned int v44; // ecx
  int v45; // eax
  int v46; // edx
  unsigned int v47; // ecx
  __int64 v48; // rbx
  __int64 (__fastcall *v49)(unsigned int *); // rax
  _QWORD *v50; // rsi
  KSPIN_LOCK v51; // r14
  int v52; // eax
  _QWORD *v53; // rax
  __int64 *v54; // r8
  __int64 (__fastcall *v55)(__int64 *, _QWORD *); // rax
  __int64 v56; // r9
  __int64 v57; // rcx
  __int64 v58; // rdx
  void (__fastcall *v59)(__int64); // rax
  PKSPIN_LOCK v60; // r14
  __int64 v61; // r10
  __int16 v62; // cx
  unsigned __int16 v63; // cx
  void *v64; // r12
  int v65; // eax
  int v66; // r9d
  unsigned int v67; // r8d
  unsigned int v68; // ecx
  signed int v69; // r8d
  _DWORD *v70; // r9
  int v71; // edx
  unsigned int v72; // r11d
  unsigned int v73; // r10d
  unsigned int v74; // eax
  unsigned int v75; // edx
  int v76; // r8d
  unsigned int v77; // edx
  unsigned int v78; // ecx
  int BugCheckOnFailure; // [rsp+20h] [rbp-E0h]
  ULONG Priority[2]; // [rsp+28h] [rbp-D8h]
  char v81; // [rsp+60h] [rbp-A0h]
  __int64 v82; // [rsp+68h] [rbp-98h] BYREF
  __int64 *v83; // [rsp+70h] [rbp-90h]
  __int64 v84; // [rsp+78h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v86; // [rsp+98h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v87; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v88[26]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v89; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD v90[2]; // [rsp+1B0h] [rbp+B0h] BYREF

  *((_DWORD *)SpinLock + 29) &= ~0x8000u;
  v2 = &v82;
  v3 = SpinLock;
  v82 = 0LL;
  if ( a2 )
    v2 = a2;
  v4 = (*((_BYTE *)SpinLock + 802) & 4) == 0;
  v83 = v2;
  if ( v4 && !_bittest((const signed __int32 *)SpinLock + 204, 8u) || *((_DWORD *)SpinLock + 301) )
  {
    if ( v2 != &v82 )
      return;
    goto LABEL_94;
  }
  v5 = (_DWORD *)SpinLock[3];
  if ( v5[7] != *((_DWORD *)SpinLock + 44)
    || (v6 = *(unsigned int *)(**(_QWORD **)(*(_QWORD *)v5 + 8LL) + 20LL), v5[6] != (_DWORD)v6) )
  {
    TcpUpdatePathInfoTcb((__int64)v3, 0LL, 0LL);
  }
  if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *((char *)v3 + 814) < 0) )
  {
    v89 = 0LL;
    if ( (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
    {
      BugCheckOnFailure = *((_DWORD *)v3 + 32);
      v89 = (unsigned __int64)v3;
      McTemplateK0pqq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECTION_KEEPALIVE,
        (unsigned int)&v89,
        (_DWORD)v3,
        BugCheckOnFailure,
        0);
    }
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( _bittest64(&TcpStartedModules, 8u) )
  {
    v8 = MEMORY[0xFFFFF78000000008];
    v9 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v9[3] )
    {
      v9[2] = TcpConvertPerformanceCounterToMicroseconds(
                (__int64)&TimerTable[51 * LockArray_high],
                MEMORY[0xFFFFF78000000008]);
      v9[3] = v8;
    }
    v10 = v9[2];
  }
  else
  {
    v10 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v11 = *((_DWORD *)v3 + 194);
  v12 = v3[7];
  memset(&LockHandle, 0, sizeof(LockHandle));
  v81 = v11;
  v13 = v10 / 0x3E8;
  if ( (*((_DWORD *)v3 + 29) & 8) == 0 )
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v6);
  v14 = v11 + v13;
  if ( v11 + (_DWORD)v13 != *((_DWORD *)v3 + 301) )
  {
    if ( !v14 )
      v14 = 1;
    *((_DWORD *)v3 + 301) = v14;
    v15 = *((_DWORD *)v3 + 296);
    if ( !v15 || v14 - v15 < 0 )
    {
      v16 = PartitionCount;
      v17 = (char *)PartitionTable + 192 * (v12 % (unsigned __int16)PartitionCount);
      v18 = *(PKSPIN_LOCK *)v17;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v17, &LockHandle);
      while ( *((_DWORD *)v18 + 2) )
        ;
      while ( v16 != PartitionCount )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v16 = PartitionCount;
        v17 = (char *)PartitionTable + 192 * (v12 % (unsigned __int16)PartitionCount);
        v60 = *(PKSPIN_LOCK *)v17;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v17, &LockHandle);
        while ( *((_DWORD *)v60 + 2) )
          ;
      }
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v17 + 8)) )
        RtlResumeTimerWheel(*((_QWORD *)v17 + 8), (unsigned int)v13);
      if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v17 + 8), v3 + 146) )
        TcpPartitionUpdateNextExpirationTick((__int64)v17, *((_DWORD *)v3 + 296));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      LOBYTE(v11) = v81;
      v2 = v83;
    }
  }
  if ( (byte_1C0221742 & 8) != 0 )
  {
    v61 = 51LL * LockArray_high;
    v62 = TimerTable[v61 + 4];
    v63 = v62 ? v62 - 1 : 2;
    if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *((char *)v3 + 814) < 0) )
    {
      v90[1] = 0LL;
      v90[0] = v3;
      McTemplateK0pqqqxxii_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        LockArray_high,
        (unsigned int)v90,
        (_DWORD)v3,
        4,
        v11,
        LockArray_high,
        TimerTable[v61 + 3],
        TimerTable[v61 + 2],
        TimerTable[51 * LockArray_high + 5 + v63],
        TimerTable[51 * LockArray_high + 8 + v63]);
    }
  }
  *(_QWORD *)Priority = 0LL;
  v19 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpSendNetBufferListPool, 260LL, 21LL);
  *v2 = v19;
  if ( !v19 )
  {
    if ( v2 != &v82 )
      return;
    SpinLock = v3;
LABEL_94:
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    return;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v21, v20, v22, v23) )
  {
    v25 = *(_QWORD *)(*v2 + 16);
    *(_QWORD *)(*(unsigned __int16 *)(v25 + 10) + v25 + 16) = 0LL;
  }
  v27 = (_QWORD *)*v2;
  v28 = 0LL;
  v29 = v27[1];
  v27[26] = *((unsigned int *)v3 + 14);
  v30 = v3[114];
  if ( v30 )
  {
    v31 = v30 + 632;
    if ( *(_QWORD *)(v31 + 24) )
    {
      memset(&v86, 0, sizeof(v86));
      _InterlockedIncrement((volatile signed __int32 *)(v31 + 8));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v31) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v31 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v31, &v86);
        _InterlockedIncrement((volatile signed __int32 *)(v31 + 8));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v86);
      }
      v25 = *(_QWORD *)(v31 + 24);
      if ( !v25 || (*(_DWORD *)(v31 + 16) & 0x20) != 0 )
        goto LABEL_43;
      if ( *(_QWORD *)(v25 + 8) )
        v25 += 16LL;
      v28 = *(_QWORD *)v25;
      v32 = 0;
      v84 = 0LL;
      if ( v28 )
      {
        while ( 1 )
        {
          v33 = dword_1C021DEC0;
          if ( (dword_1C021DEC0 & 1) != 0 )
            break;
          v25 = (unsigned int)(dword_1C021DEC0 + 2);
          if ( v33 == _InterlockedCompareExchange(&dword_1C021DEC0, v25, dword_1C021DEC0) )
          {
            v34 = *(_QWORD *)(qword_1C021DEB8 + 8);
            v84 = v28;
            v32 = (*(__int64 (__fastcall **)(__int64 *))(v34 + 40))(&v84);
            v25 = (unsigned int)_InterlockedExchangeAdd(&dword_1C021DEC0, 0xFFFFFFFE);
            if ( (_DWORD)v25 == 3 )
            {
              memset(&v87, 0, sizeof(v87));
              v64 = *(void **)(qword_1C021DEB8 + 24);
              *(_QWORD *)(qword_1C021DEB8 + 24) = 0LL;
              KeAcquireInStackQueuedSpinLock(&qword_1C021DEC8, &v87);
              while ( dword_1C021DED0 )
                ;
              qword_1C021DEB8 = 0LL;
              KeReleaseInStackQueuedSpinLock(&v87);
              NmrClientDetachProviderComplete(v64);
            }
            goto LABEL_42;
          }
        }
      }
      else
      {
LABEL_42:
        if ( v32 >= 0 )
        {
LABEL_43:
          _InterlockedDecrement((volatile signed __int32 *)(v31 + 8));
          goto LABEL_44;
        }
      }
      v28 = 0LL;
      goto LABEL_43;
    }
  }
LABEL_44:
  v27[21] = v28;
  if ( v3[141] && (unsigned __int8)NetioNrtIsPktTaggingEnabled(v25, v24, v26) )
    v27[35] = *(_QWORD *)(v3[141] + 88);
  v35 = v83;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
    TcpipTransferActivityIDToNBL(*v83, v3, 24LL);
  v36 = *((_DWORD *)v3 + 32) - 1;
  if ( (*((_DWORD *)v3 + 29) & 0x800) != 0 )
  {
    v65 = TcpTotalAvailableTcbInput((__int64)v3);
    v37 = *((_DWORD *)v3 + 138);
    v68 = v67 - v65;
    v69 = v67 >> 1;
    if ( (unsigned int)v69 >= *((_DWORD *)v3 + 42) )
      v69 = *((_DWORD *)v3 + 42);
    if ( (int)(v68 - v37) >= v69 )
    {
      *((_DWORD *)v3 + 138) = v68;
      v37 = v68;
    }
    *((_DWORD *)v3 + 29) = v66 & 0xFFFFF7FF;
  }
  else
  {
    v37 = *((_DWORD *)v3 + 138);
  }
  if ( (*((_BYTE *)v3 + 806) & 0x40) != 0 )
  {
    v70 = (_DWORD *)v3[48];
    v71 = v70[23];
    v72 = v70[27];
    if ( v71 + v72 <= v70[28] )
      v72 = v70[28] - v71;
    v73 = 2 * *((unsigned __int16 *)v3 + 83);
    v70[28] = v72;
    v74 = v73;
    v70[23] = 0;
    if ( v73 <= v72 )
      v74 = v72;
    if ( v74 < v37 )
    {
      v37 = v72;
      if ( v73 > v72 )
        v37 = v73;
    }
    *((_DWORD *)v3 + 138) = v37;
  }
  v38 = v37 >> *((_BYTE *)v3 + 813);
  v39 = *(_QWORD *)(v29 + 8);
  if ( v38 > 0xFFFF )
    LOWORD(v38) = -1;
  if ( (*(_BYTE *)(v39 + 10) & 5) != 0 )
    v40 = *(char **)(v39 + 24);
  else
    v40 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v39, 0, MmCached, 0LL, 0, 0x40000000u);
  v41 = &v40[*(unsigned int *)(v29 + 16)];
  v42 = 0;
  *(_WORD *)v41 = *((_WORD *)v3 + 56);
  *((_WORD *)v41 + 1) = *((_WORD *)v3 + 57);
  *((_DWORD *)v41 + 1) = _byteswap_ulong(v36);
  *((_DWORD *)v41 + 2) = _byteswap_ulong(*((_DWORD *)v3 + 134));
  v43 = *((_DWORD *)v3 + 204);
  if ( (v43 & 0x1000) == 0 )
    goto LABEL_57;
  v44 = *((_DWORD *)v3 + 204);
  if ( (v43 & 0x4000) != 0 )
  {
    if ( *((int *)v3 + 27) >= 4 )
    {
      if ( (int)(v36 - *((_DWORD *)v3 + 34) + 1) <= 0 || (v3[15] & 0x20) != 0 )
        goto LABEL_56;
      v44 = v43 & 0xFFFFBFFF;
      *((_DWORD *)v3 + 204) = v43 & 0xFFFFBFFF;
    }
    v42 = 0x80;
  }
LABEL_56:
  if ( (v44 & 0x2000) != 0 )
  {
    v42 |= 0x40u;
    if ( (v3[100] & 7) == 3 && *((int *)v3 + 27) >= 4 )
    {
      v75 = *((_DWORD *)v3 + 59);
      if ( !v75 )
      {
LABEL_142:
        *((_DWORD *)v3 + 204) = v44 & 0xFFFFDFFF;
        goto LABEL_57;
      }
      v76 = *((_DWORD *)v3 + 188);
      if ( *((_DWORD *)v3 + 134) - v76 >= v75 )
      {
        *((_DWORD *)v3 + 59) = 0;
        goto LABEL_142;
      }
      v77 = v76 - *((_DWORD *)v3 + 134) + v75;
      *((_DWORD *)v3 + 59) = v77;
      if ( !v77 )
        goto LABEL_142;
    }
  }
LABEL_57:
  *((_DWORD *)v41 + 4) = 0;
  v41[13] = v42 | 0x10;
  *((_WORD *)v41 + 7) = __ROR2__(v38, 8);
  v41[12] = 80;
  v41[20] = 0;
  v45 = *((_DWORD *)v3 + 204);
  if ( (v45 & 0x1000) != 0
    && (v46 = *((_DWORD *)v3 + 30), (v46 & 0x20) == 0 && (v45 & 0x10000) == 0)
    && ((v46 & 1) != 0 || (int)(v36 - *((_DWORD *)v3 + 34) + 1) > 0) )
  {
    v78 = *(_DWORD *)(v29 + 92) & 0xFFFFFFFC | 2;
    *(_DWORD *)(v29 + 92) = v78;
    v47 = v78 & 0xFFFFFFEF;
  }
  else
  {
    *(_DWORD *)(v29 + 92) &= 0xFFFFFFFC;
    v47 = *(_DWORD *)(v29 + 92) ^ (*(_DWORD *)(v29 + 92) ^ (*((_DWORD *)v3 + 204) >> 8)) & 0x10;
  }
  *(_DWORD *)(v29 + 92) = v47;
  if ( v35 == &v82 )
  {
    v48 = v3[116];
    if ( v48 )
    {
      v49 = *(__int64 (__fastcall **)(unsigned int *))(*(_QWORD *)(v3[2] + 48) + 120LL);
      if ( v49 == IpNlpReferenceNextHop )
      {
        if ( *(_DWORD *)v48 == 1634496585 )
        {
          CarAcquireCacheAwareReference(*(_QWORD *)(v48 + 32), 1);
        }
        else if ( *(_DWORD *)v48 == 1701736521 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v48 + 4));
        }
      }
      else
      {
        v49((unsigned int *)v3[116]);
      }
    }
    _InterlockedIncrement((volatile signed __int32 *)v3 + 26);
    KeReleaseSpinLockFromDpcLevel(v3);
    v50 = (_QWORD *)*v35;
    v51 = v3[2];
    memset(v88, 0, 0xC8uLL);
    v88[3] = v3[115];
    LOWORD(v88[7]) = 6;
    v88[1] = v3[114];
    v88[4] = v3[3];
    HIDWORD(v88[6]) = *((unsigned __int16 *)v3 + 87);
    v52 = *((_DWORD *)v3 + 113);
    v88[2] = v3 + 14;
    HIDWORD(v88[8]) = v52;
    HIDWORD(v88[7]) = 21;
    v88[5] = v48;
    do
    {
      v53 = v50;
      v88[0] = v50;
      if ( v50[20] || v50[40] )
      {
        LOWORD(v88[6]) = -1;
      }
      else
      {
        LOWORD(v88[6]) = 16;
        LOWORD(v88[8]) = 0;
      }
      v50 = (_QWORD *)*v50;
      *v53 = 0LL;
      v54 = *(__int64 **)(v51 + 40);
      v55 = *(__int64 (__fastcall **)(__int64 *, _QWORD *))(*(_QWORD *)(v51 + 48) + 16LL);
      if ( v55 == IpNlpSendDatagrams )
      {
        v56 = 9 * (*(unsigned __int16 *)(v54[5] + 4) + 7LL);
        v57 = *v54;
        *(_DWORD *)(v88[0] + 136LL) &= ~0x2000000u;
        v58 = v54[5];
        if ( (*(_BYTE *)(v58 + 14) & 0x10) != 0 )
          IppSendDatagramsCommon(
            0LL,
            *(_BYTE *)(v58 + 14),
            *v54,
            *(_QWORD *)(v57 + 8 * v56 + 64),
            v88,
            *(_QWORD *)Priority);
        else
          IppSendDatagramsCommon(0LL, *(_BYTE *)(v58 + 14), *v54, v88[1], v88, *(_QWORD *)Priority);
      }
      else
      {
        v55(*(__int64 **)(v51 + 40), v88);
      }
    }
    while ( v50 );
    if ( v48 )
    {
      v59 = *(void (__fastcall **)(__int64))(*(_QWORD *)(v3[2] + 48) + 128LL);
      if ( (char *)v59 == (char *)IpNlpDereferenceNextHop )
      {
        if ( *(_DWORD *)v48 == 1634496585 )
        {
          IppDereferenceLocalAddress(v48);
        }
        else if ( *(_DWORD *)v48 == 1701736521 )
        {
          if ( *(_DWORD *)(v48 + 4) == 2 && (*(_BYTE *)(v48 + 69) & 9) == 8 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v48 + 8) + 316LL));
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v48 + 8) + 344LL) + 56LL));
          }
          if ( *(int *)(v48 + 4) <= 0 )
            goto LABEL_153;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v48 + 4), 0xFFFFFFFF) == 1 )
            IppCleanupNeighbor((_QWORD *)v48);
        }
      }
      else
      {
        v59(v48);
      }
    }
    if ( *((_DWORD *)v3 + 26) )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v3 + 26, 0xFFFFFFFF) == 1 )
        TcpCleanupTcb((__int64)v3);
      return;
    }
LABEL_153:
    KeBugCheck(0x1Cu);
  }
}

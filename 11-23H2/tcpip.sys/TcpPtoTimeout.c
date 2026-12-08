/*
 * XREFs of TcpPtoTimeout
 * Callers:
 *     TcpRetransmitTimeout
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     CarAcquireCacheAwareReference
 *     IppCleanupNeighbor
 *     IppDereferenceLocalAddress
 *     IppSendDatagramsCommon
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateK0pqqqqqqu_EtwWriteTransfer
 *     McTemplateK0pqqqxxii_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     memset
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     TcpBeginTcbSend
 *     TcpCleanupTcb
 *     TcpComputeTailLossProbeTimeoutTcb
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpGetAndWriteLockPartitionAtDpcLevel
 *     TcpPartitionUpdateNextExpirationTick
 */

char __fastcall TcpPtoTimeout(PKSPIN_LOCK SpinLock)
{
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK *v3; // rsi
  unsigned __int64 v4; // rbx
  int v5; // r11d
  int v6; // r13d
  unsigned __int64 v7; // rbx
  char v8; // si
  unsigned int v9; // eax
  unsigned int v10; // r9d
  int v11; // ecx
  int v12; // r8d
  int v13; // r12d
  int v14; // r14d
  unsigned __int64 v15; // r15
  unsigned int v16; // ecx
  KSPIN_LOCK v17; // rdx
  unsigned __int64 v18; // r9
  __int64 *v19; // r8
  int v20; // r10d
  unsigned __int64 v21; // rax
  unsigned int v22; // eax
  __int128 *v23; // r15
  __int64 v24; // r13
  __int64 v25; // rax
  int v26; // r14d
  __int16 v27; // r9
  unsigned int v28; // r11d
  _QWORD *v29; // r15
  int v30; // r10d
  __int64 v31; // r8
  unsigned int v32; // esi
  unsigned int v33; // edx
  unsigned int v34; // edx
  unsigned int v35; // esi
  unsigned int v36; // ecx
  int v37; // edx
  unsigned __int64 v38; // r14
  int v39; // eax
  int v40; // eax
  int v41; // ecx
  __int64 v42; // rbx
  signed __int64 (__fastcall *v43)(unsigned int *); // rax
  __int64 v44; // rsi
  KSPIN_LOCK v45; // r14
  _QWORD *v46; // rax
  __int64 *v47; // r8
  __int64 (__fastcall *v48)(__int64 *, _QWORD *); // rax
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r9
  __int64 v52; // rcx
  void (__fastcall *v53)(_DWORD *); // rax
  int v55; // ecx
  unsigned int v56; // ecx
  unsigned __int64 v57; // rcx
  unsigned int v58; // eax
  __int16 v59; // r9
  PKSPIN_LOCK *v60; // r14
  __int16 v61; // dx
  unsigned __int16 v62; // dx
  __int64 v63; // [rsp+28h] [rbp-E0h]
  __int64 v64; // [rsp+30h] [rbp-D8h]
  __int64 v65; // [rsp+38h] [rbp-D0h]
  int v66; // [rsp+68h] [rbp-A0h] BYREF
  __int16 v67; // [rsp+6Ch] [rbp-9Ch] BYREF
  unsigned int v68; // [rsp+70h] [rbp-98h]
  __int128 v69; // [rsp+78h] [rbp-90h] BYREF
  __int128 v70; // [rsp+88h] [rbp-80h]
  __int64 v71; // [rsp+98h] [rbp-70h]
  unsigned int v72; // [rsp+A0h] [rbp-68h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v74[26]; // [rsp+C8h] [rbp-40h] BYREF
  unsigned __int128 v75; // [rsp+198h] [rbp+90h] BYREF
  unsigned __int128 v76; // [rsp+1A8h] [rbp+A0h] BYREF
  GUID v77; // [rsp+1B8h] [rbp+B0h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v68 = LockArray_high;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v3 = &TimerTable[51 * LockArray_high];
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != v3[3] )
    {
      v3[2] = TcpConvertPerformanceCounterToMicroseconds(
                (__int64)&TimerTable[51 * LockArray_high],
                *(__int64 *)&SharedUserData.InterruptTime.LowPart);
      v3[3] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    v4 = v3[2];
  }
  else
  {
    v4 = TcpConvertPerformanceCounterToMicroseconds(0LL, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
  }
  v5 = *((_DWORD *)SpinLock + 32);
  v6 = *((_DWORD *)SpinLock + 34);
  v67 = 0;
  v69 = 0LL;
  v70 = 0LL;
  LOBYTE(v66) = 0;
  LODWORD(v71) = 0;
  v7 = v4 / 0x3E8;
  v8 = 16;
  if ( v5 == v6 )
  {
    return 0;
  }
  v9 = *((_DWORD *)SpinLock + 38);
  v10 = *((_DWORD *)SpinLock + 114);
  v11 = *((_DWORD *)SpinLock + 42);
  v12 = *((_DWORD *)SpinLock + 33);
  if ( v9 >= v10 )
  {
    v9 = *((_DWORD *)SpinLock + 114);
  }
  v72 = *((_DWORD *)SpinLock + 114);
  v13 = v12 + v11;
  if ( (int)(v12 + v11 - (v9 + v5)) >= 0 )
  {
    v13 = v9 + v5;
  }
  v14 = v13 - v11;
  if ( v13 - v11 - v5 < 0 )
  {
    v14 = v5;
  }
  if ( (TcpThFlags[*((int *)SpinLock + 27)] & 1) != 0 && v13 == v10 + v5 )
  {
    v8 = 17;
  }
  if ( v14 == v12 )
  {
    v23 = 0LL;
  }
  else
  {
    v15 = SpinLock[57];
    v71 = 0LL;
    v16 = v14 - v5;
    v69 = 0LL;
    LODWORD(v69) = v14;
    v70 = 0LL;
    if ( *((__int16 *)SpinLock + 62) >= 0 && v16 )
    {
      --v16;
    }
    v17 = SpinLock[58];
    *((_QWORD *)&v69 + 1) = v17;
    if ( v17 )
    {
      v18 = *(_QWORD *)(v17 + 24);
      *(_QWORD *)&v70 = v18;
      v19 = *(__int64 **)(v17 + 8);
      *((_QWORD *)&v70 + 1) = v19;
      v20 = *(_DWORD *)(v17 + 16);
      LODWORD(v71) = v20;
    }
    else
    {
      v20 = v71;
      v19 = (__int64 *)*((_QWORD *)&v70 + 1);
      v18 = v70;
    }
    v21 = v16;
    if ( v16 >= v15 )
    {
      *((_QWORD *)&v69 + 1) = 0LL;
    }
    else
    {
      while ( v21 >= v18 )
      {
        v17 = *(_QWORD *)v17;
        v16 -= v70;
        *((_QWORD *)&v69 + 1) = v17;
        v21 = v16;
        v18 = *(_QWORD *)(v17 + 24);
        *(_QWORD *)&v70 = v18;
        v19 = *(__int64 **)(v17 + 8);
        *((_QWORD *)&v70 + 1) = v19;
        v20 = *(_DWORD *)(v17 + 16);
        LODWORD(v71) = v20;
      }
      if ( v16 )
      {
        *(_QWORD *)&v70 = v18 - v16;
        v22 = *((_DWORD *)v19 + 10) - v20;
        if ( v16 >= v22 )
        {
          do
          {
            v19 = (__int64 *)*v19;
            v16 -= v22;
            v22 = *((_DWORD *)v19 + 10);
          }
          while ( v16 >= v22 );
          *((_QWORD *)&v70 + 1) = v19;
          LODWORD(v71) = v16;
        }
        else
        {
          LODWORD(v71) = v16 + v20;
        }
      }
    }
    v10 = v72;
    v23 = &v69;
  }
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && unk_1C0222702 < 0 )
  {
    v76 = (unsigned __int64)SpinLock;
    McTemplateK0pqqqqqqu_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      1LL,
      (const GUID *)&v76,
      SpinLock,
      v5,
      v6,
      v10,
      v14,
      v13,
      v8 & 1,
      v8);
  }
  if ( (SpinLock[98] & 2) != 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(SpinLock[117] + 16) + 136LL);
  }
  v24 = v68;
  *((_DWORD *)SpinLock + 29) |= 0x80000u;
  v25 = TcpBeginTcbSend((__int64)SpinLock, (__int64)v23, v13 - v14, v8, (__int64)&v67, (__int64)&v66, v24, v7, 0LL, 0LL);
  v26 = *((_DWORD *)SpinLock + 33);
  v27 = *((_WORD *)SpinLock + 62) | 0x80;
  v28 = v26 - *((_DWORD *)SpinLock + 32);
  v29 = (_QWORD *)v25;
  *((_DWORD *)SpinLock + 29) &= ~0x80000u;
  v30 = *((_DWORD *)SpinLock + 27);
  v31 = *((unsigned __int8 *)SpinLock + 760);
  *((_WORD *)SpinLock + 62) = v27;
  if ( v30 < 4 )
  {
    v35 = *((unsigned __int16 *)SpinLock + 394) << v31;
  }
  else
  {
    v32 = *((unsigned __int16 *)SpinLock + 393);
    v33 = (*((_DWORD *)SpinLock + 181) + (*((_DWORD *)SpinLock + 180) >> 3)) / 0x3E8u;
    if ( v32 <= v33 )
    {
      v32 = (*((_DWORD *)SpinLock + 181) + (*((_DWORD *)SpinLock + 180) >> 3)) / 0x3E8u;
    }
    v34 = v33 + 56;
    v35 = v32 << v31;
    if ( v34 > v35 )
    {
      v35 = v34;
    }
  }
  v36 = *((_DWORD *)SpinLock + 195);
  if ( v36 - 1 <= 0xFFFFFFFD && (v37 = *((_DWORD *)SpinLock + 189), v36 < v37 + v35) )
  {
    v35 = v36 - v37;
  }
  else if ( v30 < 4 && *((_WORD *)SpinLock + 394) == 1000 && *((_BYTE *)SpinLock + 797) == 4 )
  {
    v55 = *((_DWORD *)SpinLock + 189);
    if ( v55 + v35 > 0x5208 )
    {
      v35 = 21000 - v55;
    }
  }
  if ( v35 > 0xEA60 )
  {
    v35 = 60000;
  }
  if ( (((v27 & 0x80) == 0) & (*((_BYTE *)SpinLock + 805) >> 6)) == 0
    || v26 != *((_DWORD *)SpinLock + 34)
    || (SpinLock[15] & 0xC0000) == 0x40000
    || (_BYTE)v31
    || v30 < 4 )
  {
    goto LABEL_38;
  }
  v56 = *((_DWORD *)SpinLock + 38);
  if ( v56 >= *((_DWORD *)SpinLock + 50) )
  {
    v56 = *((_DWORD *)SpinLock + 50);
  }
  if ( v56 <= v28 || (v57 = SpinLock[57]) != 0 && v57 <= v28 )
  {
    v58 = TcpComputeTailLossProbeTimeoutTcb(SpinLock);
    if ( v35 >= v58 )
    {
      v35 = v58;
    }
    *((_WORD *)SpinLock + 62) = v59 & 0xFF9F | 0x20;
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) )
    {
      v75 = 0LL;
      if ( unk_1C0222702 < 0 )
      {
        v75 = (unsigned __int64)SpinLock;
        LODWORD(v63) = 1;
        McTemplateK0pq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_TAIL_LOSS_PROBE_EVENT,
          (const GUID *)&v75,
          SpinLock,
          v63);
      }
    }
  }
  else
  {
LABEL_38:
    *((_WORD *)SpinLock + 62) = v27 & 0xFF9F;
  }
  *((_DWORD *)SpinLock + 189) += v35;
  v38 = SpinLock[7];
  v39 = *((_DWORD *)SpinLock + 29);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (v39 & 8) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v40 = v35 + v7;
  if ( v35 + (_DWORD)v7 != *((_DWORD *)SpinLock + 297) )
  {
    if ( !v40 )
    {
      v40 = 1;
    }
    *((_DWORD *)SpinLock + 297) = v40;
    v41 = *((_DWORD *)SpinLock + 296);
    if ( !v41 || v40 - v41 < 0 )
    {
      v60 = TcpGetAndWriteLockPartitionAtDpcLevel(v38, &LockHandle);
      if ( (unsigned __int8)RtlIsTimerWheelSuspended((__int64)v60[8]) )
      {
        RtlResumeTimerWheel((__int64)v60[8], (unsigned int)v7);
      }
      if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart((__int64)v60[8], (__int64)(SpinLock + 146)) )
      {
        TcpPartitionUpdateNextExpirationTick((__int64)v60, *((_DWORD *)SpinLock + 296));
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
  }
  if ( (unk_1C0222702 & 8) != 0 )
  {
    v31 = (__int64)TimerTable;
    v61 = TimerTable[51 * v24 + 4];
    v62 = v61 ? v61 - 1 : 2;
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) )
    {
      *(_QWORD *)v77.Data4 = 0LL;
      *(_QWORD *)&v77.Data1 = SpinLock;
      LODWORD(v65) = v24;
      LODWORD(v64) = v35;
      LODWORD(v63) = 0;
      McTemplateK0pqqqxxii_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        51 * v24 + v62,
        &v77,
        SpinLock,
        v63,
        v64,
        v65,
        TimerTable[51 * v24 + 3],
        TimerTable[51 * v24 + 2],
        TimerTable[51 * v24 + 5 + v62],
        TimerTable[51 * v24 + 8 + v62]);
    }
  }
  if ( !v29 )
  {
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v31,
        L"Tail Loss Probe NBL (TCP)");
    }
    return 0;
  }
  v42 = SpinLock[116];
  if ( v42 )
  {
    v43 = *(signed __int64 (__fastcall **)(unsigned int *))(*(_QWORD *)(SpinLock[2] + 48) + 120LL);
    if ( v43 == IpNlpReferenceNextHop )
    {
      if ( *(_DWORD *)v42 == 1634496585 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v42 + 32), 1);
      }
      else if ( *(_DWORD *)v42 == 1701736521 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v42 + 4), 1u);
      }
    }
    else
    {
      v43((unsigned int *)SpinLock[116]);
    }
  }
  _InterlockedAdd((volatile signed __int32 *)SpinLock + 26, 1u);
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  v44 = v67 & 2;
  v45 = SpinLock[2];
  memset(v74, 0, 0xC8uLL);
  v74[3] = SpinLock[115];
  LOWORD(v74[7]) = 6;
  v74[1] = SpinLock[114];
  v74[2] = SpinLock + 14;
  HIDWORD(v74[7]) = (unsigned __int8)v66;
  v74[4] = SpinLock[3];
  HIDWORD(v74[6]) = *((unsigned __int16 *)SpinLock + 87);
  HIDWORD(v74[8]) = *((_DWORD *)SpinLock + 113);
  v74[5] = v42;
  do
  {
    v46 = v29;
    v74[0] = v29;
    if ( v29[20] || v29[40] )
    {
      LOWORD(v74[6]) = -1;
    }
    else
    {
      LOWORD(v74[6]) = 16;
      LOWORD(v74[8]) = v44;
    }
    v29 = (_QWORD *)*v29;
    *v46 = 0LL;
    v47 = *(__int64 **)(v45 + 40);
    v48 = *(__int64 (__fastcall **)(__int64 *, _QWORD *))(*(_QWORD *)(v45 + 48) + 16LL);
    if ( v48 == IpNlpSendDatagrams )
    {
      v49 = *v47;
      v50 = *(unsigned __int16 *)(v47[5] + 4) + 7LL;
      *(_DWORD *)(v74[0] + 136LL) &= ~0x2000000u;
      v51 = 9 * v50;
      v52 = v47[5];
      if ( (*(_BYTE *)(v52 + 14) & 0x10) != 0 )
      {
        IppSendDatagramsCommon(0LL, *(_BYTE *)(v52 + 14), *v47, *(_QWORD *)(v49 + 8 * v51 + 64), v74);
      }
      else
      {
        IppSendDatagramsCommon(0LL, *(_BYTE *)(v52 + 14), *v47, v74[1], v74);
      }
    }
    else
    {
      v48(*(__int64 **)(v45 + 40), v74);
    }
  }
  while ( v29 );
  if ( v42 )
  {
    v53 = *(void (__fastcall **)(_DWORD *))(*(_QWORD *)(SpinLock[2] + 48) + 128LL);
    if ( v53 == IpNlpDereferenceNextHop )
    {
      if ( *(_DWORD *)v42 == 1634496585 )
      {
        IppDereferenceLocalAddress(v42);
      }
      else if ( *(_DWORD *)v42 == 1701736521 )
      {
        if ( *(_DWORD *)(v42 + 4) == 2 && (*(_BYTE *)(v42 + 69) & 9) == 8 )
        {
          _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v42 + 8) + 316LL), 1u);
          _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v42 + 8) + 344LL) + 56LL), 1u);
        }
        if ( *(int *)(v42 + 4) <= 0 )
        {
LABEL_136:
          KeBugCheck(0x1Cu);
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v42 + 4), 0xFFFFFFFF) == 1 )
        {
          IppCleanupNeighbor((_QWORD *)v42);
        }
      }
    }
    else
    {
      v53((_DWORD *)v42);
    }
  }
  KeAcquireSpinLockAtDpcLevel(SpinLock);
  if ( !*((_DWORD *)SpinLock + 26) )
  {
    goto LABEL_136;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
  {
    TcpCleanupTcb((__int64)SpinLock);
  }
  return 1;
}

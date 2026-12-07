/*
 * XREFs of TcpTcbKeepAliveSend
 * Callers:
 *     TcpDeliverInput
 *     TcpOutputTcbDelay
 *     TcpPeriodicTimeoutHandler
 *     TcpReceive
 *     TcpTcbHeaderSend
 *     TcpTcbSend
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     CarAcquireCacheAwareReference
 *     IppCleanupNeighbor
 *     IppDereferenceLocalAddress
 *     IppSendDatagramsCommon
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqqqxxii_EtwWriteTransfer
 *     memset
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     TcpCleanupTcb
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpipTransferActivityIDToNBL
 *     TcpPartitionUpdateNextExpirationTick
 *     TcpTotalAvailableTcbInput
 *     TcpUpdatePathInfoTcb
 */

void __fastcall TcpTcbKeepAliveSend(__int64 SpinLock, __int64 *a2)
{
  __int64 *v2; // r15
  PKSPIN_LOCK v3; // rdi
  bool v4; // zf
  _DWORD *v5; // rdx
  unsigned int LockArray_high; // r12d
  KSPIN_LOCK *v7; // rsi
  unsigned __int64 v8; // rbx
  ULONG v9; // esi
  KSPIN_LOCK v10; // r13
  unsigned __int64 v11; // rbx
  int v12; // eax
  int v13; // ecx
  __int16 v14; // r15
  char *v15; // rsi
  PKSPIN_LOCK v16; // r14
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  _QWORD *v21; // r15
  __int64 v22; // rsi
  __int64 v23; // r13
  KSPIN_LOCK v24; // rbx
  KSPIN_LOCK v25; // rbx
  int v26; // r14d
  int v27; // eax
  __int64 v28; // rcx
  __int64 *v29; // r14
  unsigned int v30; // esi
  unsigned int v31; // ebx
  unsigned int v32; // ebx
  __int64 v33; // rcx
  char *v34; // rax
  char *v35; // r10
  char v36; // r9
  int v37; // edx
  unsigned int v38; // ecx
  int v39; // eax
  int v40; // edx
  unsigned int v41; // ecx
  __int64 v42; // rbx
  signed __int64 (__fastcall *v43)(unsigned int *); // rax
  _QWORD *v44; // rsi
  KSPIN_LOCK v45; // r14
  int v46; // eax
  _QWORD *v47; // rax
  __int64 *v48; // r8
  __int64 (__fastcall *v49)(__int64 *, _QWORD *); // rax
  __int64 v50; // r9
  __int64 v51; // rcx
  __int64 v52; // rdx
  void (__fastcall *v53)(_DWORD *); // rax
  PKSPIN_LOCK v54; // r14
  __int64 v55; // r10
  __int16 v56; // cx
  unsigned __int16 v57; // cx
  void *v58; // r12
  int v59; // eax
  int v60; // r9d
  unsigned int v61; // r8d
  unsigned int v62; // ecx
  signed int v63; // r8d
  _DWORD *v64; // r9
  int v65; // edx
  unsigned int v66; // r11d
  unsigned int v67; // r10d
  unsigned int v68; // eax
  unsigned int v69; // edx
  int v70; // r8d
  unsigned int v71; // edx
  unsigned int v72; // ecx
  ULONG BugCheckOnFailure[2]; // [rsp+20h] [rbp-E0h]
  int BugCheckOnFailurea; // [rsp+20h] [rbp-E0h]
  ULONG Priority[2]; // [rsp+28h] [rbp-D8h]
  ULONG v76; // [rsp+60h] [rbp-A0h]
  __int64 v77; // [rsp+68h] [rbp-98h] BYREF
  __int64 *v78; // [rsp+70h] [rbp-90h]
  __int64 v79; // [rsp+78h] [rbp-88h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-80h] BYREF
  _KLOCK_QUEUE_HANDLE v81; // [rsp+98h] [rbp-68h] BYREF
  _KLOCK_QUEUE_HANDLE v82; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v83[26]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int128 v84; // [rsp+1A0h] [rbp+A0h] BYREF
  GUID v85; // [rsp+1B0h] [rbp+B0h] BYREF

  *(_DWORD *)(SpinLock + 116) &= ~0x8000u;
  v2 = &v77;
  v3 = (PKSPIN_LOCK)SpinLock;
  v77 = 0LL;
  if ( a2 )
  {
    v2 = a2;
  }
  v4 = (*(_BYTE *)(SpinLock + 802) & 4) == 0;
  v78 = v2;
  if ( v4 && !_bittest((const signed __int32 *)(SpinLock + 816), 8u) || *(_DWORD *)(SpinLock + 1204) )
  {
    if ( v2 != &v77 )
    {
      return;
    }
    goto LABEL_94;
  }
  v5 = *(_DWORD **)(SpinLock + 24);
  if ( v5[7] != *(_DWORD *)(SpinLock + 176) || v5[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v5 + 8LL) + 20LL) )
  {
    TcpUpdatePathInfoTcb(SpinLock, 0LL, 0LL);
  }
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)v3 + 814) < 0) )
  {
    v84 = 0LL;
    if ( (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
    {
      BugCheckOnFailurea = *((_DWORD *)v3 + 32);
      v84 = (unsigned __int64)v3;
      McTemplateK0pqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CONNECTION_KEEPALIVE,
        (const GUID *)&v84,
        v3,
        BugCheckOnFailurea,
        0);
    }
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( _bittest64(&TcpStartedModules, 8u) )
  {
    v7 = &TimerTable[51 * LockArray_high];
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != v7[3] )
    {
      v7[2] = TcpConvertPerformanceCounterToMicroseconds(
                (__int64)&TimerTable[51 * LockArray_high],
                *(__int64 *)&SharedUserData.InterruptTime.LowPart);
      v7[3] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    v8 = v7[2];
  }
  else
  {
    v8 = TcpConvertPerformanceCounterToMicroseconds(0LL, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
  }
  v9 = *((_DWORD *)v3 + 194);
  v10 = v3[7];
  memset(&LockHandle, 0, sizeof(LockHandle));
  v76 = v9;
  v11 = v8 / 0x3E8;
  if ( (*((_DWORD *)v3 + 29) & 8) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v12 = v9 + v11;
  if ( v9 + (_DWORD)v11 != *((_DWORD *)v3 + 301) )
  {
    if ( !v12 )
    {
      v12 = 1;
    }
    *((_DWORD *)v3 + 301) = v12;
    v13 = *((_DWORD *)v3 + 296);
    if ( !v13 || v12 - v13 < 0 )
    {
      v14 = PartitionCount;
      v15 = (char *)PartitionTable + 192 * (v10 % (unsigned __int16)PartitionCount);
      v16 = *(PKSPIN_LOCK *)v15;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v15, &LockHandle);
      while ( *((_DWORD *)v16 + 2) )
      {
        ;
      }
      while ( v14 != PartitionCount )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v14 = PartitionCount;
        v15 = (char *)PartitionTable + 192 * (v10 % (unsigned __int16)PartitionCount);
        v54 = *(PKSPIN_LOCK *)v15;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v15, &LockHandle);
        while ( *((_DWORD *)v54 + 2) )
        {
          ;
        }
      }
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v15 + 8)) )
      {
        RtlResumeTimerWheel(*((_QWORD *)v15 + 8), (unsigned int)v11);
      }
      if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v15 + 8), (__int64)(v3 + 146)) )
      {
        TcpPartitionUpdateNextExpirationTick((__int64)v15, *((_DWORD *)v3 + 296));
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v9 = v76;
      v2 = v78;
    }
  }
  if ( (unk_1C0222702 & 8) != 0 )
  {
    v55 = 51LL * LockArray_high;
    v56 = TimerTable[v55 + 4];
    v57 = v56 ? v56 - 1 : 2;
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)v3 + 814) < 0) )
    {
      *(_QWORD *)v85.Data4 = 0LL;
      *(_QWORD *)&v85.Data1 = v3;
      Priority[0] = v9;
      BugCheckOnFailure[0] = 4;
      McTemplateK0pqqqxxii_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        LockArray_high,
        &v85,
        v3,
        *(_QWORD *)BugCheckOnFailure,
        *(_QWORD *)Priority,
        LockArray_high,
        TimerTable[v55 + 3],
        TimerTable[v55 + 2],
        TimerTable[51 * LockArray_high + 5 + v57],
        TimerTable[51 * LockArray_high + 8 + v57]);
    }
  }
  v17 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
          TcpSendNetBufferListPool,
          260LL,
          21LL,
          8LL,
          (__int64)TcpSendDatagramsComplete,
          0LL);
  *v2 = v17;
  if ( !v17 )
  {
    if ( v2 != &v77 )
    {
      return;
    }
    SpinLock = (__int64)v3;
LABEL_94:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    return;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
  {
    v19 = *(_QWORD *)(*v2 + 16);
    *(_QWORD *)(*(unsigned __int16 *)(v19 + 10) + v19 + 16) = 0LL;
  }
  v21 = (_QWORD *)*v2;
  v22 = 0LL;
  v23 = v21[1];
  v21[26] = *((unsigned int *)v3 + 14);
  v24 = v3[114];
  if ( v24 )
  {
    v25 = v24 + 632;
    if ( *(_QWORD *)(v25 + 24) )
    {
      memset(&v81, 0, sizeof(v81));
      _InterlockedIncrement((volatile signed __int32 *)(v25 + 8));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v25) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v25 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v25, &v81);
        _InterlockedIncrement((volatile signed __int32 *)(v25 + 8));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v81);
      }
      v19 = *(_QWORD *)(v25 + 24);
      if ( !v19 || (*(_DWORD *)(v25 + 16) & 0x20) != 0 )
      {
        goto LABEL_43;
      }
      if ( *(_QWORD *)(v19 + 8) )
      {
        v19 += 16LL;
      }
      v22 = *(_QWORD *)v19;
      v26 = 0;
      v79 = 0LL;
      if ( v22 )
      {
        while ( 1 )
        {
          v27 = dword_1C021EE80;
          if ( (dword_1C021EE80 & 1) != 0 )
          {
            break;
          }
          v19 = (unsigned int)(dword_1C021EE80 + 2);
          if ( v27 == _InterlockedCompareExchange(&dword_1C021EE80, v19, dword_1C021EE80) )
          {
            v28 = *(_QWORD *)(qword_1C021EE78 + 8);
            v79 = v22;
            v26 = (*(__int64 (__fastcall **)(__int64 *))(v28 + 40))(&v79);
            v19 = (unsigned int)_InterlockedExchangeAdd(&dword_1C021EE80, 0xFFFFFFFE);
            if ( (_DWORD)v19 == 3 )
            {
              memset(&v82, 0, sizeof(v82));
              v58 = *(void **)(qword_1C021EE78 + 24);
              *(_QWORD *)(qword_1C021EE78 + 24) = 0LL;
              KeAcquireInStackQueuedSpinLock(&qword_1C021EE88, &v82);
              while ( dword_1C021EE90 )
              {
                ;
              }
              qword_1C021EE78 = 0LL;
              KeReleaseInStackQueuedSpinLock(&v82);
              NmrClientDetachProviderComplete(v58);
            }
            goto LABEL_42;
          }
        }
      }
      else
      {
LABEL_42:
        if ( v26 >= 0 )
        {
LABEL_43:
          _InterlockedDecrement((volatile signed __int32 *)(v25 + 8));
          goto LABEL_44;
        }
      }
      v22 = 0LL;
      goto LABEL_43;
    }
  }
LABEL_44:
  v21[21] = v22;
  if ( v3[141] && (unsigned __int8)NetioNrtIsPktTaggingEnabled(v19, v18, v20) )
  {
    v21[35] = *(_QWORD *)(v3[141] + 88);
  }
  v29 = v78;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    TcpipTransferActivityIDToNBL(*v78, (__int64)v3, 24);
  }
  v30 = *((_DWORD *)v3 + 32) - 1;
  if ( (*((_DWORD *)v3 + 29) & 0x800) != 0 )
  {
    v59 = TcpTotalAvailableTcbInput((__int64)v3);
    v31 = *((_DWORD *)v3 + 138);
    v62 = v61 - v59;
    v63 = v61 >> 1;
    if ( (unsigned int)v63 >= *((_DWORD *)v3 + 42) )
    {
      v63 = *((_DWORD *)v3 + 42);
    }
    if ( (int)(v62 - v31) >= v63 )
    {
      *((_DWORD *)v3 + 138) = v62;
      v31 = v62;
    }
    *((_DWORD *)v3 + 29) = v60 & 0xFFFFF7FF;
  }
  else
  {
    v31 = *((_DWORD *)v3 + 138);
  }
  if ( (*((_BYTE *)v3 + 806) & 0x40) != 0 )
  {
    v64 = (_DWORD *)v3[48];
    v65 = v64[23];
    v66 = v64[27];
    if ( v65 + v66 <= v64[28] )
    {
      v66 = v64[28] - v65;
    }
    v67 = 2 * *((unsigned __int16 *)v3 + 83);
    v64[28] = v66;
    v68 = v67;
    v64[23] = 0;
    if ( v67 <= v66 )
    {
      v68 = v66;
    }
    if ( v68 < v31 )
    {
      v31 = v66;
      if ( v67 > v66 )
      {
        v31 = v67;
      }
    }
    *((_DWORD *)v3 + 138) = v31;
  }
  v32 = v31 >> *((_BYTE *)v3 + 813);
  v33 = *(_QWORD *)(v23 + 8);
  if ( v32 > 0xFFFF )
  {
    LOWORD(v32) = -1;
  }
  if ( (*(_BYTE *)(v33 + 10) & 5) != 0 )
  {
    v34 = *(char **)(v33 + 24);
  }
  else
  {
    v34 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v33, 0, MmCached, 0LL, 0, 0x40000000u);
  }
  v35 = &v34[*(unsigned int *)(v23 + 16)];
  v36 = 0;
  *(_WORD *)v35 = *((_WORD *)v3 + 56);
  *((_WORD *)v35 + 1) = *((_WORD *)v3 + 57);
  *((_DWORD *)v35 + 1) = _byteswap_ulong(v30);
  *((_DWORD *)v35 + 2) = _byteswap_ulong(*((_DWORD *)v3 + 134));
  v37 = *((_DWORD *)v3 + 204);
  if ( (v37 & 0x1000) == 0 )
  {
    goto LABEL_57;
  }
  v38 = *((_DWORD *)v3 + 204);
  if ( (v37 & 0x4000) != 0 )
  {
    if ( *((int *)v3 + 27) >= 4 )
    {
      if ( (int)(v30 - *((_DWORD *)v3 + 34) + 1) <= 0 || (v3[15] & 0x20) != 0 )
      {
        goto LABEL_56;
      }
      v38 = v37 & 0xFFFFBFFF;
      *((_DWORD *)v3 + 204) = v37 & 0xFFFFBFFF;
    }
    v36 = 0x80;
  }
LABEL_56:
  if ( (v38 & 0x2000) != 0 )
  {
    v36 |= 0x40u;
    if ( (v3[100] & 7) == 3 && *((int *)v3 + 27) >= 4 )
    {
      v69 = *((_DWORD *)v3 + 59);
      if ( !v69 )
      {
LABEL_142:
        *((_DWORD *)v3 + 204) = v38 & 0xFFFFDFFF;
        goto LABEL_57;
      }
      v70 = *((_DWORD *)v3 + 188);
      if ( *((_DWORD *)v3 + 134) - v70 >= v69 )
      {
        *((_DWORD *)v3 + 59) = 0;
        goto LABEL_142;
      }
      v71 = v70 - *((_DWORD *)v3 + 134) + v69;
      *((_DWORD *)v3 + 59) = v71;
      if ( !v71 )
      {
        goto LABEL_142;
      }
    }
  }
LABEL_57:
  *((_DWORD *)v35 + 4) = 0;
  v35[13] = v36 | 0x10;
  *((_WORD *)v35 + 7) = __ROR2__(v32, 8);
  v35[12] = 80;
  v35[20] = 0;
  v39 = *((_DWORD *)v3 + 204);
  if ( (v39 & 0x1000) != 0
    && (v40 = *((_DWORD *)v3 + 30), (v40 & 0x20) == 0 && (v39 & 0x10000) == 0)
    && ((v40 & 1) != 0 || (int)(v30 - *((_DWORD *)v3 + 34) + 1) > 0) )
  {
    v72 = *(_DWORD *)(v23 + 92) & 0xFFFFFFFC | 2;
    *(_DWORD *)(v23 + 92) = v72;
    v41 = v72 & 0xFFFFFFEF;
  }
  else
  {
    *(_DWORD *)(v23 + 92) &= 0xFFFFFFFC;
    v41 = *(_DWORD *)(v23 + 92) ^ (*(_DWORD *)(v23 + 92) ^ (*((_DWORD *)v3 + 204) >> 8)) & 0x10;
  }
  *(_DWORD *)(v23 + 92) = v41;
  if ( v29 == &v77 )
  {
    v42 = v3[116];
    if ( v42 )
    {
      v43 = *(signed __int64 (__fastcall **)(unsigned int *))(*(_QWORD *)(v3[2] + 48) + 120LL);
      if ( v43 == IpNlpReferenceNextHop )
      {
        if ( *(_DWORD *)v42 == 1634496585 )
        {
          CarAcquireCacheAwareReference(*(_QWORD *)(v42 + 32), 1);
        }
        else if ( *(_DWORD *)v42 == 1701736521 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v42 + 4));
        }
      }
      else
      {
        v43((unsigned int *)v3[116]);
      }
    }
    _InterlockedIncrement((volatile signed __int32 *)v3 + 26);
    KeReleaseSpinLockFromDpcLevel(v3);
    v44 = (_QWORD *)*v29;
    v45 = v3[2];
    memset(v83, 0, 0xC8uLL);
    v83[3] = v3[115];
    LOWORD(v83[7]) = 6;
    v83[1] = v3[114];
    v83[4] = v3[3];
    HIDWORD(v83[6]) = *((unsigned __int16 *)v3 + 87);
    v46 = *((_DWORD *)v3 + 113);
    v83[2] = v3 + 14;
    HIDWORD(v83[8]) = v46;
    HIDWORD(v83[7]) = 21;
    v83[5] = v42;
    do
    {
      v47 = v44;
      v83[0] = v44;
      if ( v44[20] || v44[40] )
      {
        LOWORD(v83[6]) = -1;
      }
      else
      {
        LOWORD(v83[6]) = 16;
        LOWORD(v83[8]) = 0;
      }
      v44 = (_QWORD *)*v44;
      *v47 = 0LL;
      v48 = *(__int64 **)(v45 + 40);
      v49 = *(__int64 (__fastcall **)(__int64 *, _QWORD *))(*(_QWORD *)(v45 + 48) + 16LL);
      if ( v49 == IpNlpSendDatagrams )
      {
        v50 = 9 * (*(unsigned __int16 *)(v48[5] + 4) + 7LL);
        v51 = *v48;
        *(_DWORD *)(v83[0] + 136LL) &= ~0x2000000u;
        v52 = v48[5];
        if ( (*(_BYTE *)(v52 + 14) & 0x10) != 0 )
        {
          IppSendDatagramsCommon(0LL, *(_BYTE *)(v52 + 14), *v48, *(_QWORD *)(v51 + 8 * v50 + 64), v83);
        }
        else
        {
          IppSendDatagramsCommon(0LL, *(_BYTE *)(v52 + 14), *v48, v83[1], v83);
        }
      }
      else
      {
        v49(*(__int64 **)(v45 + 40), v83);
      }
    }
    while ( v44 );
    if ( v42 )
    {
      v53 = *(void (__fastcall **)(_DWORD *))(*(_QWORD *)(v3[2] + 48) + 128LL);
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
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v42 + 8) + 316LL));
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v42 + 8) + 344LL) + 56LL));
          }
          if ( *(int *)(v42 + 4) <= 0 )
          {
            goto LABEL_153;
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
    if ( *((_DWORD *)v3 + 26) )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v3 + 26, 0xFFFFFFFF) == 1 )
      {
        TcpCleanupTcb((__int64)v3);
      }
      return;
    }
LABEL_153:
    KeBugCheck(0x1Cu);
  }
}

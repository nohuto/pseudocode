/*
 * XREFs of TcpNotifyTcbDelay
 * Callers:
 *     TcpDeliverInput
 *     TcpFlushDelay
 *     TcpOutputTcbDelay
 *     TcpPeriodicTimeoutHandler
 *     TcpReceive
 * Callees:
 *     _guard_dispatch_icall_nop
 *     CarAcquireCacheAwareReference
 *     InetSetPathBHConfirmationAf
 *     InetSetPathConnectionFailedAf
 *     IpNlpSuspectPathReachability
 *     IppCleanupNeighbor
 *     IppDereferenceLocalAddress
 *     IppLogRouteDgdStateChange
 *     IppNotifyNeighborChange
 *     IppNotifyNeighborResolution
 *     IppNotifyRouteChange
 *     IppSuspectNeighborReachability
 *     IppTraceNeighborState
 *     TcpCheckBHMode
 *     TcpExitBHModeDuetoAckRcved
 *     TcpNotifyBacklogChangeSend
 *     TcpUpdatePathInfoTcb
 */

void __fastcall TcpNotifyTcbDelay(_DWORD *SpinLock)
{
  int v1; // edx
  int v2; // r12d
  int v3; // r14d
  bool v5; // si
  bool v6; // si
  _DWORD *v7; // rdx
  __int64 v8; // rbx
  unsigned __int8 v9; // r15
  int v10; // r13d
  signed __int64 (__fastcall *v11)(unsigned int *); // rax
  KSPIN_LOCK v12; // rcx
  KSPIN_LOCK v13; // r14
  __int64 (__fastcall *v14)(); // rax
  __int64 v15; // rax
  __int64 v16; // r13
  unsigned __int64 v17; // r15
  int v18; // edx
  _DWORD *v19; // rcx
  __int64 v20; // rsi
  char v21; // al
  unsigned __int64 v22; // rcx
  __int64 v23; // rax
  unsigned int v24; // r12d
  int v25; // r13d
  KSPIN_LOCK *v26; // r15
  __int64 v27; // r14
  int v28; // r14d
  int v29; // r11d
  int v30; // r8d
  int v31; // r9d
  int v32; // r10d
  __int64 v33; // rdx
  int v34; // eax
  int v35; // eax
  __int64 v36; // rcx
  __int64 v37; // rax
  void (__fastcall *v38)(_DWORD *); // rax
  KSPIN_LOCK v39; // rax
  unsigned __int8 v40; // si
  __int64 (__fastcall *v41)(); // rax
  __int64 v42; // rcx
  __int64 v43; // rsi
  bool v44; // zf
  _BYTE *v45; // rdx
  char v46; // al
  __int64 v47; // rcx
  void (__fastcall *v48)(__int64, __int64); // rax
  __int64 v49; // rcx
  _QWORD *v50; // rax
  bool v51; // cf
  int v52; // [rsp+40h] [rbp-59h]
  __int64 v53; // [rsp+48h] [rbp-51h]
  _QWORD v54[2]; // [rsp+50h] [rbp-49h] BYREF
  int v55; // [rsp+60h] [rbp-39h]
  int v56; // [rsp+64h] [rbp-35h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-31h] BYREF
  _KLOCK_QUEUE_HANDLE v58; // [rsp+80h] [rbp-19h] BYREF
  _KLOCK_QUEUE_HANDLE v59; // [rsp+98h] [rbp-1h] BYREF
  char v60; // [rsp+100h] [rbp+67h] BYREF
  unsigned __int8 v61; // [rsp+108h] [rbp+6Fh]
  int v62; // [rsp+110h] [rbp+77h]
  unsigned int LockArray_high; // [rsp+118h] [rbp+7Fh]

  v1 = SpinLock[29];
  v2 = v1 & 0x40000;
  v3 = v1 & 0x20000;
  v62 = v1 & 0x40000;
  v5 = (v1 & 0x10000000) != 0;
  v1 &= 0xFFF9FFFF;
  v6 = (SpinLock[204] & 0x40000) != 0 && v5;
  SpinLock[29] = v1;
  if ( (v1 & 0x10000) != 0 )
  {
    TcpNotifyBacklogChangeSend((KSPIN_LOCK *)SpinLock);
    if ( !v3 && !v2 )
    {
      return;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( (SpinLock[29] & 4) == 0 )
    {
LABEL_5:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      return;
    }
  }
  if ( !v3 && !v2 && !v6 )
  {
    goto LABEL_5;
  }
  v7 = (_DWORD *)*((_QWORD *)SpinLock + 3);
  if ( v7[7] != SpinLock[44] || v7[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v7 + 8LL) + 20LL) )
  {
    TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL, 0LL);
  }
  v8 = *((_QWORD *)SpinLock + 116);
  v9 = *((_BYTE *)SpinLock + 760);
  v10 = SpinLock[27];
  v61 = v9;
  v52 = v10;
  if ( !v8 || (SpinLock[204] & 0x20) != 0 )
  {
    v8 = 0LL;
  }
  else
  {
    v11 = *(signed __int64 (__fastcall **)(unsigned int *))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 120LL);
    if ( v11 == IpNlpReferenceNextHop )
    {
      if ( *(_DWORD *)v8 == 1634496585 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v8 + 32), 1);
      }
      else if ( *(_DWORD *)v8 == 1701736521 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v8 + 4));
      }
    }
    else
    {
      v11((unsigned int *)v8);
    }
  }
  if ( v6 )
  {
    SpinLock[29] &= ~0x10000000u;
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( v8 )
  {
    if ( v6 )
    {
      InetSetPathBHConfirmationAf(*((_QWORD *)SpinLock + 2), *((_QWORD *)SpinLock + 3), v8);
      if ( (SpinLock[30] & 0x200) != 0 && *((_BYTE *)SpinLock + 173) == 1 )
      {
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        TcpExitBHModeDuetoAckRcved((__int64)SpinLock);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      }
    }
    if ( !v3 )
    {
      goto LABEL_46;
    }
    v12 = *((_QWORD *)SpinLock + 114);
    if ( (*(_DWORD *)(v12 + 52) & 0x20000) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v12 + 52), 0xFFFDFFFF);
      *(_DWORD *)(v12 + 464) = 0;
    }
    v13 = *((_QWORD *)SpinLock + 3);
    v14 = *(__int64 (__fastcall **)())(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 112LL);
    if ( v14 != IpNlpConfirmForwardReachability )
    {
      ((void (__fastcall *)(_QWORD, __int64))v14)(*((_QWORD *)SpinLock + 3), v8);
LABEL_46:
      if ( v2 )
      {
        v39 = *((_QWORD *)SpinLock + 2);
        if ( v10 < 4 )
        {
          v40 = *((_BYTE *)SpinLock + 797);
        }
        else
        {
          v40 = *(_BYTE *)(v39 + 163) >> 1;
        }
        if ( v9 == 1 )
        {
          v41 = *(__int64 (__fastcall **)())(*(_QWORD *)(v39 + 48) + 96LL);
          if ( v41 == IpNlpSuspectNeighborReachability )
          {
            IppSuspectNeighborReachability(v8);
          }
          else
          {
            ((void (__fastcall *)(__int64))v41)(v8);
          }
        }
        else if ( v9 >= v40 && !TcpCheckBHMode((__int64)SpinLock, v8) && v9 == v40 )
        {
          v47 = *((_QWORD *)SpinLock + 3);
          v48 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 104LL);
          if ( v48 == IpNlpSuspectPathReachability )
          {
            IpNlpSuspectPathReachability(v47, v8);
          }
          else
          {
            v48(v47, v8);
          }
        }
        if ( v10 < 4 )
        {
          InetSetPathConnectionFailedAf(*((_QWORD *)SpinLock + 2), *((_QWORD *)SpinLock + 3), v8);
        }
      }
      v38 = *(void (__fastcall **)(_DWORD *))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 128LL);
      if ( v38 == IpNlpDereferenceNextHop )
      {
        if ( *(_DWORD *)v8 == 1634496585 )
        {
          IppDereferenceLocalAddress(v8);
        }
        else if ( *(_DWORD *)v8 == 1701736521 )
        {
          if ( *(_DWORD *)(v8 + 4) == 2 && (*(_BYTE *)(v8 + 69) & 9) == 8 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v8 + 8) + 316LL));
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v8 + 8) + 344LL) + 56LL));
          }
          if ( *(int *)(v8 + 4) <= 0 )
          {
            KeBugCheck(0x1Cu);
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 4), 0xFFFFFFFF) == 1 )
          {
            IppCleanupNeighbor((_QWORD *)v8);
          }
        }
      }
      else
      {
        v38((_DWORD *)v8);
      }
      return;
    }
    v15 = *(_QWORD *)v13;
    memset(&v59, 0, sizeof(v59));
    v53 = **(_QWORD **)(v15 + 8);
    v16 = *(_QWORD *)(v8 + 8);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v16 + 296), &LockHandle);
    while ( *(_DWORD *)(v16 + 304) )
    {
      ;
    }
    v17 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
    switch ( *(_DWORD *)(v8 + 64) )
    {
      case 2:
        v42 = *(_QWORD *)(v16 + 336);
        v43 = v8 + 72;
        v60 = 0;
        *(_DWORD *)(v8 + 92) = 0;
        if ( *(_DWORD *)(v8 + 88) )
        {
          RtlCleanupTimerWheelEntry(v42, v8 + 72, (__int64)&v60);
        }
        else
        {
          v49 = *(_QWORD *)v43;
          if ( *(_QWORD *)(*(_QWORD *)v43 + 8LL) != v43 || (v50 = *(_QWORD **)(v8 + 80), *v50 != v43) )
          {
            __fastfail(3u);
          }
          *v50 = v49;
          *(_QWORD *)(v49 + 8) = v50;
        }
        *(_OWORD *)v43 = 0LL;
        *(_QWORD *)(v8 + 88) = 0LL;
        RtlInitializeTimerWheelEntry(0LL, v8 + 72, 0LL, 0LL);
        v44 = (*(_BYTE *)(v8 + 69) & 0x10) == 0;
        *(_BYTE *)(v8 + 71) = 0;
        if ( !v44 )
        {
          IppNotifyNeighborResolution(v8);
        }
        break;
      case 4:
        break;
      case 5:
LABEL_28:
        *(_DWORD *)(v8 + 32) = v17;
        *(_DWORD *)(v8 + 24) = v17;
        goto LABEL_29;
      default:
LABEL_29:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v53 + 768), &v59);
        v18 = 0;
        if ( *(int *)(v53 + 776) >= 0 )
        {
          v19 = (_DWORD *)(v53 + 832);
          do
          {
            while ( *v19 )
            {
              ;
            }
            ++v18;
            v19 += 16;
          }
          while ( v18 <= *(_DWORD *)(v53 + 776) );
        }
        if ( v8 == *(_QWORD *)(v13 + 168) )
        {
          v20 = *(_QWORD *)(v13 + 160);
          if ( !*(_DWORD *)(v13 + 152) && v20 )
          {
            ++*(_DWORD *)(v20 + 124);
          }
          *(_WORD *)(v13 + 72) = 1;
          v21 = *(_BYTE *)(v13 + 40);
          v22 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
          *(_DWORD *)(v13 + 152) = v22;
          *(_DWORD *)(v13 + 32) = v22;
          if ( v21 < 0 )
          {
            *(_BYTE *)(v13 + 40) = v21 & 0x7F;
          }
          if ( v20 )
          {
            v23 = *(_QWORD *)(v20 + 48);
            v24 = LockArray_high;
            v25 = *(_DWORD *)(v20 + 116);
            memset(&v58, 0, sizeof(v58));
            v26 = (KSPIN_LOCK *)(*(_QWORD *)v23 + 192LL);
            v27 = ((LockArray_high & *(_DWORD *)(*(_QWORD *)v23 + 200LL)) + 1LL) << 6;
            _InterlockedIncrement((volatile signed __int32 *)((char *)v26 + v27));
            if ( !KeTestSpinLock(v26) )
            {
              _InterlockedDecrement((volatile signed __int32 *)((char *)v26 + v27));
              KeAcquireInStackQueuedSpinLockAtDpcLevel(v26, &v58);
              _InterlockedIncrement((volatile signed __int32 *)((char *)v26 + v27));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v58);
            }
            v28 = *(_DWORD *)(v20 + 116);
            v29 = *(_DWORD *)(v20 + 120);
            v30 = *(_DWORD *)(v20 + 128);
            v31 = *(_DWORD *)(v20 + 132);
            v32 = *(_DWORD *)(v20 + 136);
            *(_DWORD *)(v20 + 116) = 0;
            v33 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
            v34 = *(_DWORD *)(v20 + 116);
            *(_DWORD *)(v20 + 120) = (v33 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v33) >> 1)) >> 8;
            if ( v34 )
            {
              if ( v34 == 2 )
              {
                _InterlockedExchange((volatile __int32 *)(v20 + 136), 0);
              }
            }
            else
            {
              *(_QWORD *)(v20 + 128) = 0LL;
              *(_BYTE *)(v20 + 140) = 0;
            }
            IppLogRouteDgdStateChange(v20, v28, v32, v31, v30, v29, 3);
            v35 = *(_DWORD *)(v20 + 116);
            if ( v28 != v35 && (!v35 || v35 == 1 && !v28) )
            {
              IppNotifyRouteChange(v20, 0, 0);
            }
            v36 = **(_QWORD **)(v20 + 48);
            v37 = v24 & *(_DWORD *)(v36 + 200);
            v2 = v62;
            _InterlockedDecrement((volatile signed __int32 *)(((v37 + 1) << 6) + v36 + 192));
            if ( v25 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v53 + 20));
            }
          }
        }
        KeReleaseInStackQueuedSpinLock(&v59);
        v9 = v61;
        v10 = v52;
        goto LABEL_46;
    }
    if ( (unk_1C0222708 & 8) != 0 )
    {
      IppTraceNeighborState(v8, 5, 3);
    }
    v45 = (_BYTE *)(v8 + 68);
    v46 = *(_BYTE *)(v8 + 69) | 4;
    *(_DWORD *)(v8 + 64) = 5;
    v44 = *(_BYTE *)(v8 + 68) == 1;
    *(_BYTE *)(v8 + 69) = v46;
    if ( v44 )
    {
      *v45 = 0;
      *(_BYTE *)(v8 + 69) = v46 | 0x80;
      _InterlockedIncrement((volatile signed __int32 *)(**(_QWORD **)(v8 + 8) + 20LL));
      *(_BYTE *)(v8 + 69) &= ~0x40u;
      v46 = *(_BYTE *)(v8 + 69);
    }
    if ( v46 < 0 )
    {
      v51 = *v45 != 0;
      v54[1] = v8 + 68;
      v54[0] = 1LL;
      v55 = 1;
      v56 = 9;
      IppNotifyNeighborChange(v8, 0, (__int64)v54, 3 - v51);
      *(_BYTE *)(v8 + 69) &= ~0x80u;
    }
    goto LABEL_28;
  }
}

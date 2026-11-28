/*
 * XREFs of TcpNotifyTcbDelay @ 0x1C000523C
 * Callers:
 *     TcpFlushDelay @ 0x1C0001A54 (TcpFlushDelay.c)
 *     TcpReceive @ 0x1C0005DC0 (TcpReceive.c)
 *     TcpDeliverInput @ 0x1C0032030 (TcpDeliverInput.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C003A190 (TcpPeriodicTimeoutHandler.c)
 *     TcpOutputTcbDelay @ 0x1C0153308 (TcpOutputTcbDelay.c)
 * Callees:
 *     TcpNotifyBacklogChangeSend @ 0x1C00022C8 (TcpNotifyBacklogChangeSend.c)
 *     TcpCheckBHMode @ 0x1C0004844 (TcpCheckBHMode.c)
 *     IppLogRouteDgdStateChange @ 0x1C0004EC8 (IppLogRouteDgdStateChange.c)
 *     IppSuspectNeighborReachability @ 0x1C0016274 (IppSuspectNeighborReachability.c)
 *     InetSetPathConnectionFailedAf @ 0x1C0016438 (InetSetPathConnectionFailedAf.c)
 *     InetSetPathBHConfirmationAf @ 0x1C0016774 (InetSetPathBHConfirmationAf.c)
 *     IpNlpSuspectPathReachability @ 0x1C0016A10 (IpNlpSuspectPathReachability.c)
 *     IppNotifyNeighborChange @ 0x1C0017B3C (IppNotifyNeighborChange.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0030CA0 (TcpUpdatePathInfoTcb.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C004CD50 (CarAcquireCacheAwareReference.c)
 *     IppCleanupNeighbor @ 0x1C008B788 (IppCleanupNeighbor.c)
 *     IppNotifyRouteChange @ 0x1C0099498 (IppNotifyRouteChange.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     TcpExitBHModeDuetoAckRcved @ 0x1C015633C (TcpExitBHModeDuetoAckRcved.c)
 *     IppNotifyNeighborResolution @ 0x1C0181080 (IppNotifyNeighborResolution.c)
 *     IppTraceNeighborState @ 0x1C0181BD0 (IppTraceNeighborState.c)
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
  __int64 (__fastcall *v11)(); // rax
  KSPIN_LOCK v12; // rcx
  KSPIN_LOCK v13; // r14
  __int64 (__fastcall *v14)(); // rax
  __int64 v15; // rax
  __int64 v16; // r13
  unsigned __int64 v17; // r15
  int v18; // edx
  _DWORD *v19; // rcx
  __int64 v20; // rsi
  unsigned __int64 v21; // kr00_8
  char v22; // al
  unsigned __int64 v23; // rcx
  __int64 v24; // rax
  unsigned int v25; // r12d
  int v26; // r13d
  KSPIN_LOCK *v27; // r15
  __int64 v28; // r14
  int v29; // r14d
  int v30; // r11d
  int v31; // r8d
  int v32; // r9d
  int v33; // r10d
  __int64 v34; // rdx
  int v35; // eax
  int v36; // eax
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 (__fastcall *v39)(); // rax
  KSPIN_LOCK v40; // rax
  unsigned __int8 v41; // si
  __int64 (__fastcall *v42)(); // rax
  __int64 v43; // rcx
  __int64 v44; // rsi
  bool v45; // zf
  _BYTE *v46; // rdx
  char v47; // al
  KSPIN_LOCK v48; // rcx
  void (__fastcall *v49)(KSPIN_LOCK, __int64); // rax
  __int64 v50; // rcx
  _QWORD *v51; // rax
  bool v52; // cf
  int v53; // [rsp+40h] [rbp-59h]
  __int64 v54; // [rsp+48h] [rbp-51h]
  _QWORD v55[2]; // [rsp+50h] [rbp-49h] BYREF
  int v56; // [rsp+60h] [rbp-39h]
  int v57; // [rsp+64h] [rbp-35h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE v59; // [rsp+80h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE v60; // [rsp+98h] [rbp-1h] BYREF
  char v61; // [rsp+100h] [rbp+67h] BYREF
  unsigned __int8 v62; // [rsp+108h] [rbp+6Fh]
  int v63; // [rsp+110h] [rbp+77h]
  unsigned int LockArray_high; // [rsp+118h] [rbp+7Fh]

  v1 = SpinLock[29];
  v2 = v1 & 0x40000;
  v3 = v1 & 0x20000;
  v63 = v1 & 0x40000;
  v5 = (v1 & 0x10000000) != 0;
  v1 &= 0xFFF9FFFF;
  v6 = (SpinLock[204] & 0x40000) != 0 && v5;
  SpinLock[29] = v1;
  if ( (v1 & 0x10000) != 0 )
  {
    TcpNotifyBacklogChangeSend((KSPIN_LOCK *)SpinLock);
    if ( !v3 && !v2 )
      return;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( (SpinLock[29] & 4) == 0 )
    {
LABEL_5:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      return;
    }
  }
  if ( !v3 && !v2 && !v6 )
    goto LABEL_5;
  v7 = (_DWORD *)*((_QWORD *)SpinLock + 3);
  if ( v7[7] != SpinLock[44] || v7[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v7 + 8LL) + 20LL) )
    TcpUpdatePathInfoTcb(SpinLock, 0LL, 0LL);
  v8 = *((_QWORD *)SpinLock + 116);
  v9 = *((_BYTE *)SpinLock + 760);
  v10 = SpinLock[27];
  v62 = v9;
  v53 = v10;
  if ( !v8 || (SpinLock[204] & 0x20) != 0 )
  {
    v8 = 0LL;
  }
  else
  {
    v11 = *(__int64 (__fastcall **)())(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 120LL);
    if ( v11 == IpNlpReferenceNextHop )
    {
      if ( *(_DWORD *)v8 == 1634496585 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v8 + 32), 1LL);
      }
      else if ( *(_DWORD *)v8 == 1701736521 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v8 + 4));
      }
    }
    else
    {
      ((void (__fastcall *)(__int64))v11)(v8);
    }
  }
  if ( v6 )
    SpinLock[29] &= ~0x10000000u;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( v8 )
  {
    if ( v6 )
    {
      InetSetPathBHConfirmationAf(*((_QWORD *)SpinLock + 2), *((_QWORD *)SpinLock + 3), v8);
      if ( (SpinLock[30] & 0x200) != 0 && *((_BYTE *)SpinLock + 173) == 1 )
      {
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        TcpExitBHModeDuetoAckRcved(SpinLock);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      }
    }
    if ( !v3 )
      goto LABEL_46;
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
        v40 = *((_QWORD *)SpinLock + 2);
        if ( v10 < 4 )
          v41 = *((_BYTE *)SpinLock + 797);
        else
          v41 = *(_BYTE *)(v40 + 163) >> 1;
        if ( v9 == 1 )
        {
          v42 = *(__int64 (__fastcall **)())(*(_QWORD *)(v40 + 48) + 96LL);
          if ( v42 == IpNlpSuspectNeighborReachability )
            IppSuspectNeighborReachability(v8);
          else
            ((void (__fastcall *)(__int64))v42)(v8);
        }
        else if ( v9 >= v41 && !TcpCheckBHMode((PKSPIN_LOCK)SpinLock, v8) && v9 == v41 )
        {
          v48 = *((_QWORD *)SpinLock + 3);
          v49 = *(void (__fastcall **)(KSPIN_LOCK, __int64))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 104LL);
          if ( (char *)v49 == (char *)IpNlpSuspectPathReachability )
            IpNlpSuspectPathReachability(v48, v8);
          else
            v49(v48, v8);
        }
        if ( v10 < 4 )
          InetSetPathConnectionFailedAf(*((_QWORD *)SpinLock + 2), *((_QWORD *)SpinLock + 3), v8);
      }
      v39 = *(__int64 (__fastcall **)())(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 128LL);
      if ( v39 == IpNlpDereferenceNextHop )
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
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 4), 0xFFFFFFFF) == 1 )
            IppCleanupNeighbor(v8);
        }
      }
      else
      {
        ((void (__fastcall *)(__int64))v39)(v8);
      }
      return;
    }
    v15 = *(_QWORD *)v13;
    memset(&v60, 0, sizeof(v60));
    v54 = **(_QWORD **)(v15 + 8);
    v16 = *(_QWORD *)(v8 + 8);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v16 + 296), &LockHandle);
    while ( *(_DWORD *)(v16 + 304) )
      ;
    v17 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    switch ( *(_DWORD *)(v8 + 64) )
    {
      case 2:
        v43 = *(_QWORD *)(v16 + 336);
        v44 = v8 + 72;
        v61 = 0;
        *(_DWORD *)(v8 + 92) = 0;
        if ( *(_DWORD *)(v8 + 88) )
        {
          RtlCleanupTimerWheelEntry(v43, v8 + 72, &v61);
        }
        else
        {
          v50 = *(_QWORD *)v44;
          if ( *(_QWORD *)(*(_QWORD *)v44 + 8LL) != v44 || (v51 = *(_QWORD **)(v8 + 80), *v51 != v44) )
            __fastfail(3u);
          *v51 = v50;
          *(_QWORD *)(v50 + 8) = v51;
        }
        *(_OWORD *)v44 = 0LL;
        *(_QWORD *)(v8 + 88) = 0LL;
        RtlInitializeTimerWheelEntry(0LL, v8 + 72, 0LL, 0LL);
        v45 = (*(_BYTE *)(v8 + 69) & 0x10) == 0;
        *(_BYTE *)(v8 + 71) = 0;
        if ( !v45 )
          IppNotifyNeighborResolution(v8);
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
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v54 + 768), &v60);
        v18 = 0;
        if ( *(int *)(v54 + 776) >= 0 )
        {
          v19 = (_DWORD *)(v54 + 832);
          do
          {
            while ( *v19 )
              ;
            ++v18;
            v19 += 16;
          }
          while ( v18 <= *(_DWORD *)(v54 + 776) );
        }
        if ( v8 == *(_QWORD *)(v13 + 168) )
        {
          v20 = *(_QWORD *)(v13 + 160);
          if ( !*(_DWORD *)(v13 + 152) && v20 )
            ++*(_DWORD *)(v20 + 124);
          v21 = MEMORY[0xFFFFF78000000008];
          *(_WORD *)(v13 + 72) = 1;
          v22 = *(_BYTE *)(v13 + 40);
          v23 = v21 / 0x2710 / 0x1F4;
          *(_DWORD *)(v13 + 152) = v23;
          *(_DWORD *)(v13 + 32) = v23;
          if ( v22 < 0 )
            *(_BYTE *)(v13 + 40) = v22 & 0x7F;
          if ( v20 )
          {
            v24 = *(_QWORD *)(v20 + 48);
            v25 = LockArray_high;
            v26 = *(_DWORD *)(v20 + 116);
            memset(&v59, 0, sizeof(v59));
            v27 = (KSPIN_LOCK *)(*(_QWORD *)v24 + 192LL);
            v28 = ((LockArray_high & *(_DWORD *)(*(_QWORD *)v24 + 200LL)) + 1LL) << 6;
            _InterlockedIncrement((volatile signed __int32 *)((char *)v27 + v28));
            if ( !KeTestSpinLock(v27) )
            {
              _InterlockedDecrement((volatile signed __int32 *)((char *)v27 + v28));
              KeAcquireInStackQueuedSpinLockAtDpcLevel(v27, &v59);
              _InterlockedIncrement((volatile signed __int32 *)((char *)v27 + v28));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v59);
            }
            v29 = *(_DWORD *)(v20 + 116);
            v30 = *(_DWORD *)(v20 + 120);
            v31 = *(_DWORD *)(v20 + 128);
            v32 = *(_DWORD *)(v20 + 132);
            v33 = *(_DWORD *)(v20 + 136);
            *(_DWORD *)(v20 + 116) = 0;
            v34 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
            v35 = *(_DWORD *)(v20 + 116);
            *(_DWORD *)(v20 + 120) = (v34 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v34) >> 1)) >> 8;
            if ( v35 )
            {
              if ( v35 == 2 )
                _InterlockedExchange((volatile __int32 *)(v20 + 136), 0);
            }
            else
            {
              *(_QWORD *)(v20 + 128) = 0LL;
              *(_BYTE *)(v20 + 140) = 0;
            }
            IppLogRouteDgdStateChange(v20, v29, v33, v32, v31, v30, 3);
            v36 = *(_DWORD *)(v20 + 116);
            if ( v29 != v36 && (!v36 || v36 == 1 && !v29) )
              IppNotifyRouteChange(v20, 0LL, v36 != 0 ? 1024 : 2048);
            v37 = **(_QWORD **)(v20 + 48);
            v38 = v25 & *(_DWORD *)(v37 + 200);
            v2 = v63;
            _InterlockedDecrement((volatile signed __int32 *)(((v38 + 1) << 6) + v37 + 192));
            if ( v26 )
              _InterlockedIncrement((volatile signed __int32 *)(v54 + 20));
          }
        }
        KeReleaseInStackQueuedSpinLock(&v60);
        v9 = v62;
        v10 = v53;
        goto LABEL_46;
    }
    if ( (byte_1C0221748 & 8) != 0 )
      IppTraceNeighborState(v8, 5LL, 3LL);
    v46 = (_BYTE *)(v8 + 68);
    v47 = *(_BYTE *)(v8 + 69) | 4;
    *(_DWORD *)(v8 + 64) = 5;
    v45 = *(_BYTE *)(v8 + 68) == 1;
    *(_BYTE *)(v8 + 69) = v47;
    if ( v45 )
    {
      *v46 = 0;
      *(_BYTE *)(v8 + 69) = v47 | 0x80;
      _InterlockedIncrement((volatile signed __int32 *)(**(_QWORD **)(v8 + 8) + 20LL));
      *(_BYTE *)(v8 + 69) &= ~0x40u;
      v47 = *(_BYTE *)(v8 + 69);
    }
    if ( v47 < 0 )
    {
      v52 = *v46 != 0;
      v55[1] = v8 + 68;
      v55[0] = 1LL;
      v56 = 1;
      v57 = 9;
      IppNotifyNeighborChange(v8, 0LL, v55, 3 - (unsigned int)v52);
      *(_BYTE *)(v8 + 69) &= ~0x80u;
    }
    goto LABEL_28;
  }
}

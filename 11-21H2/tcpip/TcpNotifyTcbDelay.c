/*
 * XREFs of TcpNotifyTcbDelay @ 0x1C001E1AC
 * Callers:
 *     TcpDeliverInput @ 0x1C001D3D0 (TcpDeliverInput.c)
 *     TcpReceive @ 0x1C001ED40 (TcpReceive.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C002F3B0 (TcpPeriodicTimeoutHandler.c)
 *     TcpFlushDelay @ 0x1C013BC74 (TcpFlushDelay.c)
 *     TcpOutputTcbDelay @ 0x1C013BE6C (TcpOutputTcbDelay.c)
 * Callees:
 *     TcpNotifyBacklogChangeSend @ 0x1C0002324 (TcpNotifyBacklogChangeSend.c)
 *     IppNotifyNeighborChange @ 0x1C0003250 (IppNotifyNeighborChange.c)
 *     InetSetPathBHConfirmationAf @ 0x1C001CF08 (InetSetPathBHConfirmationAf.c)
 *     IppLogRouteDgdStateChange @ 0x1C001D0AC (IppLogRouteDgdStateChange.c)
 *     TcpUpdatePathInfoTcb @ 0x1C004F0F0 (TcpUpdatePathInfoTcb.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     IppCleanupNeighbor @ 0x1C0093E70 (IppCleanupNeighbor.c)
 *     IppNotifyRouteChange @ 0x1C0095AEC (IppNotifyRouteChange.c)
 *     IppSuspectNeighborReachability @ 0x1C00B2054 (IppSuspectNeighborReachability.c)
 *     TcpCheckBHMode @ 0x1C00B2114 (TcpCheckBHMode.c)
 *     InetSetPathConnectionFailedAf @ 0x1C00B2664 (InetSetPathConnectionFailedAf.c)
 *     IpNlpSuspectPathReachability @ 0x1C00B27F0 (IpNlpSuspectPathReachability.c)
 *     TcpExitBHModeDuetoAckRcved @ 0x1C00B4D30 (TcpExitBHModeDuetoAckRcved.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     IppNotifyNeighborResolution @ 0x1C01734D0 (IppNotifyNeighborResolution.c)
 *     IppTraceNeighborState @ 0x1C0173E74 (IppTraceNeighborState.c)
 */

void __fastcall TcpNotifyTcbDelay(PKSPIN_LOCK SpinLock)
{
  int v1; // edx
  int v2; // r12d
  int v3; // r14d
  bool v4; // zf
  bool v6; // al
  bool v7; // si
  _DWORD *v8; // rdx
  __int64 v9; // rbx
  unsigned __int8 v10; // r15
  int v11; // r13d
  __int64 (__fastcall *v12)(); // rax
  KSPIN_LOCK v13; // rcx
  KSPIN_LOCK v14; // r14
  __int64 (__fastcall *v15)(); // rax
  __int64 v16; // rax
  __int64 v17; // r13
  unsigned __int64 v18; // r15
  int v19; // edx
  _DWORD *v20; // rcx
  __int64 v21; // rsi
  unsigned __int64 v22; // kr00_8
  char v23; // al
  unsigned __int64 v24; // rcx
  __int64 v25; // rax
  unsigned int v26; // r12d
  int v27; // r13d
  KSPIN_LOCK *v28; // r15
  __int64 v29; // r14
  int v30; // r14d
  int v31; // r11d
  int v32; // r8d
  int v33; // r9d
  int v34; // r10d
  __int64 v35; // rdx
  int v36; // eax
  int v37; // eax
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 (__fastcall *v40)(); // rax
  int v41; // eax
  KSPIN_LOCK v42; // rax
  unsigned __int8 v43; // si
  __int64 v44; // rcx
  __int64 v45; // rsi
  _BYTE *v46; // rdx
  char v47; // al
  __int64 (__fastcall *v48)(); // rax
  KSPIN_LOCK v49; // rcx
  void (__fastcall *v50)(KSPIN_LOCK, __int64); // rax
  __int64 v51; // rcx
  _QWORD *v52; // rax
  bool v53; // cf
  int v54; // [rsp+40h] [rbp-59h]
  __int64 v55; // [rsp+48h] [rbp-51h]
  _QWORD v56[2]; // [rsp+50h] [rbp-49h] BYREF
  int v57; // [rsp+60h] [rbp-39h]
  int v58; // [rsp+64h] [rbp-35h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE v60; // [rsp+80h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE v61; // [rsp+98h] [rbp-1h] BYREF
  char v62; // [rsp+100h] [rbp+67h] BYREF
  unsigned __int8 v63; // [rsp+108h] [rbp+6Fh]
  int v64; // [rsp+110h] [rbp+77h]
  unsigned int LockArray_high; // [rsp+118h] [rbp+7Fh]

  v1 = *((_DWORD *)SpinLock + 29);
  v2 = v1 & 0x40000;
  v3 = v1 & 0x20000;
  v4 = (SpinLock[89] & 0x40000) == 0;
  v64 = v1 & 0x40000;
  v6 = (v1 & 0x10000000) != 0;
  v1 &= 0xFFF9FFFF;
  v7 = v6 && !v4;
  *((_DWORD *)SpinLock + 29) = v1;
  if ( (v1 & 0x10000) != 0 )
  {
    TcpNotifyBacklogChangeSend(SpinLock);
    if ( !v3 && !v2 )
      return;
    KeAcquireSpinLockAtDpcLevel(SpinLock);
    if ( (*((_DWORD *)SpinLock + 29) & 4) == 0 )
    {
LABEL_5:
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      return;
    }
  }
  if ( !v3 && !v2 && !v7 )
    goto LABEL_5;
  v8 = (_DWORD *)SpinLock[3];
  if ( v8[7] != *((_DWORD *)SpinLock + 43) || v8[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v8 + 8LL) + 20LL) )
    TcpUpdatePathInfoTcb(SpinLock, 0LL, 0LL);
  v9 = SpinLock[103];
  v10 = *((_BYTE *)SpinLock + 656);
  v11 = *((_DWORD *)SpinLock + 27);
  v63 = v10;
  v54 = v11;
  if ( !v9 || (SpinLock[89] & 0x20) != 0 )
  {
    v9 = 0LL;
  }
  else
  {
    v12 = *(__int64 (__fastcall **)())(*(_QWORD *)(SpinLock[2] + 48) + 120LL);
    if ( v12 == IpNlpReferenceNextHop )
    {
      if ( *(_DWORD *)v9 == 1634496585 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v9 + 32), 1LL);
      }
      else if ( *(_DWORD *)v9 == 1701736521 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v9 + 4));
      }
    }
    else
    {
      ((void (__fastcall *)(__int64))v12)(v9);
    }
  }
  if ( v7 )
    *((_DWORD *)SpinLock + 29) &= ~0x10000000u;
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  if ( v9 )
  {
    if ( v7 )
    {
      InetSetPathBHConfirmationAf(SpinLock[2], SpinLock[3], v9);
      if ( _bittest16((const signed __int16 *)SpinLock + 60, 0xAu) )
      {
        if ( *((_BYTE *)SpinLock + 169) == 1 )
        {
          KeAcquireSpinLockAtDpcLevel(SpinLock);
          TcpExitBHModeDuetoAckRcved(SpinLock);
          KeReleaseSpinLockFromDpcLevel(SpinLock);
        }
      }
    }
    if ( !v3 )
    {
LABEL_46:
      if ( v2 )
      {
        v42 = SpinLock[2];
        if ( v11 < 4 )
          v43 = *((_BYTE *)SpinLock + 693);
        else
          v43 = *(_BYTE *)(v42 + 163) >> 1;
        if ( v10 == 1 )
        {
          v48 = *(__int64 (__fastcall **)())(*(_QWORD *)(v42 + 48) + 96LL);
          if ( v48 == IpNlpSuspectNeighborReachability )
            IppSuspectNeighborReachability(v9);
          else
            ((void (__fastcall *)(__int64))v48)(v9);
        }
        else if ( v10 >= v43 && !(unsigned __int8)TcpCheckBHMode(SpinLock) && v10 == v43 )
        {
          v49 = SpinLock[3];
          v50 = *(void (__fastcall **)(KSPIN_LOCK, __int64))(*(_QWORD *)(SpinLock[2] + 48) + 104LL);
          if ( (char *)v50 == (char *)IpNlpSuspectPathReachability )
            IpNlpSuspectPathReachability(v49, v9);
          else
            v50(v49, v9);
        }
        if ( v11 < 4 )
          InetSetPathConnectionFailedAf(SpinLock[2], SpinLock[3], v9);
      }
      v40 = *(__int64 (__fastcall **)())(*(_QWORD *)(SpinLock[2] + 48) + 128LL);
      if ( v40 != IpNlpDereferenceNextHop )
      {
        ((void (__fastcall *)(__int64))v40)(v9);
        return;
      }
      if ( *(_DWORD *)v9 == 1634496585 )
      {
        IppDereferenceLocalAddress(v9);
        return;
      }
      if ( *(_DWORD *)v9 == 1701736521 )
      {
        v41 = *(_DWORD *)(v9 + 4);
        if ( v41 == 2 )
        {
          if ( (*(_BYTE *)(v9 + 69) & 9) != 8 )
          {
LABEL_52:
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 4), 0xFFFFFFFF) == 1 )
              IppCleanupNeighbor(v9);
            return;
          }
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v9 + 8) + 316LL));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v9 + 8) + 344LL) + 56LL));
          v41 = *(_DWORD *)(v9 + 4);
        }
        if ( v41 <= 0 )
          KeBugCheck(0x1Cu);
        goto LABEL_52;
      }
      return;
    }
    v13 = SpinLock[101];
    if ( (*(_DWORD *)(v13 + 52) & 0x20000) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v13 + 52), 0xFFFDFFFF);
      *(_DWORD *)(v13 + 464) = 0;
    }
    v14 = SpinLock[3];
    v15 = *(__int64 (__fastcall **)())(*(_QWORD *)(SpinLock[2] + 48) + 112LL);
    if ( v15 != IpNlpConfirmForwardReachability )
    {
      ((void (__fastcall *)(KSPIN_LOCK, __int64))v15)(SpinLock[3], v9);
      goto LABEL_46;
    }
    v16 = *(_QWORD *)v14;
    memset(&v61, 0, sizeof(v61));
    v55 = **(_QWORD **)(v16 + 8);
    v17 = *(_QWORD *)(v9 + 8);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v17 + 296), &LockHandle);
    while ( *(_DWORD *)(v17 + 304) )
      ;
    v18 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    switch ( *(_DWORD *)(v9 + 64) )
    {
      case 2:
        v44 = *(_QWORD *)(v17 + 336);
        v45 = v9 + 72;
        v62 = 0;
        *(_DWORD *)(v9 + 92) = 0;
        if ( *(_DWORD *)(v9 + 88) )
        {
          RtlCleanupTimerWheelEntry(v44, v9 + 72, &v62);
        }
        else
        {
          v51 = *(_QWORD *)v45;
          if ( *(_QWORD *)(*(_QWORD *)v45 + 8LL) != v45 || (v52 = *(_QWORD **)(v9 + 80), *v52 != v45) )
            __fastfail(3u);
          *v52 = v51;
          *(_QWORD *)(v51 + 8) = v52;
        }
        *(_OWORD *)v45 = 0LL;
        *(_QWORD *)(v9 + 88) = 0LL;
        RtlInitializeTimerWheelEntry(0LL, v9 + 72, 0LL, 0LL);
        v4 = (*(_BYTE *)(v9 + 69) & 0x10) == 0;
        *(_BYTE *)(v9 + 71) = 0;
        if ( !v4 )
          IppNotifyNeighborResolution(v9);
        break;
      case 4:
        break;
      case 5:
LABEL_28:
        *(_DWORD *)(v9 + 32) = v18;
        *(_DWORD *)(v9 + 24) = v18;
        goto LABEL_29;
      default:
LABEL_29:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v55 + 768), &v61);
        v19 = 0;
        if ( *(int *)(v55 + 776) >= 0 )
        {
          v20 = (_DWORD *)(v55 + 832);
          do
          {
            while ( *v20 )
              ;
            ++v19;
            v20 += 16;
          }
          while ( v19 <= *(_DWORD *)(v55 + 776) );
        }
        if ( v9 == *(_QWORD *)(v14 + 168) )
        {
          v21 = *(_QWORD *)(v14 + 160);
          if ( !*(_DWORD *)(v14 + 152) && v21 )
            ++*(_DWORD *)(v21 + 124);
          v22 = MEMORY[0xFFFFF78000000008];
          *(_WORD *)(v14 + 72) = 1;
          v23 = *(_BYTE *)(v14 + 40);
          v24 = v22 / 0x2710 / 0x1F4;
          *(_DWORD *)(v14 + 152) = v24;
          *(_DWORD *)(v14 + 32) = v24;
          if ( v23 < 0 )
            *(_BYTE *)(v14 + 40) = v23 & 0x7F;
          if ( v21 )
          {
            v25 = *(_QWORD *)(v21 + 48);
            v26 = LockArray_high;
            v27 = *(_DWORD *)(v21 + 116);
            memset(&v60, 0, sizeof(v60));
            v28 = (KSPIN_LOCK *)(*(_QWORD *)v25 + 192LL);
            v29 = ((LockArray_high & *(_DWORD *)(*(_QWORD *)v25 + 200LL)) + 1LL) << 6;
            _InterlockedIncrement((volatile signed __int32 *)((char *)v28 + v29));
            if ( !KeTestSpinLock(v28) )
            {
              _InterlockedDecrement((volatile signed __int32 *)((char *)v28 + v29));
              KeAcquireInStackQueuedSpinLockAtDpcLevel(v28, &v60);
              _InterlockedIncrement((volatile signed __int32 *)((char *)v28 + v29));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v60);
            }
            v30 = *(_DWORD *)(v21 + 116);
            v31 = *(_DWORD *)(v21 + 120);
            v32 = *(_DWORD *)(v21 + 128);
            v33 = *(_DWORD *)(v21 + 132);
            v34 = *(_DWORD *)(v21 + 136);
            *(_DWORD *)(v21 + 116) = 0;
            v35 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
            v36 = *(_DWORD *)(v21 + 116);
            *(_DWORD *)(v21 + 120) = (v35 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v35) >> 1)) >> 8;
            if ( v36 )
            {
              if ( v36 == 2 )
                _InterlockedExchange((volatile __int32 *)(v21 + 136), 0);
            }
            else
            {
              *(_QWORD *)(v21 + 128) = 0LL;
              *(_BYTE *)(v21 + 140) = 0;
            }
            IppLogRouteDgdStateChange(v21, v30, v34, v33, v32, v31, 3);
            v37 = *(_DWORD *)(v21 + 116);
            if ( v30 != v37 && (!v37 || v37 == 1 && !v30) )
              IppNotifyRouteChange(v21, 0LL, v37 != 0 ? 1024 : 2048);
            v38 = **(_QWORD **)(v21 + 48);
            v39 = v26 & *(_DWORD *)(v38 + 200);
            v2 = v64;
            _InterlockedDecrement((volatile signed __int32 *)(((v39 + 1) << 6) + v38 + 192));
            if ( v27 )
              _InterlockedIncrement((volatile signed __int32 *)(v55 + 20));
          }
        }
        KeReleaseInStackQueuedSpinLock(&v61);
        v10 = v63;
        v11 = v54;
        goto LABEL_46;
    }
    if ( (byte_1C0219088 & 8) != 0 )
      IppTraceNeighborState(v9, 5LL);
    *(_BYTE *)(v9 + 69) |= 4u;
    v46 = (_BYTE *)(v9 + 68);
    v4 = *(_BYTE *)(v9 + 68) == 1;
    v47 = *(_BYTE *)(v9 + 69);
    *(_DWORD *)(v9 + 64) = 5;
    if ( v4 )
    {
      *v46 = 0;
      *(_BYTE *)(v9 + 69) = v47 | 0x80;
      _InterlockedIncrement((volatile signed __int32 *)(**(_QWORD **)(v9 + 8) + 20LL));
      *(_BYTE *)(v9 + 69) &= ~0x40u;
      v47 = *(_BYTE *)(v9 + 69);
    }
    if ( v47 < 0 )
    {
      v53 = *v46 != 0;
      v56[1] = v9 + 68;
      v56[0] = 1LL;
      v57 = 1;
      v58 = 9;
      IppNotifyNeighborChange(v9, 0, (__int64)v56, 3 - v53);
      *(_BYTE *)(v9 + 69) &= ~0x80u;
    }
    goto LABEL_28;
  }
}

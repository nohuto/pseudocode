/*
 * XREFs of IpNlpSuspectPathReachability
 * Callers:
 *     TcpNotifyTcbDelay
 * Callees:
 *     IppDereferenceRoute
 *     IppFindAlternateRoutesForPathAtDpc
 *     IppIsOffLinkRoute
 *     IppSetAllRouteState
 *     IppUpdateRouteDgdState
 *     IppValidatePathUnderLock
 *     RtlAcquireScalableReadLockAtDpcLevel
 *     RtlAcquireScalableWriteLock
 */

void __fastcall IpNlpSuspectPathReachability(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 *v5; // r8
  __int64 v6; // r15
  __int64 v7; // r14
  unsigned __int64 v8; // rdi
  __int64 v9; // rsi
  unsigned __int8 v10; // al
  unsigned __int8 v11; // cl
  __int64 v12; // rdx
  __int64 v13; // r8
  int v14; // eax
  int v15; // r14d
  int v16; // ecx
  unsigned int v17; // r10d
  int v18; // edx
  __int64 v19; // rcx
  unsigned int v20; // eax
  unsigned int LockArray_high; // ebx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  __int64 v23; // [rsp+90h] [rbp+40h] BYREF
  __int64 v24; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v25; // [rsp+A8h] [rbp+58h] BYREF

  v3 = *(_QWORD *)a1;
  v23 = 0LL;
  v25 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = *(__int64 **)(v3 + 8);
  v24 = 0LL;
  v6 = *v5;
  v7 = *(_QWORD *)(*v5 + 40);
  v8 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
  if ( *(_BYTE *)(v7 + 19740) )
  {
    RtlAcquireScalableWriteLock(v6 + 768, &LockHandle);
    *(_DWORD *)(a1 + 32) = v8 - 1;
    if ( a2 != *(_QWORD *)(a1 + 168) )
    {
      goto LABEL_5;
    }
    v9 = *(_QWORD *)(a1 + 160);
    if ( !v9 || !IppIsOffLinkRoute(*(_QWORD *)(a1 + 160)) )
    {
      goto LABEL_5;
    }
    if ( *(_BYTE *)(v9 + 140) )
    {
      *(_QWORD *)(v9 + 128) = 0LL;
      *(_BYTE *)(v9 + 140) = 0;
    }
    if ( !*(_DWORD *)(v9 + 116) && *(_DWORD *)(a1 + 152) < *(_DWORD *)(v9 + 120) )
    {
      *(_WORD *)(a1 + 72) = 1;
    }
    if ( !*(_BYTE *)(a1 + 72) )
    {
      goto LABEL_5;
    }
    if ( !*(_DWORD *)(a1 + 152) )
    {
      ++*(_DWORD *)(v9 + 124);
    }
    v10 = *(_BYTE *)(a1 + 73) + 1;
    *(_BYTE *)(a1 + 73) = v10;
    v11 = *(_BYTE *)(v7 + 19741);
    if ( v11 > 1u && *(_DWORD *)(v9 + 116) != 2 )
    {
      if ( v10 < v11 )
      {
        *(_DWORD *)(a1 + 152) = v8;
        goto LABEL_5;
      }
      if ( (unsigned int)(v8 - *(_DWORD *)(a1 + 152)) > *(_DWORD *)(v7 + 19752) )
      {
        *(_DWORD *)(a1 + 152) = v8;
        *(_BYTE *)(a1 + 73) = 1;
        goto LABEL_5;
      }
    }
    *(_DWORD *)(a1 + 152) = v8;
    *(_BYTE *)(a1 + 72) = 0;
    ++*(_DWORD *)(v9 + 132);
    IppFindAlternateRoutesForPathAtDpc(a1, &v23, &v24, &v25);
    v13 = v23;
    if ( !v23 )
    {
LABEL_5:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return;
    }
    if ( v23 == v9 )
    {
LABEL_41:
      IppDereferenceRoute(v13);
      goto LABEL_5;
    }
    v14 = *(_DWORD *)(v9 + 116);
    if ( v14 == 2 )
    {
      v15 = 6;
    }
    else
    {
      if ( v14 )
      {
        goto LABEL_44;
      }
      v16 = *(_DWORD *)(v9 + 128);
      v17 = v16 + *(_DWORD *)(v9 + 124);
      v18 = v16 + *(_DWORD *)(v9 + 132);
      LODWORD(v19) = 0;
      if ( v17 < 0x2710 )
      {
        do
        {
          v19 = (unsigned int)(v19 + 1);
        }
        while ( v17 < *((_DWORD *)&IpDGDThreshold + 2 * v19) );
      }
      v20 = 100 * v18;
      v12 = 100 * v18 % v17;
      if ( v20 / v17 < *((unsigned __int8 *)&IpDGDThreshold + 8 * (unsigned int)v19 + 4) )
      {
LABEL_44:
        if ( !v24 || v24 == v9 || *(_DWORD *)(v24 + 116) )
        {
          goto LABEL_41;
        }
        *(_BYTE *)(v9 + 28) |= 0x40u;
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
        IppValidatePathUnderLock(a1);
        *(_BYTE *)(v9 + 28) &= ~0x40u;
        if ( *(_QWORD *)(a1 + 160) != v9 )
        {
          *(_BYTE *)(a1 + 40) &= ~0x40u;
        }
        goto LABEL_40;
      }
      v15 = 4;
    }
    if ( *(_DWORD *)(v23 + 116) )
    {
      IppSetAllRouteState(v9, v12, 0LL, 2);
    }
    else
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)(v6 + 192), LockArray_high);
      IppUpdateRouteDgdState(v9, 1, 1, 1, v15);
      _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v6 + 200)) + 1LL) << 6)
                                                      + v6
                                                      + 192));
    }
    _InterlockedIncrement((volatile signed __int32 *)(**(_QWORD **)(v9 + 48) + 20LL));
LABEL_40:
    v13 = v23;
    goto LABEL_41;
  }
}

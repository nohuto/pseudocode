/*
 * XREFs of IppCommitSetAllRouteParameters @ 0x1C000648C
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C00049DC (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv4SetAllRouteParameters @ 0x1C0094510 (Ipv4SetAllRouteParameters.c)
 *     IppUpdateUnicastRouteUnderLock @ 0x1C009B370 (IppUpdateUnicastRouteUnderLock.c)
 *     Ipv6SetAllRouteParameters @ 0x1C01AA130 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0068E40 (IppTimerUpdateNextExpirationTick.c)
 *     IppTimerReschedule @ 0x1C006B7BC (IppTimerReschedule.c)
 *     IppDereferenceRouteForUser @ 0x1C0090FD0 (IppDereferenceRouteForUser.c)
 *     IppFreeRoute @ 0x1C0092E4C (IppFreeRoute.c)
 *     IppNotifyRouteChange @ 0x1C0095AEC (IppNotifyRouteChange.c)
 *     IppLogRouteChangeEvents @ 0x1C0176A90 (IppLogRouteChangeEvents.c)
 *     IppUpdateRouteDgdState @ 0x1C0178610 (IppUpdateRouteDgdState.c)
 */

__int64 __fastcall IppCommitSetAllRouteParameters(int a1, __int64 a2, __int64 a3, char *a4)
{
  char v7; // r14
  unsigned int v8; // esi
  char v9; // al
  int v10; // ecx
  int v11; // ebp
  int v12; // r8d
  int v13; // ecx
  int v14; // edx
  int v15; // eax
  char v16; // al
  char v17; // al
  int v18; // eax
  int v19; // edx
  int v20; // eax
  char v21; // cl
  char v22; // cl
  char v23; // cl
  char v24; // cl
  __int64 *v25; // rdi
  __int64 v26; // rcx
  unsigned __int64 v27; // rbp
  int v28; // ecx
  __int64 v29; // r12
  int v30; // r15d
  int v31; // eax
  int v32; // ecx
  unsigned int v33; // edi
  unsigned __int64 v34; // rdx
  ULONGLONG UnbiasedInterruptTime; // rax
  __int64 result; // rax
  __int64 v37; // rdx
  unsigned __int64 v38; // rcx
  __int64 v39; // rdx
  unsigned __int64 v40; // rcx
  __int64 *v41; // rcx
  __int64 **v42; // rax
  __int64 v43; // [rsp+30h] [rbp-38h] BYREF
  char v44; // [rsp+70h] [rbp+8h] BYREF

  v7 = 0;
  v8 = 0;
  if ( a1 < 0 )
    goto LABEL_47;
  if ( a1 <= 2 )
    goto LABEL_3;
  if ( a1 == 3 )
  {
    IppDereferenceRouteForUser(a3);
    goto LABEL_47;
  }
  if ( a1 == 6 )
  {
LABEL_3:
    if ( a4 )
    {
      v9 = *a4;
      if ( *a4 != -1 && *(_BYTE *)(a3 + 64) != v9 )
      {
        *(_BYTE *)(a3 + 64) = v9;
        v7 = 1;
        v8 = 512;
      }
      v10 = *((_DWORD *)a4 + 1);
      v11 = *(_DWORD *)(a3 + 100);
      v12 = 2 * v10;
      if ( (unsigned int)(2 * v10) >> 1 != v10 )
        v12 = -1;
      *(_DWORD *)(a3 + 100) = v12;
      v13 = *((_DWORD *)a4 + 2);
      v14 = 2 * v13;
      if ( (unsigned int)(2 * v13) >> 1 != v13 )
        v14 = -1;
      *(_DWORD *)(a3 + 104) = v14;
      if ( !v12 )
        v7 = 1;
      v15 = v8 | 4;
      if ( v12 )
        v15 = v8;
      v8 = v15;
      v16 = a4[24];
      if ( v16 != -1 )
        *(_BYTE *)(a3 + 29) ^= (*(_BYTE *)(a3 + 29) ^ v16) & 1;
      v17 = a4[25];
      if ( v17 != -1 )
        *(_BYTE *)(a3 + 29) ^= (*(_BYTE *)(a3 + 29) ^ (2 * v17)) & 2;
      v18 = *((_DWORD *)a4 + 3);
      if ( v18 != -1 && *(_DWORD *)(a3 + 108) != v18 )
      {
        *(_DWORD *)(a3 + 108) = v18;
        v7 = 1;
        v8 |= 8u;
      }
      v19 = *((_DWORD *)a4 + 7);
      if ( v19 != -1 && *(_DWORD *)(a3 + 116) != v19 )
      {
        IppUpdateRouteDgdState(a3, v19, 0, 0, 7);
        v7 = 1;
        v8 |= *((_DWORD *)a4 + 7) != 0 ? 1024 : 2048;
      }
      v20 = *((_DWORD *)a4 + 4);
      if ( v20 != -1 && *(_DWORD *)(a3 + 112) != v20 )
      {
        *(_DWORD *)(a3 + 112) = v20;
        v7 = 1;
        v8 |= 0x10u;
      }
      v21 = a4[21];
      if ( v21 != -1 && ((*(_BYTE *)(a3 + 28) & 8) != 0) != v21 )
      {
        v7 = 1;
        *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (8 * v21)) & 8;
        v8 |= 0x20u;
      }
      v22 = a4[26];
      if ( v22 != -1 && ((*(_BYTE *)(a3 + 28) & 0x10) != 0) != v22 )
      {
        v7 = 1;
        *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (16 * v22)) & 0x10;
        v8 |= 0x40u;
      }
      v23 = a4[22];
      if ( v23 != -1 && ((*(_BYTE *)(a3 + 28) & 2) != 0) != v23 )
      {
        v8 |= 0x80u;
        v7 = 1;
        *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (2 * v23)) & 2;
        *(_DWORD *)(a2 + 140) = 1;
        v37 = 1LL;
        v38 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( (_DWORD)v38 != -1 )
          v37 = (unsigned int)(v38 + 1);
        IppTimerUpdateNextExpirationTick(v38, v37);
      }
      v24 = a4[23];
      if ( v24 != -1 && ((*(_BYTE *)(a3 + 28) & 4) != 0) != v24 )
      {
        v7 = 1;
        *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (4 * v24)) & 4;
        v8 |= 0x100u;
      }
      if ( !*(_DWORD *)(a3 + 100) && v11 && (*(_BYTE *)(a3 + 28) & 2) != 0 )
      {
        *(_DWORD *)(a2 + 140) = 1;
        v39 = 1LL;
        v40 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( (_DWORD)v40 != -1 )
          v39 = (unsigned int)(v40 + 1);
        IppTimerUpdateNextExpirationTick(v40, v39);
      }
    }
    v25 = (__int64 *)(a3 + 72);
    if ( (__int64 *)*v25 != v25 )
    {
      v26 = *(_QWORD *)(a2 + 520);
      *(_DWORD *)(a3 + 92) = 0;
      v44 = 0;
      if ( *(_DWORD *)(a3 + 88) )
      {
        RtlCleanupTimerWheelEntry(v26, a3 + 72, &v44);
      }
      else
      {
        v41 = (__int64 *)*v25;
        if ( *(__int64 **)(*v25 + 8) != v25 || (v42 = *(__int64 ***)(a3 + 80), *v42 != v25) )
          __fastfail(3u);
        *v42 = v41;
        v41[1] = (__int64)v42;
      }
      *(_OWORD *)v25 = 0LL;
      *(_QWORD *)(a3 + 88) = 0LL;
      RtlInitializeTimerWheelEntry(0LL, a3 + 72, 0LL, 0LL);
    }
    v27 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( (*(_BYTE *)(a3 + 28) & 4) != 0 )
      goto LABEL_45;
    v28 = *(_DWORD *)(a3 + 100);
    if ( (unsigned int)(v28 - 1) > 0xFFFFFFFD )
      goto LABEL_45;
    v29 = *(_QWORD *)(a2 + 520);
    v30 = v28 + v27;
    if ( v28 + (_DWORD)v27 )
    {
      v31 = v28 + v27;
    }
    else
    {
      v31 = 1;
      v30 = 1;
    }
    v32 = *(_DWORD *)(a3 + 88);
    *(_DWORD *)(a3 + 92) = v31;
    if ( v32 )
    {
      if ( v31 - v32 >= 0 )
        goto LABEL_45;
    }
    if ( (unsigned __int8)RtlIsTimerWheelSuspended(v29) )
      RtlResumeTimerWheel(v29, (unsigned int)v27);
    v33 = (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v29, a3 + 72) != 0 ? v30 : 0;
    if ( !v33 )
      goto LABEL_45;
    KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
    if ( IppTimerAperiodicMode && IppTimerInitialWakeupComplete )
    {
      if ( IppTimerNextExpirationTick && (int)(v33 - IppTimerNextExpirationTick) >= 0 )
      {
        UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
        v34 = v33 - (unsigned __int64)(unsigned int)v27;
        if ( (__int64)(5000000 * v34) >= (__int64)(IppTimerLastSetUnbiasedInterruptTime
                                                 - UnbiasedInterruptTime
                                                 - IppTimerLastSetDueTime) )
          goto LABEL_44;
        ++IppTimerRescheduleCountDueToTimerRebasing;
      }
      else
      {
        IppTimerNextExpirationTick = v33;
      }
      if ( !IppTimerRescheduleInProgress )
      {
        if ( (unsigned int)++IppTimerRescheduleCount >= 2 )
        {
          IppTimerNextExpirationTick = v27 + 1;
          if ( (_DWORD)v27 == -1 )
            IppTimerNextExpirationTick = 1;
        }
        LOBYTE(v34) = IppTimerAperiodicMode;
        IppTimerReschedule((unsigned int)v27, v34);
      }
    }
LABEL_44:
    KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
LABEL_45:
    if ( (*(_BYTE *)(a3 + 28) & 0x20) != 0 )
    {
      IppNotifyRouteChange(a3, 1LL, 1LL);
    }
    else if ( v7 )
    {
      IppNotifyRouteChange(a3, 0LL, v8);
      if ( (byte_1C0219085 & 8) != 0 )
        IppLogRouteChangeEvents(2LL, a2, a3);
    }
  }
LABEL_47:
  _InterlockedAdd((volatile signed __int32 *)(a2 + 20), 1u);
  *(_BYTE *)(a3 + 28) &= ~0x20u;
  v43 = a3;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a3 + 32), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return IppFreeRoute(&v43);
  return result;
}

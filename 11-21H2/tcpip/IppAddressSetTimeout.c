/*
 * XREFs of IppAddressSetTimeout @ 0x1C003DE88
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x1C003D810 (Ipv4pInterfaceSetTimeout.c)
 *     Ipv6pInterfaceSetTimeout @ 0x1C003DB20 (Ipv6pInterfaceSetTimeout.c)
 * Callees:
 *     IppHandleAddressLifetimeTimeout @ 0x1C0007878 (IppHandleAddressLifetimeTimeout.c)
 *     TtStopTimer @ 0x1C003E6BC (TtStopTimer.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     IppSendUnsolicitedNeighborAdvertisement @ 0x1C0095368 (IppSendUnsolicitedNeighborAdvertisement.c)
 *     IppSendDadSolicitation @ 0x1C0095448 (IppSendDadSolicitation.c)
 *     IppDadComplete @ 0x1C009A084 (IppDadComplete.c)
 *     IppInterfaceDadEnabled @ 0x1C009BCE0 (IppInterfaceDadEnabled.c)
 *     IppStartUnicastAddressTimer @ 0x1C009BD04 (IppStartUnicastAddressTimer.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

void __fastcall IppAddressSetTimeout(__int64 a1, unsigned int a2)
{
  unsigned int v4; // r14d
  unsigned int v5; // r12d
  __int64 *v6; // r13
  __int64 v7; // rsi
  __int64 *v8; // rdx
  _QWORD *v9; // rsi
  __int64 ***NextExpiredTimerWheelEntry; // rbx
  _QWORD *v11; // rax
  __int64 **v12; // rsi
  __int64 v13; // rbx
  __int64 *v14; // rax
  __int64 v15; // rbx
  __int64 v16; // r8
  __int64 v17; // r9
  __int16 v18; // ax
  __int16 v19; // ax
  __int64 v20; // r15
  __int64 v21; // rbx
  __int64 v22; // rsi
  __int64 v23; // rbx
  __int64 *v24; // rax
  __int64 v25; // r8
  __int64 v26; // r9
  __int16 v27; // ax
  __int16 v28; // ax
  PVOID v29; // rsi
  __int64 Pool2; // rax
  __int64 *v31; // rbx
  __int64 *v32; // rax
  unsigned int v33; // [rsp+20h] [rbp-E0h]
  __int64 *v34; // [rsp+28h] [rbp-D8h] BYREF
  __int64 **v35; // [rsp+30h] [rbp-D0h]
  unsigned int v36; // [rsp+38h] [rbp-C8h]
  PVOID P; // [rsp+40h] [rbp-C0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v39[80]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v40[80]; // [rsp+B0h] [rbp-50h] BYREF

  memset(v39, 0, sizeof(v39));
  P = v39;
  v4 = 0;
  v33 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v40, 0, sizeof(v40));
  v5 = 0;
  v6 = (__int64 *)v40;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 392), &LockHandle);
  while ( *(_DWORD *)(a1 + 400) )
    ;
  v7 = *(_QWORD *)(a1 + 712);
  v35 = &v34;
  v36 = 0;
  v34 = (__int64 *)&v34;
  if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v7) )
  {
    if ( (unsigned __int8)RtlUpdateCurrentTimerWheelTick(v7, a2) )
    {
      NextExpiredTimerWheelEntry = (__int64 ***)RtlGetNextExpiredTimerWheelEntry(v7);
      if ( NextExpiredTimerWheelEntry )
      {
        do
        {
          TtStopTimer(v7);
          v11 = v35;
          if ( *v35 != (__int64 *)&v34 )
LABEL_54:
            __fastfail(3u);
          NextExpiredTimerWheelEntry[1] = v35;
          *NextExpiredTimerWheelEntry = &v34;
          ++v4;
          *v11 = NextExpiredTimerWheelEntry;
          v35 = (__int64 **)NextExpiredTimerWheelEntry;
          v36 = v4;
          NextExpiredTimerWheelEntry = (__int64 ***)RtlGetNextExpiredTimerWheelEntry(v7);
        }
        while ( NextExpiredTimerWheelEntry );
        if ( v4 > 0xA )
        {
          P = (PVOID)ExAllocatePool2(64LL, 8LL * v4, 1735290953LL);
          v29 = P;
          Pool2 = ExAllocatePool2(64LL, 8LL * v4, 1735290953LL);
          v6 = (__int64 *)Pool2;
          if ( !v29 || !Pool2 )
          {
            while ( 1 )
            {
              v31 = v34;
              if ( v34 == (__int64 *)&v34 )
                break;
              if ( (__int64 **)v34[1] != &v34 )
                goto LABEL_54;
              v32 = (__int64 *)*v34;
              if ( *(__int64 **)(*v34 + 8) != v34 )
                goto LABEL_54;
              v34 = (__int64 *)*v34;
              v32[1] = (__int64)&v34;
              *(_OWORD *)v31 = 0LL;
              v31[2] = 0LL;
              RtlInitializeTimerWheelEntry(0LL, v31, 0LL, 0LL);
              IppStartUnicastAddressTimer(a1, v31 - 14, a2);
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_28:
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 22808LL) += v4;
            IppTimerProtocolTimersProcessed += v4;
            return;
          }
        }
      }
    }
  }
  v8 = v34;
  if ( v34 != (__int64 *)&v34 )
  {
    do
    {
      v12 = (__int64 **)*v8;
      v13 = (__int64)(v8 - 14);
      if ( *((_BYTE *)v8 - 52) == 36 )
      {
        if ( v12[1] != v8 )
          goto LABEL_54;
        v24 = (__int64 *)v8[1];
        if ( (__int64 *)*v24 != v8 )
          goto LABEL_54;
        *v24 = (__int64)v12;
        v12[1] = v24;
        *(_OWORD *)v8 = 0LL;
        v8[2] = 0LL;
        RtlInitializeTimerWheelEntry(0LL, v8, 0LL, 0LL);
        v27 = *(_WORD *)(v13 + 136);
        if ( v27 )
        {
          v28 = v27 - 1;
          *(_WORD *)(v13 + 136) = v28;
          if ( v28 )
          {
            *((_QWORD *)P + v33) = v13;
            CarAcquireCacheAwareReference(*(_QWORD *)(v13 + 32), 1LL);
            IppStartUnicastAddressTimer(a1, v13, a2);
            ++v33;
          }
          else
          {
            v6[v5] = v13;
            *(_DWORD *)(a1 + 504) = 0;
            CarAcquireCacheAwareReference(*(_QWORD *)(v13 + 32), 1LL);
            IppDadComplete(v13, a2, 3LL);
            ++v5;
          }
        }
        else
        {
          IppHandleAddressLifetimeTimeout(v13, a2, v25, v26);
        }
      }
      v8 = (__int64 *)v12;
    }
    while ( v12 != &v34 );
    v8 = v34;
  }
  v9 = P;
  while ( v8 != (__int64 *)&v34 )
  {
    if ( (__int64 **)v8[1] != &v34 )
      goto LABEL_54;
    v14 = (__int64 *)*v8;
    if ( *(__int64 **)(*v8 + 8) != v8 )
      goto LABEL_54;
    v34 = (__int64 *)*v8;
    v14[1] = (__int64)&v34;
    v15 = (__int64)(v8 - 14);
    *(_OWORD *)v8 = 0LL;
    v8[2] = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v8, 0LL, 0LL);
    v18 = *(_WORD *)(v15 + 136);
    if ( v18 )
    {
      v19 = v18 - 1;
      *(_WORD *)(v15 + 136) = v19;
      if ( v19 )
      {
        v9[v33] = v15;
        CarAcquireCacheAwareReference(*(_QWORD *)(v15 + 32), 1LL);
        IppStartUnicastAddressTimer(a1, v15, a2);
        ++v33;
      }
      else
      {
        v6[v5] = v15;
        *(_DWORD *)(a1 + 504) = 0;
        CarAcquireCacheAwareReference(*(_QWORD *)(v15 + 32), 1LL);
        IppDadComplete(v15, a2, 3LL);
        ++v5;
      }
    }
    else
    {
      IppHandleAddressLifetimeTimeout(v15, a2, v16, v17);
    }
    v8 = v34;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( v33 )
  {
    v20 = v33;
    do
    {
      v21 = *v9;
      IppSendDadSolicitation(*v9);
      IppDereferenceLocalAddress(v21);
      ++v9;
      --v20;
    }
    while ( v20 );
    v4 = v36;
  }
  if ( v5 )
  {
    v22 = v5;
    do
    {
      v23 = *v6;
      if ( (unsigned __int8)IppInterfaceDadEnabled(a1) && (*(_BYTE *)(a1 + 411) & 2) != 0 )
        IppSendUnsolicitedNeighborAdvertisement(v23);
      IppDereferenceLocalAddress(v23);
      ++v6;
      --v22;
    }
    while ( v22 );
    v4 = v36;
  }
  if ( P != v39 )
    ExFreePoolWithTag(P, 0);
  if ( v4 )
    goto LABEL_28;
}

/*
 * XREFs of IppAddressSetTimeout @ 0x1C0077D70
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x1C0077180 (Ipv4pInterfaceSetTimeout.c)
 *     Ipv6pInterfaceSetTimeout @ 0x1C00776C0 (Ipv6pInterfaceSetTimeout.c)
 * Callees:
 *     IppHandleAddressLifetimeTimeout @ 0x1C0019DE8 (IppHandleAddressLifetimeTimeout.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C004CD50 (CarAcquireCacheAwareReference.c)
 *     IppDadComplete @ 0x1C0091108 (IppDadComplete.c)
 *     IppInterfaceDadEnabled @ 0x1C0093884 (IppInterfaceDadEnabled.c)
 *     IppStartUnicastAddressTimer @ 0x1C00938A8 (IppStartUnicastAddressTimer.c)
 *     IppSendUnsolicitedNeighborAdvertisement @ 0x1C009CF48 (IppSendUnsolicitedNeighborAdvertisement.c)
 *     IppSendDadSolicitation @ 0x1C009D028 (IppSendDadSolicitation.c)
 *     IppStartDadAnnouncementTimer @ 0x1C00A3570 (IppStartDadAnnouncementTimer.c)
 *     TtStopTimer @ 0x1C00AA49C (TtStopTimer.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 */

void __fastcall IppAddressSetTimeout(__int64 a1, unsigned int a2)
{
  unsigned int v4; // edi
  unsigned int v5; // r14d
  __int64 *v6; // r12
  __int64 v7; // r15
  __int64 *Pool2; // r15
  __int64 ***NextExpiredTimerWheelEntry; // rbx
  _QWORD *v10; // rax
  __int64 *v11; // rdx
  __int64 *v12; // rdx
  __int64 **v13; // rax
  __int64 v14; // rbx
  bool v15; // zf
  __int64 *v16; // rax
  __int64 v17; // rbx
  __int64 v18; // r8
  int v19; // r9d
  __int64 v20; // rax
  __int64 v21; // r13
  __int64 *v22; // r14
  __int64 v23; // rbx
  __int64 *v24; // rcx
  __int64 v25; // r8
  int v26; // r9d
  __int64 v27; // rax
  __int64 *v28; // rbx
  __int64 v29; // r13
  __int64 v30; // r14
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  __int64 v33; // rax
  __int64 *v34; // rbx
  __int64 v35; // rax
  unsigned int v36; // [rsp+20h] [rbp-E0h]
  unsigned int v37; // [rsp+24h] [rbp-DCh]
  __int64 *v38; // [rsp+28h] [rbp-D8h] BYREF
  __int64 **v39; // [rsp+30h] [rbp-D0h]
  __int64 **v40; // [rsp+38h] [rbp-C8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE P[80]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v43[80]; // [rsp+B0h] [rbp-50h] BYREF

  memset(P, 0, sizeof(P));
  v4 = 0;
  v36 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = 0;
  memset(v43, 0, sizeof(v43));
  v37 = 0;
  v6 = (__int64 *)v43;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 392), &LockHandle);
  while ( *(_DWORD *)(a1 + 400) )
    ;
  v7 = *(_QWORD *)(a1 + 712);
  v39 = &v38;
  v38 = (__int64 *)&v38;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(v7)
    || !(unsigned __int8)RtlUpdateCurrentTimerWheelTick(v7, a2)
    || (NextExpiredTimerWheelEntry = (__int64 ***)RtlGetNextExpiredTimerWheelEntry(v7)) == 0LL )
  {
    Pool2 = (__int64 *)P;
LABEL_11:
    v11 = v38;
    if ( v38 == (__int64 *)&v38 )
      goto LABEL_12;
    do
    {
      v13 = (__int64 **)*v11;
      v14 = (__int64)(v11 - 14);
      v15 = *((_BYTE *)v11 - 52) == 36;
      v40 = (__int64 **)*v11;
      if ( v15 )
      {
        if ( v13[1] != v11 )
          goto LABEL_57;
        v24 = (__int64 *)v11[1];
        if ( (__int64 *)*v24 != v11 )
          goto LABEL_57;
        *v24 = (__int64)v13;
        v13[1] = v24;
        *(_OWORD *)v11 = 0LL;
        v11[2] = 0LL;
        RtlInitializeTimerWheelEntry(0LL, v11, 0LL, 0LL);
        if ( *(_WORD *)(v14 + 136) )
        {
          CarAcquireCacheAwareReference(*(_QWORD *)(v14 + 32), 1);
          v15 = (*(_WORD *)(v14 + 136))-- == 1;
          if ( v15 )
          {
            *(_DWORD *)(a1 + 504) = v26;
            IppDadComplete(v14, a2, 3LL);
            v32 = v37;
            v6[v37] = v14;
            v15 = (*(_DWORD *)(v14 + 140))-- == 1;
            v37 = v32 + 1;
            if ( !v15 )
            {
              *(_OWORD *)(v14 + 144) = 0LL;
              *(_QWORD *)(v14 + 160) = 0LL;
              RtlInitializeTimerWheelEntry(0LL, v14 + 144, 0LL, 0LL);
              IppStartDadAnnouncementTimer(a1, v14, a2, 4LL);
            }
          }
          else
          {
            v27 = v5++;
            v36 = v5;
            Pool2[v27] = v14;
            IppStartUnicastAddressTimer(a1, v14, a2);
          }
        }
        else
        {
          IppHandleAddressLifetimeTimeout(v14, a2, v25, 0LL);
        }
        v13 = v40;
      }
      v11 = (__int64 *)v13;
    }
    while ( v13 != &v38 );
LABEL_12:
    while ( 1 )
    {
      v12 = v38;
      if ( v38 == (__int64 *)&v38 )
        break;
      if ( (__int64 **)v38[1] != &v38 )
        goto LABEL_57;
      v16 = (__int64 *)*v38;
      if ( *(__int64 **)(*v38 + 8) != v38 )
        goto LABEL_57;
      v38 = (__int64 *)*v38;
      v16[1] = (__int64)&v38;
      v17 = (__int64)(v12 - 14);
      *(_OWORD *)v12 = 0LL;
      v12[2] = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v12, 0LL, 0LL);
      if ( *(_WORD *)(v17 + 136) )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v17 + 32), 1);
        v15 = (*(_WORD *)(v17 + 136))-- == 1;
        if ( v15 )
        {
          *(_DWORD *)(a1 + 504) = v19;
          IppDadComplete(v17, a2, 3LL);
          v31 = v37;
          v6[v37] = v17;
          v15 = (*(_DWORD *)(v17 + 140))-- == 1;
          v37 = v31 + 1;
          if ( !v15 )
          {
            *(_OWORD *)(v17 + 144) = 0LL;
            *(_QWORD *)(v17 + 160) = 0LL;
            RtlInitializeTimerWheelEntry(0LL, v17 + 144, 0LL, 0LL);
            IppStartDadAnnouncementTimer(a1, v17, a2, 4LL);
          }
        }
        else
        {
          v20 = v5++;
          v36 = v5;
          Pool2[v20] = v17;
          IppStartUnicastAddressTimer(a1, v17, a2);
        }
      }
      else
      {
        IppHandleAddressLifetimeTimeout(v17, a2, v18, 0LL);
      }
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( v5 )
    {
      v21 = v36;
      v22 = Pool2;
      do
      {
        v23 = *v22;
        IppSendDadSolicitation(*v22);
        IppDereferenceLocalAddress(v23);
        ++v22;
        --v21;
      }
      while ( v21 );
    }
    if ( v37 )
    {
      v28 = v6;
      v29 = v37;
      do
      {
        v30 = *v28;
        if ( (unsigned __int8)IppInterfaceDadEnabled(a1) && (*(_BYTE *)(a1 + 411) & 2) != 0 )
          IppSendUnsolicitedNeighborAdvertisement(v30);
        IppDereferenceLocalAddress(v30);
        ++v28;
        --v29;
      }
      while ( v29 );
    }
    goto LABEL_15;
  }
  do
  {
    TtStopTimer(v7, NextExpiredTimerWheelEntry);
    v10 = v39;
    if ( *v39 != (__int64 *)&v38 )
LABEL_57:
      __fastfail(3u);
    NextExpiredTimerWheelEntry[1] = v39;
    *NextExpiredTimerWheelEntry = &v38;
    ++v4;
    *v10 = NextExpiredTimerWheelEntry;
    v39 = (__int64 **)NextExpiredTimerWheelEntry;
    NextExpiredTimerWheelEntry = (__int64 ***)RtlGetNextExpiredTimerWheelEntry(v7);
  }
  while ( NextExpiredTimerWheelEntry );
  if ( v4 <= 0xA )
  {
    Pool2 = (__int64 *)P;
    v5 = 0;
    goto LABEL_11;
  }
  Pool2 = (__int64 *)ExAllocatePool2(64LL, 8LL * v4, 1735290953LL);
  v33 = ExAllocatePool2(64LL, 8LL * v4, 1735290953LL);
  v6 = (__int64 *)v33;
  if ( Pool2 && v33 )
  {
    v5 = 0;
    goto LABEL_11;
  }
  while ( 1 )
  {
    v34 = v38;
    if ( v38 == (__int64 *)&v38 )
      break;
    if ( (__int64 **)v38[1] != &v38 )
      goto LABEL_57;
    v35 = *v38;
    if ( *(__int64 **)(*v38 + 8) != v38 )
      goto LABEL_57;
    v38 = (__int64 *)*v38;
    *(_QWORD *)(v35 + 8) = &v38;
    *(_OWORD *)v34 = 0LL;
    v34[2] = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v34, 0LL, 0LL);
    IppStartUnicastAddressTimer(a1, v34 - 14, a2);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_15:
  if ( Pool2 != (__int64 *)P && Pool2 )
    ExFreePoolWithTag(Pool2, 0);
  if ( v6 != (__int64 *)v43 && v6 )
    ExFreePoolWithTag(v6, 0);
  if ( v4 )
  {
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 22808LL) += v4;
    IppTimerProtocolTimersProcessed += v4;
  }
}

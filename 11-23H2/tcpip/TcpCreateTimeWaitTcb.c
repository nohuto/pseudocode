/*
 * XREFs of TcpCreateTimeWaitTcb @ 0x1C004B214
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpAcceptFin @ 0x1C004AF48 (TcpAcceptFin.c)
 * Callees:
 *     _InetReferenceCompartmentAf @ 0x1C004B61C (_InetReferenceCompartmentAf.c)
 *     InetReferenceLocalAddressAf @ 0x1C004B700 (InetReferenceLocalAddressAf.c)
 *     TcpRemoveTcb @ 0x1C004B88C (TcpRemoveTcb.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C004B93C (TcpStartTimerTimeWaitTcb.c)
 *     Ipv4AddressScope @ 0x1C005A7F0 (Ipv4AddressScope.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C005A850 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     InetTryToAcquireWeakReferencePort @ 0x1C006EEE8 (InetTryToAcquireWeakReferencePort.c)
 *     InetGetCompartmentContext @ 0x1C008747C (InetGetCompartmentContext.c)
 *     TcpInvokeCcb @ 0x1C008EA90 (TcpInvokeCcb.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00DCD8E (McTemplateK0pqq_EtwWriteTransfer.c)
 *     EtwEx_tidActivityInfo @ 0x1C01475B0 (EtwEx_tidActivityInfo.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1C0148444 (McTemplateK0qqqp_EtwWriteTransfer.c)
 */

void __fastcall TcpCreateTimeWaitTcb(unsigned __int64 a1, int a2)
{
  ULONG_PTR v3; // r12
  ULONG_PTR v4; // r13
  __int64 v5; // rcx
  __int64 Pool2; // rdi
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // rcx
  int *v10; // r14
  IN6_ADDR *v11; // rcx
  unsigned int v12; // esi
  __int64 v13; // rax
  SCOPE_LEVEL v14; // eax
  __int16 v15; // ax
  _QWORD *CompartmentContext; // rax
  __int16 v17; // r15
  char *v18; // rsi
  PKSPIN_LOCK v19; // r14
  __int16 v20; // r15
  PRTL_DYNAMIC_HASH_TABLE *v21; // rsi
  PKSPIN_LOCK v22; // r14
  __int64 v23; // rdx
  int v24; // eax
  int v25; // r9d
  __int64 v26; // r8
  PKSPIN_LOCK v27; // r14
  PKSPIN_LOCK v28; // r14
  __int64 v29; // [rsp+30h] [rbp-41h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-29h] BYREF
  __int128 v31; // [rsp+60h] [rbp-11h] BYREF
  __int64 v32; // [rsp+70h] [rbp-1h]
  _QWORD v33[2]; // [rsp+78h] [rbp+7h] BYREF
  _QWORD v34[2]; // [rsp+88h] [rbp+17h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (byte_1C0222701 & 0x40) != 0 )
  {
    v24 = *(_DWORD *)(a1 + 132);
    v25 = *(_DWORD *)(a1 + 108);
    v33[1] = 0LL;
    v33[0] = a1;
    McTemplateK0qqqp_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      a2,
      (unsigned int)v33,
      v25,
      10,
      v24,
      a1);
  }
  *(_DWORD *)(a1 + 108) = 10;
  KeQuerySystemTimePrecise(a1 + 896);
  *(_DWORD *)(a1 + 1188) = 0;
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (byte_1C0222702 & 8) != 0 )
  {
    LODWORD(v29) = 0;
    v31 = a1;
    McTemplateK0pqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_TCB_STOP_TIMER,
      (unsigned int)&v31,
      a1,
      0,
      v29);
  }
  v3 = *(_QWORD *)(a1 + 56);
  v4 = *(_QWORD *)(a1 + 80);
  Pool2 = ExAllocatePool2(64LL, 160LL, 1465148244LL);
  if ( Pool2 )
  {
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v34[1] = 0LL;
      v34[0] = Pool2;
      EtwEx_tidActivityInfo(v5, &ActivityStart, v34);
    }
    KeInitializeSpinLock((PKSPIN_LOCK)(Pool2 + 56));
    *(_DWORD *)(Pool2 + 64) = 1;
    KeQuerySystemTimePrecise(Pool2 + 152);
    *(_BYTE *)(Pool2 + 68) ^= (*(_BYTE *)(Pool2 + 68) ^ (*(_BYTE *)(a1 + 814) >> 7)) & 1;
    v7 = *(_QWORD *)(a1 + 16);
    *(_QWORD *)(Pool2 + 48) = v7;
    v8 = *(_QWORD *)(v7 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v8
                                      + (unsigned int)(*(_DWORD *)(v8 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v8 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 24), 2uLL);
    v9 = *(_QWORD *)(Pool2 + 48);
    *(_QWORD *)(Pool2 + 120) = *(_QWORD *)(a1 + 1120);
    InetReferenceCompartmentAf(v9);
    *(_QWORD *)(Pool2 + 80) = **(_QWORD **)(a1 + 24);
    InetReferenceLocalAddressAf(*(_QWORD *)(a1 + 16));
    memmove(
      (void *)(Pool2 + 88),
      *(const void **)(*(_QWORD *)(a1 + 24) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 72LL));
    v10 = (int *)(Pool2 + 108);
    v11 = (IN6_ADDR *)(Pool2 + 88);
    v12 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL);
    v13 = *(_QWORD *)(Pool2 + 48);
    *(_DWORD *)(Pool2 + 108) = v12;
    if ( *(_WORD *)(v13 + 24) == 23 )
    {
      IN6_UNCANONICALIZE_SCOPE_ID(v11);
    }
    else
    {
      v14 = Ipv4AddressScope(v11->u.Byte);
      if ( v14 == ScopeLevelGlobal || *(_BYTE *)(Pool2 + 88) == 127 )
      {
        *v10 = 0;
        v12 = 0;
      }
      if ( v12 >> 28 == v14 )
        *v10 = v12 & 0xFFFFFFF;
    }
    *(_WORD *)(Pool2 + 74) = *(_WORD *)(a1 + 112);
    *(_WORD *)(Pool2 + 76) = *(_WORD *)(a1 + 114);
    *(_DWORD *)(Pool2 + 104) = *(_DWORD *)(a1 + 452);
    *(_QWORD *)(Pool2 + 16) = v3;
    *(_BYTE *)(Pool2 + 69) = 1;
    *(_DWORD *)(Pool2 + 112) = *(_DWORD *)(a1 + 536);
    *(_DWORD *)(Pool2 + 116) = *(_DWORD *)(a1 + 132);
    v15 = *(_WORD *)(a1 + 124);
    if ( (v15 & 0x4000) != 0 )
    {
      *(_WORD *)(a1 + 124) = v15 & 0xBFFF;
      *(_BYTE *)(Pool2 + 68) |= 2u;
    }
    else
    {
      CompartmentContext = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(Pool2 + 120));
      *(_BYTE *)(Pool2 + 70) = InetTryToAcquireWeakReferencePort(*CompartmentContext, *(unsigned __int16 *)(Pool2 + 74));
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(Pool2 + 56));
    v17 = PartitionCount;
    v18 = (char *)PartitionTable + 192 * (v3 % (unsigned __int16)PartitionCount);
    v19 = *(PKSPIN_LOCK *)v18;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v18, &LockHandle);
    while ( *((_DWORD *)v19 + 2) )
      ;
    while ( v17 != PartitionCount )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v17 = PartitionCount;
      v18 = (char *)PartitionTable + 192 * (v3 % (unsigned __int16)PartitionCount);
      v27 = *(PKSPIN_LOCK *)v18;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v18, &LockHandle);
      while ( *((_DWORD *)v27 + 2) )
        ;
    }
    TcpRemoveTcb(a1, v18, 0LL);
    RtlInsertEntryHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v18 + 1) + 40LL),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)Pool2,
      v3,
      0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v20 = PartitionCount;
    v21 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v4 % (unsigned __int16)PartitionCount));
    v22 = (PKSPIN_LOCK)*v21;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v21)->Flags, &LockHandle);
    while ( *((_DWORD *)v22 + 2) )
      ;
    while ( v20 != PartitionCount )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v20 = PartitionCount;
      v21 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v4 % (unsigned __int16)PartitionCount));
      v28 = (PKSPIN_LOCK)*v21;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v21)->Flags, &LockHandle);
      while ( *((_DWORD *)v28 + 2) )
        ;
    }
    *(_DWORD *)(a1 + 116) &= ~4u;
    v31 = 0LL;
    v32 = 0LL;
    RtlRemoveEntryHashTable(v21[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 64), 0LL);
    RtlInsertEntryHashTable(v21[2] + 1, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(Pool2 + 24), v4, 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    RtlInitializeTimerWheelEntry(0LL, Pool2 + 128, 0LL, 0LL);
    TcpStartTimerTimeWaitTcb(Pool2, v23, *(unsigned int *)(*(_QWORD *)(Pool2 + 48) + 172LL));
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(Pool2 + 56));
  }
  else
  {
    TcpInvokeCcb(
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
      11,
      1,
      **(_QWORD **)(a1 + 24),
      *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
      *(_WORD *)(a1 + 112),
      *(_WORD *)(a1 + 114),
      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL));
    TcpRemoveTcb(a1, 0LL, 0LL);
    LOBYTE(v26) = 1;
    TcpRemoveTcb(a1, 0LL, v26);
  }
}

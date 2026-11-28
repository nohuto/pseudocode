/*
 * XREFs of TcpCreateTimeWaitTcb @ 0x1C00666D8
 * Callers:
 *     TcpAcceptFin @ 0x1C00646E8 (TcpAcceptFin.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0064358 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C0066AF4 (TcpStartTimerTimeWaitTcb.c)
 *     InetTryToAcquireWeakReferencePort @ 0x1C0066CAC (InetTryToAcquireWeakReferencePort.c)
 *     InetReferenceLocalAddressAf @ 0x1C0066D7C (InetReferenceLocalAddressAf.c)
 *     _InetReferenceCompartmentAf @ 0x1C0066F30 (_InetReferenceCompartmentAf.c)
 *     IN4_UNCANONICALIZE_SCOPE_ID @ 0x1C0067150 (IN4_UNCANONICALIZE_SCOPE_ID.c)
 *     WfpAleEndpointDeactivationHandler @ 0x1C00694A0 (WfpAleEndpointDeactivationHandler.c)
 *     InetGetCompartmentContext @ 0x1C0087B54 (InetGetCompartmentContext.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C009720C (TcpDropSynRcvdFromPartition.c)
 *     TcpInvokeCcb @ 0x1C0097820 (TcpInvokeCcb.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00CCAB6 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1C012E5A4 (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     EtwEx_tidActivityInfo @ 0x1C0134794 (EtwEx_tidActivityInfo.c)
 *     TcpRemoveTcb @ 0x1C0137904 (TcpRemoveTcb.c)
 */

void __fastcall TcpCreateTimeWaitTcb(unsigned __int64 a1, int a2)
{
  ULONG_PTR v3; // r12
  ULONG_PTR v4; // r13
  __int64 v5; // rcx
  __int64 Pool2; // rdi
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  const IN6_ADDR *v11; // rcx
  __int64 v12; // rax
  __int16 v13; // ax
  _QWORD *CompartmentContext; // rax
  __int16 v15; // r15
  PRTL_DYNAMIC_HASH_TABLE *v16; // rsi
  PKSPIN_LOCK v17; // r14
  __int64 v18; // rdx
  __int16 v19; // r15
  PRTL_DYNAMIC_HASH_TABLE *v20; // rsi
  PKSPIN_LOCK v21; // r14
  __int64 v22; // rdx
  int v23; // eax
  int v24; // r9d
  __int64 v25; // r8
  PKSPIN_LOCK v26; // r14
  PKSPIN_LOCK v27; // r14
  __int64 v28; // [rsp+30h] [rbp-41h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-29h] BYREF
  __int128 v30; // [rsp+60h] [rbp-11h] BYREF
  __int64 v31; // [rsp+70h] [rbp-1h]
  __int128 v32; // [rsp+78h] [rbp+7h] BYREF
  __int64 v33; // [rsp+88h] [rbp+17h]
  _QWORD v34[2]; // [rsp+90h] [rbp+1Fh] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) && (byte_1C0219081 & 0x40) != 0 )
  {
    v23 = *(_DWORD *)(a1 + 128);
    v24 = *(_DWORD *)(a1 + 108);
    v30 = a1;
    McTemplateK0qqqp_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      a2,
      (unsigned int)&v30,
      v24,
      10,
      v23,
      a1);
  }
  *(_DWORD *)(a1 + 108) = 10;
  KeQuerySystemTimePrecise(a1 + 792);
  *(_DWORD *)(a1 + 1164) = 0;
  if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) && (byte_1C0219082 & 8) != 0 )
  {
    LODWORD(v28) = 0;
    v32 = a1;
    McTemplateK0pqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_TCB_STOP_TIMER,
      (unsigned int)&v32,
      a1,
      0,
      v28);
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
    *(_BYTE *)(Pool2 + 68) ^= (*(_BYTE *)(Pool2 + 68) ^ (*(_BYTE *)(a1 + 710) >> 7)) & 1;
    v7 = *(_QWORD *)(a1 + 16);
    *(_QWORD *)(Pool2 + 48) = v7;
    v8 = *(_QWORD *)(v7 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v8
                                      + (unsigned int)(*(_DWORD *)(v8 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v8 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 24), 2uLL);
    v9 = *(_QWORD *)(a1 + 1088);
    v10 = *(_QWORD *)(Pool2 + 48);
    *(_QWORD *)(Pool2 + 120) = v9;
    InetReferenceCompartmentAf(v10, v9);
    *(_QWORD *)(Pool2 + 80) = **(_QWORD **)(a1 + 24);
    InetReferenceLocalAddressAf(*(_QWORD *)(a1 + 16));
    memmove(
      (void *)(Pool2 + 88),
      *(const void **)(*(_QWORD *)(a1 + 24) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 72LL));
    v11 = (const IN6_ADDR *)(Pool2 + 88);
    v12 = *(_QWORD *)(Pool2 + 48);
    *(_DWORD *)(Pool2 + 108) = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL);
    if ( *(_WORD *)(v12 + 24) == 23 )
      IN6_UNCANONICALIZE_SCOPE_ID(v11);
    else
      IN4_UNCANONICALIZE_SCOPE_ID((const IN_ADDR *)v11, (SCOPE_ID *)(Pool2 + 108));
    *(_WORD *)(Pool2 + 74) = *(_WORD *)(a1 + 112);
    *(_WORD *)(Pool2 + 76) = *(_WORD *)(a1 + 114);
    *(_DWORD *)(Pool2 + 104) = *(_DWORD *)(a1 + 340);
    *(_QWORD *)(Pool2 + 16) = v3;
    *(_BYTE *)(Pool2 + 69) = 1;
    *(_DWORD *)(Pool2 + 112) = *(_DWORD *)(a1 + 432);
    *(_DWORD *)(Pool2 + 116) = *(_DWORD *)(a1 + 128);
    v13 = *(_WORD *)(a1 + 122);
    if ( (v13 & 0x4000) != 0 )
    {
      *(_WORD *)(a1 + 122) = v13 & 0xBFFF;
      *(_BYTE *)(Pool2 + 68) |= 2u;
    }
    else
    {
      CompartmentContext = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(Pool2 + 120));
      *(_BYTE *)(Pool2 + 70) = InetTryToAcquireWeakReferencePort(*CompartmentContext, *(unsigned __int16 *)(Pool2 + 74));
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(Pool2 + 56));
    v15 = PartitionCount;
    v16 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v3 % (unsigned __int16)PartitionCount));
    v17 = (PKSPIN_LOCK)*v16;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v16)->Flags, &LockHandle);
    while ( *((_DWORD *)v17 + 2) )
      ;
    while ( v15 != PartitionCount )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v15 = PartitionCount;
      v16 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v3 % (unsigned __int16)PartitionCount));
      v26 = (PKSPIN_LOCK)*v16;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v16)->Flags, &LockHandle);
      while ( *((_DWORD *)v26 + 2) )
        ;
    }
    *(_DWORD *)(a1 + 116) &= ~4u;
    v32 = 0LL;
    v33 = 0LL;
    RtlRemoveEntryHashTable(v16[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), 0LL);
    if ( (*(_DWORD *)(a1 + 712) & 8) != 0 )
    {
      LOBYTE(v18) = (*(_DWORD *)(a1 + 712) & 0x10) != 0;
      TcpDropSynRcvdFromPartition(v16, v18, (*(_WORD *)(a1 + 122) & 0x2000) != 0);
    }
    if ( *(_QWORD *)(a1 + 808) )
      WfpAleEndpointDeactivationHandler(a1, 3LL);
    RtlInsertEntryHashTable(v16[1] + 1, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)Pool2, v3, 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v19 = PartitionCount;
    v20 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v4 % (unsigned __int16)PartitionCount));
    v21 = (PKSPIN_LOCK)*v20;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v20)->Flags, &LockHandle);
    while ( *((_DWORD *)v21 + 2) )
      ;
    while ( v19 != PartitionCount )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v19 = PartitionCount;
      v20 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v4 % (unsigned __int16)PartitionCount));
      v27 = (PKSPIN_LOCK)*v20;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v20)->Flags, &LockHandle);
      while ( *((_DWORD *)v27 + 2) )
        ;
    }
    *(_DWORD *)(a1 + 116) &= ~4u;
    v30 = 0LL;
    v31 = 0LL;
    RtlRemoveEntryHashTable(v20[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 64), 0LL);
    RtlInsertEntryHashTable(v20[2] + 1, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(Pool2 + 24), v4, 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    RtlInitializeTimerWheelEntry(0LL, Pool2 + 128, 0LL, 0LL);
    TcpStartTimerTimeWaitTcb(Pool2, v22, *(unsigned int *)(*(_QWORD *)(Pool2 + 48) + 172LL));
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
    LOBYTE(v25) = 1;
    TcpRemoveTcb(a1, 0LL, v25);
  }
}

/*
 * XREFs of TcpCreateTimeWaitTcb
 * Callers:
 *     TcpAcceptFin
 *     TcpTcbCarefulDatagram
 * Callees:
 *     __security_check_cookie
 *     _InetReferenceCompartmentAf
 *     EtwEx_tidActivityInfo
 *     IN6_UNCANONICALIZE_SCOPE_ID
 *     InetGetCompartmentContext
 *     InetReferenceLocalAddressAf
 *     InetTryToAcquireWeakReferencePort
 *     Ipv4AddressScope
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0qqqp_EtwWriteTransfer
 *     memmove
 *     TcpInvokeCcb
 *     TcpRemoveTcb
 *     TcpStartTimerTimeWaitTcb
 */

void __fastcall TcpCreateTimeWaitTcb(__int64 a1, __int64 a2)
{
  ULONG_PTR v3; // r12
  ULONG_PTR v4; // r13
  __int64 v5; // rcx
  char *Pool2; // rdi
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 *v12; // rax
  __int64 v13; // rdx
  int *v14; // r14
  const IN6_ADDR *v15; // rcx
  unsigned int v16; // esi
  __int64 v17; // rax
  SCOPE_LEVEL v18; // eax
  __int16 v19; // ax
  __int64 *CompartmentContext; // rax
  __int16 v21; // r15
  PKSPIN_LOCK *v22; // rsi
  PKSPIN_LOCK v23; // r14
  __int16 v24; // r15
  PRTL_DYNAMIC_HASH_TABLE *v25; // rsi
  PKSPIN_LOCK v26; // r14
  __int64 v27; // rdx
  int v28; // eax
  int v29; // r9d
  PKSPIN_LOCK v30; // r14
  PKSPIN_LOCK v31; // r14
  __int64 v32; // [rsp+28h] [rbp-49h]
  __int64 v33; // [rsp+30h] [rbp-41h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-29h] BYREF
  unsigned __int128 v35; // [rsp+60h] [rbp-11h] BYREF
  __int64 v36; // [rsp+70h] [rbp-1h]
  GUID v37; // [rsp+78h] [rbp+7h] BYREF
  GUID v38; // [rsp+88h] [rbp+17h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (unk_1C0222701 & 0x40) != 0 )
  {
    v28 = *(_DWORD *)(a1 + 132);
    v29 = *(_DWORD *)(a1 + 108);
    *(_QWORD *)v37.Data4 = 0LL;
    *(_QWORD *)&v37.Data1 = a1;
    McTemplateK0qqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, a2, &v37, v29, 10, v28, a1);
  }
  *(_DWORD *)(a1 + 108) = 10;
  KeQuerySystemTimePrecise((PLARGE_INTEGER)(a1 + 896));
  *(_DWORD *)(a1 + 1188) = 0;
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (unk_1C0222702 & 8) != 0 )
  {
    LODWORD(v33) = 0;
    LODWORD(v32) = 0;
    v35 = (unsigned __int64)a1;
    McTemplateK0pqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_TCB_STOP_TIMER,
      (const GUID *)&v35,
      a1,
      v32,
      v33);
  }
  v3 = *(_QWORD *)(a1 + 56);
  v4 = *(_QWORD *)(a1 + 80);
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xA0uLL, 'WTcT');
  if ( Pool2 )
  {
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      *(_QWORD *)v38.Data4 = 0LL;
      *(_QWORD *)&v38.Data1 = Pool2;
      LODWORD(v32) = 4;
      EtwEx_tidActivityInfo(v5, &ActivityStart, &v38, v7, v32);
    }
    KeInitializeSpinLock((PKSPIN_LOCK)Pool2 + 7);
    *((_DWORD *)Pool2 + 16) = 1;
    KeQuerySystemTimePrecise((PLARGE_INTEGER)Pool2 + 19);
    Pool2[68] ^= (Pool2[68] ^ (*(_BYTE *)(a1 + 814) >> 7)) & 1;
    v8 = *(_QWORD *)(a1 + 16);
    *((_QWORD *)Pool2 + 6) = v8;
    v9 = *(_QWORD *)(v8 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v9
                                      + (unsigned int)(*(_DWORD *)(v9 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v9 + 20)))),
            2uLL) & 1) != 0 )
    {
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v9 + 24), 2uLL);
    }
    v10 = *(_QWORD *)(a1 + 1120);
    v11 = *((_QWORD *)Pool2 + 6);
    *((_QWORD *)Pool2 + 15) = v10;
    InetReferenceCompartmentAf(v11, v10);
    v12 = *(__int64 **)(a1 + 24);
    v13 = *v12;
    *((_QWORD *)Pool2 + 10) = *v12;
    InetReferenceLocalAddressAf(*(_QWORD *)(a1 + 16), v13);
    memmove(
      Pool2 + 88,
      *(const void **)(*(_QWORD *)(a1 + 24) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 72LL));
    v14 = (int *)(Pool2 + 108);
    v15 = (const IN6_ADDR *)(Pool2 + 88);
    v16 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL);
    v17 = *((_QWORD *)Pool2 + 6);
    *((_DWORD *)Pool2 + 27) = v16;
    if ( *(_WORD *)(v17 + 24) == 23 )
    {
      IN6_UNCANONICALIZE_SCOPE_ID(v15, (SCOPE_ID *)Pool2 + 27);
    }
    else
    {
      v18 = Ipv4AddressScope(v15->u.Byte);
      if ( v18 == ScopeLevelGlobal || Pool2[88] == 127 )
      {
        *v14 = 0;
        v16 = 0;
      }
      if ( v16 >> 28 == v18 )
      {
        *v14 = v16 & 0xFFFFFFF;
      }
    }
    *((_WORD *)Pool2 + 37) = *(_WORD *)(a1 + 112);
    *((_WORD *)Pool2 + 38) = *(_WORD *)(a1 + 114);
    *((_DWORD *)Pool2 + 26) = *(_DWORD *)(a1 + 452);
    *((_QWORD *)Pool2 + 2) = v3;
    Pool2[69] = 1;
    *((_DWORD *)Pool2 + 28) = *(_DWORD *)(a1 + 536);
    *((_DWORD *)Pool2 + 29) = *(_DWORD *)(a1 + 132);
    v19 = *(_WORD *)(a1 + 124);
    if ( (v19 & 0x4000) != 0 )
    {
      *(_WORD *)(a1 + 124) = v19 & 0xBFFF;
      Pool2[68] |= 2u;
    }
    else
    {
      CompartmentContext = (__int64 *)InetGetCompartmentContext(
                                        (KSPIN_LOCK *)TcpCompartmentSet,
                                        **((_DWORD **)Pool2 + 15));
      Pool2[70] = InetTryToAcquireWeakReferencePort(*CompartmentContext, *((_WORD *)Pool2 + 37));
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)Pool2 + 7);
    v21 = PartitionCount;
    v22 = (PKSPIN_LOCK *)((char *)PartitionTable + 192 * (v3 % (unsigned __int16)PartitionCount));
    v23 = *v22;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*v22, &LockHandle);
    while ( *((_DWORD *)v23 + 2) )
    {
      ;
    }
    while ( v21 != PartitionCount )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v21 = PartitionCount;
      v22 = (PKSPIN_LOCK *)((char *)PartitionTable + 192 * (v3 % (unsigned __int16)PartitionCount));
      v30 = *v22;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*v22, &LockHandle);
      while ( *((_DWORD *)v30 + 2) )
      {
        ;
      }
    }
    TcpRemoveTcb(a1, v22, 0);
    RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v22[1] + 1, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)Pool2, v3, 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v24 = PartitionCount;
    v25 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v4 % (unsigned __int16)PartitionCount));
    v26 = (PKSPIN_LOCK)*v25;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v25)->Flags, &LockHandle);
    while ( *((_DWORD *)v26 + 2) )
    {
      ;
    }
    while ( v24 != PartitionCount )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v24 = PartitionCount;
      v25 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v4 % (unsigned __int16)PartitionCount));
      v31 = (PKSPIN_LOCK)*v25;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v25)->Flags, &LockHandle);
      while ( *((_DWORD *)v31 + 2) )
      {
        ;
      }
    }
    *(_DWORD *)(a1 + 116) &= ~4u;
    v35 = 0LL;
    v36 = 0LL;
    RtlRemoveEntryHashTable(v25[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 64), 0LL);
    RtlInsertEntryHashTable(v25[2] + 1, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)Pool2 + 1, v4, 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    RtlInitializeTimerWheelEntry(0LL, (__int64)(Pool2 + 128), 0LL, 0LL);
    TcpStartTimerTimeWaitTcb((__int64)Pool2, v27, *(_DWORD *)(*((_QWORD *)Pool2 + 6) + 172LL));
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)Pool2 + 7);
  }
  else
  {
    TcpInvokeCcb(
      *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
      11,
      1,
      **(_QWORD **)(a1 + 24),
      *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
      *(_WORD *)(a1 + 112),
      *(_WORD *)(a1 + 114),
      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL));
    TcpRemoveTcb(a1, 0LL, 0);
    TcpRemoveTcb(a1, 0LL, 1);
  }
}

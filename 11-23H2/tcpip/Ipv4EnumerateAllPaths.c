/*
 * XREFs of Ipv4EnumerateAllPaths @ 0x1C0030280
 * Callers:
 *     <none>
 * Callees:
 *     IppGetNextCompartment @ 0x1C0016868 (IppGetNextCompartment.c)
 *     IppFillPathInformation @ 0x1C0031B00 (IppFillPathInformation.c)
 *     IppDereferenceCompartment @ 0x1C0049288 (IppDereferenceCompartment.c)
 *     IppLeaveGroupAtFl @ 0x1C008AE98 (IppLeaveGroupAtFl.c)
 *     IppCleanupNeighbor @ 0x1C008BF08 (IppCleanupNeighbor.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x1C0091B90 (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C0094110 (IppDeleteAdaptiveTableEntry.c)
 *     IppCleanupLocalAddress @ 0x1C00A018C (IppCleanupLocalAddress.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 */

__int64 __fastcall Ipv4EnumerateAllPaths(__int64 a1)
{
  int v2; // ecx
  int v3; // r12d
  int v4; // r15d
  int v5; // ecx
  int ThreadObjectCompartmentId; // edi
  KIRQL v7; // si
  _QWORD **v8; // rcx
  _QWORD *i; // rax
  _QWORD *v10; // rbx
  unsigned int v11; // esi
  volatile signed __int32 *v12; // rdi
  KIRQL v13; // bl
  unsigned int v14; // r11d
  _QWORD **v15; // rcx
  _QWORD *j; // r8
  signed __int32 v17; // r9d
  int v18; // edx
  _DWORD *v19; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v20; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v21; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v22; // r15
  unsigned int v23; // r9d
  __int64 v24; // r8
  _LIST_ENTRY *Blink; // rdx
  __int64 v26; // rsi
  _LIST_ENTRY *Flink; // rbx
  __int64 v28; // rdx
  _LIST_ENTRY *v29; // rax
  volatile signed __int32 *NextCompartment; // rax
  _LIST_ENTRY *v31; // r8
  _LIST_ENTRY *v32; // r8
  _LIST_ENTRY *v33; // rsi
  _LIST_ENTRY *v34; // r8
  _LIST_ENTRY *v35; // r14
  __int64 v37; // rdx
  _LIST_ENTRY *v38; // r8
  unsigned int v39; // [rsp+78h] [rbp-90h]
  int v40; // [rsp+7Ch] [rbp-8Ch]
  int v41; // [rsp+80h] [rbp-88h]
  volatile signed __int32 v42; // [rsp+88h] [rbp-80h]
  __int64 v43; // [rsp+90h] [rbp-78h]
  __int64 v44; // [rsp+98h] [rbp-70h]
  __int64 v45; // [rsp+A0h] [rbp-68h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+B0h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v48; // [rsp+D8h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v49; // [rsp+F0h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v50; // [rsp+108h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+120h] [rbp+18h] BYREF
  _QWORD v52[18]; // [rsp+138h] [rbp+30h] BYREF
  _OWORD v53[3]; // [rsp+1C8h] [rbp+C0h] BYREF

  v40 = 0;
  v39 = 0;
  v2 = *(_DWORD *)(a1 + 32);
  v3 = 0;
  v4 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&Enumerator, 0, sizeof(Enumerator));
  if ( !v2 )
    return 3221225474LL;
  v5 = v2 - 1;
  if ( v5 )
  {
    if ( v5 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v43 = *(_QWORD *)(a1 + 16);
  v45 = *(_QWORD *)(a1 + 40);
  v41 = *(_DWORD *)(a1 + 88);
  v44 = *(_QWORD *)(a1 + 56);
  memset(v53, 0, 24);
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), v53, (char *)v53 + 4);
  ThreadObjectCompartmentId = DWORD1(v53[0]);
  if ( !DWORD1(v53[0]) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v7 = KfRaiseIrql(2u);
  memset(&v48, 0, sizeof(v48));
  _InterlockedIncrement(&dword_1C0219760);
  if ( !KeTestSpinLock(&SpinLock) )
  {
    _InterlockedAdd(&dword_1C0219760, 0xFFFFFFFF);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &v48);
    _InterlockedIncrement(&dword_1C0219760);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v48);
  }
  v8 = (_QWORD **)(qword_1C0219750 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C021974C - 1)));
  for ( i = *v8; i != v8; i = (_QWORD *)*i )
  {
    v10 = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
    {
      _InterlockedIncrement((volatile signed __int32 *)v10 + 8);
      goto LABEL_11;
    }
  }
  v10 = 0LL;
LABEL_11:
  _InterlockedAdd(&dword_1C0219760, 0xFFFFFFFF);
  KeLowerIrql(v7);
  if ( v10 )
  {
    *(_OWORD *)((char *)v53 + 8) = *(_OWORD *)((char *)v10 + 4);
    if ( *((int *)v10 + 8) <= 0 )
LABEL_114:
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v10[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v10);
  }
  v11 = 0;
  do
  {
    v12 = 0LL;
    if ( DWORD1(v53[0]) == v4 && LODWORD(v53[0]) != -1 )
      goto LABEL_80;
    v13 = KfRaiseIrql(2u);
    memset(&v49, 0, sizeof(v49));
    _InterlockedIncrement(&dword_1C0219760);
    if ( !KeTestSpinLock(&SpinLock) )
    {
      _InterlockedAdd(&dword_1C0219760, 0xFFFFFFFF);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &v49);
      _InterlockedIncrement(&dword_1C0219760);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v49);
    }
    v14 = 0;
    if ( dword_1C021974C )
    {
      do
      {
        v15 = (_QWORD **)(qword_1C0219750 + 16LL * v14);
        for ( j = *v15; j != v15; j = (_QWORD *)*j )
        {
          v17 = *((_DWORD *)j - 12);
          if ( v17 > v4 )
          {
            memset((char *)&v53[1] + 8, 0, 24);
            if ( DWORD1(v53[0]) == v17 )
              goto LABEL_93;
            if ( LODWORD(v53[0]) == -1 )
            {
              v37 = *((_QWORD *)&v53[0] + 1) - *(_QWORD *)((char *)j - 44);
              if ( *((_QWORD *)&v53[0] + 1) == *(_QWORD *)((char *)j - 44) )
                v37 = *(_QWORD *)&v53[1] - *(_QWORD *)((char *)j - 36);
              if ( !v37 || *(_QWORD *)&v53[0] == 0x1FFFFFFFFLL )
              {
LABEL_93:
                if ( !v12 || v17 < *v12 )
                {
                  v12 = (volatile signed __int32 *)(j - 6);
                  if ( v17 == v4 + 1 )
                    goto LABEL_26;
                }
              }
            }
          }
        }
        ++v14;
      }
      while ( v14 < dword_1C021974C );
LABEL_26:
      if ( v12 )
        _InterlockedIncrement(v12 + 8);
    }
    _InterlockedAdd(&dword_1C0219760, 0xFFFFFFFF);
    KeLowerIrql(v13);
    if ( !v12 )
    {
LABEL_80:
      *(_DWORD *)(a1 + 88) = v39;
      return v11;
    }
    v4 = *v12;
    v42 = *v12;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v12 + 96, &LockHandle);
    v18 = 0;
    if ( *((int *)v12 + 194) >= 0 )
    {
      v19 = v12 + 208;
      do
      {
        while ( *v19 )
          ;
        ++v18;
        v19 += 16;
      }
      while ( v18 <= *((_DWORD *)v12 + 194) );
    }
    v3 += *((_DWORD *)v12 + 293);
    v20 = (_RTL_DYNAMIC_HASH_TABLE *)(v12 + 288);
    RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v12 + 288), &Enumerator);
    v21 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v12 + 288), &Enumerator);
    if ( !v21 )
      goto LABEL_57;
    while ( 1 )
    {
      v22 = v21 - 2;
      if ( *((_DWORD *)v12 + 5) == LODWORD(v21[-1].Linkage.Flink) )
        break;
LABEL_54:
      v21 = RtlEnumerateEntryHashTable(v20, &Enumerator);
      if ( !v21 )
      {
        v11 = v40;
        goto LABEL_56;
      }
    }
    v23 = v39;
    if ( v39 != v41 )
    {
      v24 = 3LL * v39;
      Blink = v22->Linkage.Flink->Blink;
      *(_DWORD *)(v43 + 8 * v24) = Blink->Flink->Flink;
      *(_QWORD *)(v43 + 8 * v24 + 8) = Blink[1].Flink;
      *(_DWORD *)(v43 + 8 * v24 + 16) = *(_DWORD *)v22->Signature;
      *(_DWORD *)(v43 + 8 * v24 + 20) = v22->Linkage.Flink[1].Flink->Flink->Flink;
      if ( !v44 )
      {
LABEL_51:
        if ( v45 )
        {
          *(_DWORD *)(v45 + 8LL * v39 + 4) = v22[6].Linkage.Flink != 0LL;
          *(_DWORD *)(v45 + 8LL * v39) = v22[5].Signature != 0;
        }
        v39 = v23 + 1;
        goto LABEL_54;
      }
      v26 = v44 + 104LL * v39;
      memset(v52, 0, 0x88uLL);
      Flink = v22[7].Linkage.Flink;
      if ( Flink )
      {
        if ( LODWORD(Flink->Flink) == 1634496585 )
        {
          v31 = Flink[2].Flink;
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)((char *)v31->Flink
                                            + (unsigned int)(LODWORD(v31[1].Flink)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % HIDWORD(v31[1].Flink)))),
                  2uLL) & 1) != 0 )
            _InterlockedExchangeAdd64((volatile signed __int64 *)&v31[1].Blink, 2uLL);
        }
        else if ( LODWORD(Flink->Flink) == 1701736521 )
        {
          _InterlockedIncrement((volatile signed __int32 *)&Flink->Flink + 1);
        }
      }
      v52[14] = Flink;
      IppFillPathInformation(v22, 0LL, v52, 0LL);
      *(_DWORD *)v26 = HIDWORD(v22[3].Signature);
      *(_DWORD *)(v26 + 4) = v52[2];
      *(_DWORD *)(v26 + 8) = HIDWORD(v52[3]);
      *(_DWORD *)(v26 + 12) = v52[4];
      v28 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      *(_DWORD *)(v26 + 16) = 500
                            * (((v28 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v28) >> 1)) >> 8)
                             - LODWORD(v22[6].Linkage.Blink));
      *(_BYTE *)(v26 + 20) = v22[3].Linkage.Flink;
      *(_BYTE *)(v26 + 21) = LOBYTE(v22[1].Signature) >> 7;
      *(_QWORD *)(v26 + 24) = v52[6];
      *(_QWORD *)(v26 + 32) = v52[7];
      *(_BYTE *)(v26 + 40) = BYTE1(v52[5]);
      *(_QWORD *)(v26 + 48) = v52[9];
      *(_QWORD *)(v26 + 56) = v52[10];
      *(_BYTE *)(v26 + 64) = BYTE1(v52[8]);
      *(_QWORD *)(v26 + 72) = v52[11];
      *(_QWORD *)(v26 + 80) = v52[12];
      *(_DWORD *)(v26 + 88) = HIDWORD(v22[1].Linkage.Blink);
      *(_DWORD *)(v26 + 92) = v22[1].Signature;
      if ( !Flink )
      {
LABEL_50:
        v23 = v39;
        goto LABEL_51;
      }
      if ( LODWORD(Flink->Flink) == 1701736521 )
        v29 = (_LIST_ENTRY *)((char *)Flink + 136);
      else
        v29 = Flink[1].Flink->Flink;
      *(_DWORD *)(v26 + 96) = v29->Flink;
      if ( LODWORD(Flink->Flink) != 1634496585 )
      {
        if ( LODWORD(Flink->Flink) == 1701736521 )
        {
          if ( HIDWORD(Flink->Flink) == 2 && (BYTE5(Flink[4].Flink) & 9) == 8 )
          {
            _InterlockedIncrement((volatile signed __int32 *)&Flink->Blink[19].Blink + 1);
            _InterlockedIncrement((volatile signed __int32 *)&Flink->Blink[21].Blink[3].Blink);
          }
          if ( SHIDWORD(Flink->Flink) <= 0 )
            goto LABEL_114;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)&Flink->Flink + 1, 0xFFFFFFFF) == 1 )
            IppCleanupNeighbor(Flink);
        }
        goto LABEL_50;
      }
      if ( LODWORD(Flink[1].Blink) != 3 )
      {
        v32 = Flink[2].Flink;
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)((char *)v32->Flink
                                          + (unsigned int)(LODWORD(v32[1].Flink)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % HIDWORD(v32[1].Flink)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && !_InterlockedAdd64((volatile signed __int64 *)&v32[1].Blink, 0xFFFFFFFFFFFFFFFEuLL) )
        {
          IppCleanupLocalAddress(Flink);
        }
        goto LABEL_50;
      }
      v33 = Flink->Blink;
      memset(&v50, 0, sizeof(v50));
      _InterlockedIncrement((volatile signed __int32 *)&v33[9].Blink);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&v33[24].Blink, &v50);
      while ( LODWORD(v33[25].Flink) )
        ;
      v34 = Flink[2].Flink;
      v35 = Flink->Blink;
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)((char *)v34->Flink
                                        + (unsigned int)(LODWORD(v34[1].Flink)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % HIDWORD(v34[1].Flink)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) == 0
        || _InterlockedAdd64((volatile signed __int64 *)&v34[1].Blink, 0xFFFFFFFFFFFFFFFEuLL) )
      {
LABEL_73:
        KeReleaseInStackQueuedSpinLock(&v50);
        if ( SLODWORD(v33[9].Blink) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v33[9].Blink, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem((PIO_WORKITEM)v33[9].Flink, IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v33);
        v20 = (_RTL_DYNAMIC_HASH_TABLE *)(v12 + 288);
        goto LABEL_50;
      }
      if ( Flink[4].Blink != (_LIST_ENTRY *)&Flink[4].Blink )
      {
        IppDeleteAdaptiveTableEntry(&v35[42].Blink);
        IppLeaveGroupAtFl(Flink);
      }
      if ( (byte_1C0222705 & 1) != 0 )
      {
        v38 = v35->Flink[2].Blink;
        if ( v38 == (_LIST_ENTRY *)&Ipv4Global )
        {
          if ( !dword_1C021B774 || TcpipTraceFiltersExist && (BYTE4(v35[25].Blink) & 2) == 0 )
            goto LABEL_111;
        }
        else if ( !dword_1C021B774 || TcpipTraceFiltersExist && (BYTE4(v35[25].Blink) & 2) == 0 )
        {
          goto LABEL_111;
        }
        McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&IP_ADDRESS_DELETED_V1,
          (_DWORD)v38,
          v35->Blink,
          (__int64)v38->Blink);
      }
LABEL_111:
      IppCleanupLocalAddress(Flink);
      goto LABEL_73;
    }
    v11 = 261;
    v40 = 261;
LABEL_56:
    v4 = v42;
LABEL_57:
    RtlEndEnumerationHashTable(v20, &Enumerator);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( *((int *)v12 + 8) <= 0 )
      goto LABEL_114;
    if ( _InterlockedExchangeAdd(v12 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)v12 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v12);
  }
  while ( !v11 );
  while ( 1 )
  {
    NextCompartment = IppGetNextCompartment((__int64)&Ipv4Global, v4, v53);
    if ( !NextCompartment )
      break;
    v3 += *((_DWORD *)NextCompartment + 293);
    v4 = *NextCompartment;
    IppDereferenceCompartment((PVOID)NextCompartment);
  }
  v11 = v41 != 0 ? 0x105 : 0;
  *(_DWORD *)(a1 + 88) = v3;
  return v11;
}

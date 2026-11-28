/*
 * XREFs of Ipv4EnumerateAllPaths @ 0x1C0052510
 * Callers:
 *     <none>
 * Callees:
 *     IppFillPathInformation @ 0x1C004FC30 (IppFillPathInformation.c)
 *     IppDereferenceCompartment @ 0x1C006BB94 (IppDereferenceCompartment.c)
 *     IppGetNextCompartment @ 0x1C0089D10 (IppGetNextCompartment.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C00916F4 (IppDeleteAdaptiveTableEntry.c)
 *     IppLeaveGroupAtFl @ 0x1C0092EAC (IppLeaveGroupAtFl.c)
 *     IppCleanupNeighbor @ 0x1C0093E70 (IppCleanupNeighbor.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x1C009B9EC (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     IppCleanupLocalAddress @ 0x1C00A6F70 (IppCleanupLocalAddress.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

__int64 __fastcall Ipv4EnumerateAllPaths(__int64 a1)
{
  __int64 v1; // r12
  int v3; // ecx
  int v4; // r15d
  volatile signed __int32 v5; // r14d
  int v6; // ecx
  int ThreadObjectCompartmentId; // edi
  KIRQL v8; // si
  _QWORD **v9; // rcx
  _QWORD *i; // rax
  _QWORD *v11; // rbx
  unsigned int v12; // esi
  volatile signed __int32 *v13; // rdi
  KIRQL v14; // bl
  unsigned int v15; // r11d
  _QWORD **v16; // rcx
  _QWORD *j; // r8
  volatile signed __int32 v18; // r9d
  int v19; // edx
  _DWORD *v20; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v21; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v22; // rax
  __int64 v23; // r15
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rsi
  __int64 v27; // rbx
  __int64 v28; // rdx
  _DWORD *v29; // rax
  int v30; // eax
  volatile signed __int32 *NextCompartment; // rax
  __int64 v32; // r8
  __int64 v33; // r8
  __int64 v34; // rsi
  __int64 v35; // r8
  __int64 v36; // r14
  __int64 v38; // rdx
  __int64 v39; // r8
  int v40; // [rsp+78h] [rbp-90h]
  int v41; // [rsp+7Ch] [rbp-8Ch]
  int v42; // [rsp+80h] [rbp-88h]
  volatile signed __int32 v43; // [rsp+84h] [rbp-84h]
  int v44; // [rsp+88h] [rbp-80h]
  __int64 v45; // [rsp+90h] [rbp-78h]
  __int64 v46; // [rsp+98h] [rbp-70h]
  __int64 v47; // [rsp+A0h] [rbp-68h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+A8h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v49; // [rsp+D0h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v50; // [rsp+E8h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v51; // [rsp+100h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+118h] [rbp+10h] BYREF
  _QWORD v53[18]; // [rsp+138h] [rbp+30h] BYREF
  _OWORD v54[3]; // [rsp+1C8h] [rbp+C0h] BYREF

  v1 = 0LL;
  v40 = 0;
  v42 = 0;
  v3 = *(_DWORD *)(a1 + 32);
  v4 = 0;
  v5 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&Enumerator, 0, sizeof(Enumerator));
  if ( !v3 )
    return 3221225474LL;
  v6 = v3 - 1;
  if ( v6 )
  {
    if ( v6 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v45 = *(_QWORD *)(a1 + 16);
  v47 = *(_QWORD *)(a1 + 40);
  v44 = *(_DWORD *)(a1 + 88);
  v46 = *(_QWORD *)(a1 + 56);
  memset(v54, 0, 24);
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), v54, (char *)v54 + 4);
  ThreadObjectCompartmentId = DWORD1(v54[0]);
  if ( !DWORD1(v54[0]) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v8 = KfRaiseIrql(2u);
  memset(&v49, 0, sizeof(v49));
  _InterlockedIncrement(&dword_1C020FFE0);
  if ( !KeTestSpinLock(&SpinLock) )
  {
    _InterlockedDecrement(&dword_1C020FFE0);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &v49);
    _InterlockedIncrement(&dword_1C020FFE0);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v49);
  }
  v9 = (_QWORD **)(qword_1C020FFD0 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C020FFCC - 1)));
  for ( i = *v9; i != v9; i = (_QWORD *)*i )
  {
    v11 = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
    {
      _InterlockedIncrement((volatile signed __int32 *)v11 + 8);
      goto LABEL_11;
    }
  }
  v11 = 0LL;
LABEL_11:
  _InterlockedDecrement(&dword_1C020FFE0);
  KeLowerIrql(v8);
  if ( v11 )
  {
    *(_OWORD *)((char *)v54 + 8) = *(_OWORD *)((char *)v11 + 4);
    if ( *((int *)v11 + 8) <= 0 )
LABEL_114:
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v11 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v11[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v11);
  }
  v12 = 0;
  do
  {
    v13 = 0LL;
    if ( DWORD1(v54[0]) == v5 && LODWORD(v54[0]) != -1 )
      goto LABEL_80;
    v14 = KfRaiseIrql(2u);
    memset(&v50, 0, sizeof(v50));
    _InterlockedIncrement(&dword_1C020FFE0);
    if ( !KeTestSpinLock(&SpinLock) )
    {
      _InterlockedDecrement(&dword_1C020FFE0);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &v50);
      _InterlockedIncrement(&dword_1C020FFE0);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v50);
    }
    v15 = 0;
    if ( dword_1C020FFCC )
    {
      do
      {
        v16 = (_QWORD **)(qword_1C020FFD0 + 16LL * v15);
        for ( j = *v16; j != v16; j = (_QWORD *)*j )
        {
          v18 = *((_DWORD *)j - 12);
          if ( v18 > v5 )
          {
            memset((char *)&v54[1] + 8, 0, 24);
            if ( DWORD1(v54[0]) == v18 )
              goto LABEL_93;
            if ( LODWORD(v54[0]) == -1 )
            {
              v38 = *((_QWORD *)&v54[0] + 1) - *(_QWORD *)((char *)j - 44);
              if ( *((_QWORD *)&v54[0] + 1) == *(_QWORD *)((char *)j - 44) )
                v38 = *(_QWORD *)&v54[1] - *(_QWORD *)((char *)j - 36);
              if ( !v38 || DWORD1(v54[0]) == 1 )
              {
LABEL_93:
                if ( !v13 || v18 < *v13 )
                {
                  v13 = (volatile signed __int32 *)(j - 6);
                  if ( v18 == v5 + 1 )
                    goto LABEL_26;
                }
              }
            }
          }
        }
        ++v15;
      }
      while ( v15 < dword_1C020FFCC );
LABEL_26:
      if ( v13 )
        _InterlockedIncrement(v13 + 8);
    }
    _InterlockedDecrement(&dword_1C020FFE0);
    KeLowerIrql(v14);
    if ( !v13 )
    {
LABEL_80:
      *(_DWORD *)(a1 + 88) = v1;
      return v12;
    }
    v5 = *v13;
    v43 = *v13;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v13 + 96, &LockHandle);
    v19 = 0;
    if ( *((int *)v13 + 194) >= 0 )
    {
      v20 = v13 + 208;
      do
      {
        while ( *v20 )
          ;
        ++v19;
        v20 += 16;
      }
      while ( v19 <= *((_DWORD *)v13 + 194) );
    }
    v4 += *((_DWORD *)v13 + 293);
    v21 = (_RTL_DYNAMIC_HASH_TABLE *)(v13 + 288);
    v41 = v4;
    RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v13 + 288), &Enumerator);
    v22 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v13 + 288), &Enumerator);
    if ( !v22 )
      goto LABEL_57;
    while ( 1 )
    {
      v23 = (__int64)&v22[-2];
      if ( *((_DWORD *)v13 + 5) == LODWORD(v22[-1].Linkage.Flink) )
        break;
LABEL_54:
      v22 = RtlEnumerateEntryHashTable(v21, &Enumerator);
      if ( !v22 )
      {
        v12 = v40;
        goto LABEL_56;
      }
    }
    if ( (_DWORD)v1 != v44 )
    {
      v24 = 3 * v1;
      v25 = *(_QWORD *)(*(_QWORD *)v23 + 8LL);
      *(_DWORD *)(v45 + 8 * v24) = **(_DWORD **)v25;
      *(_QWORD *)(v45 + 8 * v24 + 8) = *(_QWORD *)(v25 + 16);
      *(_DWORD *)(v45 + 8 * v24 + 16) = **(_DWORD **)(v23 + 16);
      *(_DWORD *)(v45 + 8 * v24 + 20) = ***(_DWORD ***)(*(_QWORD *)v23 + 16LL);
      if ( !v46 )
      {
LABEL_51:
        if ( v47 )
        {
          *(_DWORD *)(v47 + 8 * v1 + 4) = *(_QWORD *)(v23 + 144) != 0LL;
          *(_DWORD *)(v47 + 8 * v1) = *(_QWORD *)(v23 + 136) != 0LL;
        }
        v1 = (unsigned int)++v42;
        goto LABEL_54;
      }
      v26 = v46 + 104 * v1;
      memset(v53, 0, 0x88uLL);
      v27 = *(_QWORD *)(v23 + 168);
      if ( v27 )
      {
        if ( *(_DWORD *)v27 == 1634496585 )
        {
          v32 = *(_QWORD *)(v27 + 32);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v32
                                            + (unsigned int)(*(_DWORD *)(v32 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v32 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v32 + 24), 2uLL);
        }
        else if ( *(_DWORD *)v27 == 1701736521 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v27 + 4));
        }
      }
      v53[14] = v27;
      IppFillPathInformation(v23, 0LL, (__int64)v53, 0LL);
      *(_DWORD *)v26 = *(_DWORD *)(v23 + 92);
      *(_DWORD *)(v26 + 4) = v53[2];
      *(_DWORD *)(v26 + 8) = HIDWORD(v53[3]);
      *(_DWORD *)(v26 + 12) = v53[4];
      v28 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      *(_DWORD *)(v26 + 16) = 500
                            * (((v28 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v28) >> 1)) >> 8)
                             - *(_DWORD *)(v23 + 152));
      *(_BYTE *)(v26 + 20) = *(_BYTE *)(v23 + 72);
      *(_BYTE *)(v26 + 21) = *(_BYTE *)(v23 + 40) >> 7;
      *(_QWORD *)(v26 + 24) = v53[6];
      *(_QWORD *)(v26 + 32) = v53[7];
      *(_BYTE *)(v26 + 40) = BYTE1(v53[5]);
      *(_QWORD *)(v26 + 48) = v53[9];
      *(_QWORD *)(v26 + 56) = v53[10];
      *(_BYTE *)(v26 + 64) = BYTE1(v53[8]);
      *(_QWORD *)(v26 + 72) = v53[11];
      *(_QWORD *)(v26 + 80) = v53[12];
      *(_DWORD *)(v26 + 88) = *(_DWORD *)(v23 + 36);
      *(_DWORD *)(v26 + 92) = *(_DWORD *)(v23 + 40);
      if ( !v27 )
        goto LABEL_50;
      if ( *(_DWORD *)v27 == 1701736521 )
        v29 = (_DWORD *)(v27 + 136);
      else
        v29 = **(_DWORD ***)(v27 + 16);
      *(_DWORD *)(v26 + 96) = *v29;
      if ( *(_DWORD *)v27 != 1634496585 )
      {
        if ( *(_DWORD *)v27 == 1701736521 )
        {
          v30 = *(_DWORD *)(v27 + 4);
          if ( v30 == 2 )
          {
            if ( (*(_BYTE *)(v27 + 69) & 9) != 8 )
            {
LABEL_48:
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v27 + 4), 0xFFFFFFFF) == 1 )
                IppCleanupNeighbor(v27);
              goto LABEL_50;
            }
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v27 + 8) + 316LL));
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v27 + 8) + 344LL) + 56LL));
            v30 = *(_DWORD *)(v27 + 4);
          }
          if ( v30 <= 0 )
            goto LABEL_114;
          goto LABEL_48;
        }
LABEL_50:
        v21 = (_RTL_DYNAMIC_HASH_TABLE *)(v13 + 288);
        goto LABEL_51;
      }
      if ( *(_DWORD *)(v27 + 24) != 3 )
      {
        v33 = *(_QWORD *)(v27 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v33
                                          + (unsigned int)(*(_DWORD *)(v33 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v33 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && !_InterlockedAdd64((volatile signed __int64 *)(v33 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
        {
          IppCleanupLocalAddress((PVOID)v27);
        }
        goto LABEL_50;
      }
      v34 = *(_QWORD *)(v27 + 8);
      memset(&v51, 0, sizeof(v51));
      _InterlockedIncrement((volatile signed __int32 *)(v34 + 152));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v34 + 392), &v51);
      while ( *(_DWORD *)(v34 + 400) )
        ;
      v35 = *(_QWORD *)(v27 + 32);
      v36 = *(_QWORD *)(v27 + 8);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v35
                                        + (unsigned int)(*(_DWORD *)(v35 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v35 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) == 0
        || _InterlockedAdd64((volatile signed __int64 *)(v35 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
      {
LABEL_74:
        KeReleaseInStackQueuedSpinLock(&v51);
        if ( *(int *)(v34 + 152) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v34 + 152), 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(*(PIO_WORKITEM *)(v34 + 144), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v34);
        goto LABEL_50;
      }
      if ( *(_QWORD *)(v27 + 72) != v27 + 72 )
      {
        IppDeleteAdaptiveTableEntry(v36 + 680);
        IppLeaveGroupAtFl(v27);
      }
      if ( (byte_1C0219085 & 1) != 0 )
      {
        v39 = *(_QWORD *)(*(_QWORD *)v36 + 40LL);
        if ( (int *)v39 == &Ipv4Global )
        {
          if ( !dword_1C02117B4 || TcpipTraceFiltersExist && (*(_BYTE *)(v36 + 412) & 2) == 0 )
            goto LABEL_111;
        }
        else if ( !dword_1C02117B4 || TcpipTraceFiltersExist && (*(_BYTE *)(v36 + 412) & 2) == 0 )
        {
          goto LABEL_111;
        }
        McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&IP_ADDRESS_DELETED,
          v39,
          *(_DWORD *)(v36 + 8),
          *(_QWORD *)(v39 + 8));
      }
LABEL_111:
      IppCleanupLocalAddress((PVOID)v27);
      goto LABEL_74;
    }
    v12 = 261;
    v40 = 261;
LABEL_56:
    v4 = v41;
    v5 = v43;
LABEL_57:
    RtlEndEnumerationHashTable(v21, &Enumerator);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( *((int *)v13 + 8) <= 0 )
      goto LABEL_114;
    if ( _InterlockedExchangeAdd(v13 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)v13 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v13);
  }
  while ( !v12 );
  while ( 1 )
  {
    NextCompartment = (volatile signed __int32 *)IppGetNextCompartment(&Ipv4Global, (unsigned int)v5, v54);
    if ( !NextCompartment )
      break;
    v4 += *((_DWORD *)NextCompartment + 293);
    v5 = *NextCompartment;
    IppDereferenceCompartment((PVOID)NextCompartment);
  }
  v12 = v40;
  *(_DWORD *)(a1 + 88) = v4;
  if ( !v44 )
    return 0;
  return v12;
}

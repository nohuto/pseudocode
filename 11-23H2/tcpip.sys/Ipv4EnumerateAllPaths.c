/*
 * XREFs of Ipv4EnumerateAllPaths
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IppCleanupLocalAddress
 *     IppCleanupNeighbor
 *     IppDeleteAdaptiveTableEntry
 *     IppDereferenceCompartment
 *     IppFillPathInformation
 *     IppGetNextCompartment
 *     IppLeaveGroupAtFl
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer
 *     memset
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
  __int64 v22; // r15
  unsigned int v23; // r9d
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rsi
  __int64 v27; // rbx
  __int64 v28; // rdx
  _DWORD *v29; // rax
  volatile signed __int32 *NextCompartment; // rax
  __int64 v31; // r8
  __int64 v32; // r8
  __int64 v33; // rsi
  __int64 v34; // r8
  __int64 v35; // r14
  __int64 v37; // rdx
  _QWORD *v38; // rdx
  __int64 v39; // rdx
  __int64 v40; // r8
  _DWORD *v41; // r9
  __int64 v42; // r8
  int v43; // [rsp+30h] [rbp-D8h]
  unsigned int v44; // [rsp+78h] [rbp-90h]
  int v45; // [rsp+7Ch] [rbp-8Ch]
  int v46; // [rsp+80h] [rbp-88h]
  volatile signed __int32 v47; // [rsp+88h] [rbp-80h]
  __int64 v48; // [rsp+90h] [rbp-78h]
  __int64 v49; // [rsp+98h] [rbp-70h]
  __int64 v50; // [rsp+A0h] [rbp-68h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+B0h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE v53; // [rsp+D8h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE v54; // [rsp+F0h] [rbp-18h] BYREF
  _KLOCK_QUEUE_HANDLE v55; // [rsp+108h] [rbp+0h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+120h] [rbp+18h] BYREF
  _QWORD v57[18]; // [rsp+138h] [rbp+30h] BYREF
  _OWORD v58[3]; // [rsp+1C8h] [rbp+C0h] BYREF

  v45 = 0;
  v44 = 0;
  v2 = *(_DWORD *)(a1 + 32);
  v3 = 0;
  v4 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&Enumerator, 0, sizeof(Enumerator));
  if ( !v2 )
  {
    return 3221225474LL;
  }
  v5 = v2 - 1;
  if ( v5 )
  {
    if ( v5 != 1 )
    {
      return 3221225485LL;
    }
    return 3221225474LL;
  }
  v48 = *(_QWORD *)(a1 + 16);
  v50 = *(_QWORD *)(a1 + 40);
  v46 = *(_DWORD *)(a1 + 88);
  v49 = *(_QWORD *)(a1 + 56);
  memset(v58, 0, 24);
  NdisGetThreadObjectCompartmentScope((__int64)KeGetCurrentThread(), (__int64)v58, (__int64)v58 + 4);
  ThreadObjectCompartmentId = DWORD1(v58[0]);
  if ( !DWORD1(v58[0]) )
  {
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
  }
  v7 = KfRaiseIrql(2u);
  memset(&v53, 0, sizeof(v53));
  _InterlockedIncrement(&dword_1C0219760);
  if ( !KeTestSpinLock(&SpinLock) )
  {
    _InterlockedAdd(&dword_1C0219760, 0xFFFFFFFF);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &v53);
    _InterlockedIncrement(&dword_1C0219760);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v53);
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
    *(_OWORD *)((char *)v58 + 8) = *(_OWORD *)((char *)v10 + 4);
    if ( *((int *)v10 + 8) <= 0 )
    {
LABEL_114:
      KeBugCheck(0x1Cu);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10 + 8, 0xFFFFFFFF) == 1 )
    {
      IoQueueWorkItem((PIO_WORKITEM)v10[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v10);
    }
  }
  v11 = 0;
  do
  {
    v12 = 0LL;
    if ( DWORD1(v58[0]) == v4 && LODWORD(v58[0]) != -1 )
    {
      goto LABEL_80;
    }
    v13 = KfRaiseIrql(2u);
    memset(&v54, 0, sizeof(v54));
    _InterlockedIncrement(&dword_1C0219760);
    if ( !KeTestSpinLock(&SpinLock) )
    {
      _InterlockedAdd(&dword_1C0219760, 0xFFFFFFFF);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &v54);
      _InterlockedIncrement(&dword_1C0219760);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v54);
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
            memset((char *)&v58[1] + 8, 0, 24);
            if ( DWORD1(v58[0]) == v17 )
            {
              goto LABEL_93;
            }
            if ( LODWORD(v58[0]) == -1 )
            {
              v37 = *((_QWORD *)&v58[0] + 1) - *(_QWORD *)((char *)j - 44);
              if ( *((_QWORD *)&v58[0] + 1) == *(_QWORD *)((char *)j - 44) )
              {
                v37 = *(_QWORD *)&v58[1] - *(_QWORD *)((char *)j - 36);
              }
              if ( !v37 || *(_QWORD *)&v58[0] == 0x1FFFFFFFFLL )
              {
LABEL_93:
                if ( !v12 || v17 < *v12 )
                {
                  v12 = (volatile signed __int32 *)(j - 6);
                  if ( v17 == v4 + 1 )
                  {
                    goto LABEL_26;
                  }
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
      {
        _InterlockedIncrement(v12 + 8);
      }
    }
    _InterlockedAdd(&dword_1C0219760, 0xFFFFFFFF);
    KeLowerIrql(v13);
    if ( !v12 )
    {
LABEL_80:
      *(_DWORD *)(a1 + 88) = v44;
      return v11;
    }
    v4 = *v12;
    v47 = *v12;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v12 + 96, &LockHandle);
    v18 = 0;
    if ( *((int *)v12 + 194) >= 0 )
    {
      v19 = v12 + 208;
      do
      {
        while ( *v19 )
        {
          ;
        }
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
    {
      goto LABEL_57;
    }
    while ( 1 )
    {
      v22 = (__int64)&v21[-2];
      if ( *((_DWORD *)v12 + 5) == LODWORD(v21[-1].Linkage.Flink) )
      {
        break;
      }
LABEL_54:
      v21 = RtlEnumerateEntryHashTable(v20, &Enumerator);
      if ( !v21 )
      {
        v11 = v45;
        goto LABEL_56;
      }
    }
    v23 = v44;
    if ( v44 != v46 )
    {
      v24 = 3LL * v44;
      v25 = *(_QWORD *)(*(_QWORD *)v22 + 8LL);
      *(_DWORD *)(v48 + 8 * v24) = **(_DWORD **)v25;
      *(_QWORD *)(v48 + 8 * v24 + 8) = *(_QWORD *)(v25 + 16);
      *(_DWORD *)(v48 + 8 * v24 + 16) = **(_DWORD **)(v22 + 16);
      *(_DWORD *)(v48 + 8 * v24 + 20) = ***(_DWORD ***)(*(_QWORD *)v22 + 16LL);
      if ( v49 )
      {
        v26 = v49 + 104LL * v44;
        memset(v57, 0, 0x88uLL);
        v27 = *(_QWORD *)(v22 + 168);
        if ( v27 )
        {
          if ( *(_DWORD *)v27 == 1634496585 )
          {
            v31 = *(_QWORD *)(v27 + 32);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v31
                                              + (unsigned int)(*(_DWORD *)(v31 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v31 + 20)))),
                    2uLL) & 1) != 0 )
            {
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v31 + 24), 2uLL);
            }
          }
          else if ( *(_DWORD *)v27 == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v27 + 4));
          }
        }
        v57[14] = v27;
        IppFillPathInformation(v22, 0LL, (__int64)v57, 0LL);
        *(_DWORD *)v26 = *(_DWORD *)(v22 + 92);
        *(_DWORD *)(v26 + 4) = v57[2];
        *(_DWORD *)(v26 + 8) = HIDWORD(v57[3]);
        *(_DWORD *)(v26 + 12) = v57[4];
        v28 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        *(_DWORD *)(v26 + 16) = 500
                              * (((v28 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v28) >> 1)) >> 8)
                               - *(_DWORD *)(v22 + 152));
        *(_BYTE *)(v26 + 20) = *(_BYTE *)(v22 + 72);
        *(_BYTE *)(v26 + 21) = *(_BYTE *)(v22 + 40) >> 7;
        *(_QWORD *)(v26 + 24) = v57[6];
        *(_QWORD *)(v26 + 32) = v57[7];
        *(_BYTE *)(v26 + 40) = BYTE1(v57[5]);
        *(_QWORD *)(v26 + 48) = v57[9];
        *(_QWORD *)(v26 + 56) = v57[10];
        *(_BYTE *)(v26 + 64) = BYTE1(v57[8]);
        *(_QWORD *)(v26 + 72) = v57[11];
        *(_QWORD *)(v26 + 80) = v57[12];
        *(_DWORD *)(v26 + 88) = *(_DWORD *)(v22 + 36);
        *(_DWORD *)(v26 + 92) = *(_DWORD *)(v22 + 40);
        if ( v27 )
        {
          if ( *(_DWORD *)v27 == 1701736521 )
          {
            v29 = (_DWORD *)(v27 + 136);
          }
          else
          {
            v29 = **(_DWORD ***)(v27 + 16);
          }
          *(_DWORD *)(v26 + 96) = *v29;
          if ( *(_DWORD *)v27 == 1634496585 )
          {
            if ( *(_DWORD *)(v27 + 24) == 3 )
            {
              v33 = *(_QWORD *)(v27 + 8);
              memset(&v55, 0, sizeof(v55));
              _InterlockedIncrement((volatile signed __int32 *)(v33 + 152));
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v33 + 392), &v55);
              while ( *(_DWORD *)(v33 + 400) )
              {
                ;
              }
              v34 = *(_QWORD *)(v27 + 32);
              v35 = *(_QWORD *)(v27 + 8);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v34
                                                + (unsigned int)(*(_DWORD *)(v34 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v34 + 20)))),
                      0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                && !_InterlockedAdd64((volatile signed __int64 *)(v34 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
              {
                v38 = (_QWORD *)(v27 + 72);
                if ( (_QWORD *)*v38 != v38 )
                {
                  IppDeleteAdaptiveTableEntry(v35 + 680, v38);
                  IppLeaveGroupAtFl(v27, v39, v40);
                }
                if ( (unk_1C0222705 & 1) != 0 )
                {
                  v41 = *(_DWORD **)v35;
                  v42 = *(_QWORD *)(*(_QWORD *)v35 + 40LL);
                  if ( (int *)v42 == &Ipv4Global )
                  {
                    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v35 + 412) & 2) != 0) )
                    {
                      McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
                        MICROSOFT_TCPIP_PROVIDER_Context,
                        &IP_ADDRESS_DELETED_V1,
                        v42,
                        *(_DWORD *)(v35 + 8),
                        *(const char **)(v42 + 8),
                        v43,
                        0,
                        0LL,
                        0,
                        ***(_DWORD ***)(v27 + 16),
                        0LL,
                        4,
                        *v41);
                    }
                  }
                  else if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v35 + 412) & 2) != 0) )
                  {
                    McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      &IP_ADDRESS_DELETED_V1,
                      v42,
                      *(_DWORD *)(v35 + 8),
                      *(const char **)(v42 + 8),
                      v43,
                      0,
                      0LL,
                      *(unsigned __int16 *)(*(_QWORD *)(v42 + 16) + 6LL),
                      0,
                      **(_QWORD **)(v27 + 16),
                      6,
                      *v41);
                  }
                }
                IppCleanupLocalAddress((PVOID)v27);
              }
              KeReleaseInStackQueuedSpinLock(&v55);
              if ( *(int *)(v33 + 152) <= 0 )
              {
                KeBugCheck(0x1Cu);
              }
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v33 + 152), 0xFFFFFFFF) == 1 )
              {
                IoQueueWorkItem(
                  *(PIO_WORKITEM *)(v33 + 144),
                  IppCleanupInterfaceWorkerRoutine,
                  DelayedWorkQueue,
                  (PVOID)v33);
              }
              v20 = (_RTL_DYNAMIC_HASH_TABLE *)(v12 + 288);
            }
            else
            {
              v32 = *(_QWORD *)(v27 + 32);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v32
                                                + (unsigned int)(*(_DWORD *)(v32 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v32 + 20)))),
                      0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                && !_InterlockedAdd64((volatile signed __int64 *)(v32 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
              {
                IppCleanupLocalAddress((PVOID)v27);
              }
            }
          }
          else if ( *(_DWORD *)v27 == 1701736521 )
          {
            if ( *(_DWORD *)(v27 + 4) == 2 && (*(_BYTE *)(v27 + 69) & 9) == 8 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v27 + 8) + 316LL));
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v27 + 8) + 344LL) + 56LL));
            }
            if ( *(int *)(v27 + 4) <= 0 )
            {
              goto LABEL_114;
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v27 + 4), 0xFFFFFFFF) == 1 )
            {
              IppCleanupNeighbor((_QWORD *)v27);
            }
          }
        }
        v23 = v44;
      }
      if ( v50 )
      {
        *(_DWORD *)(v50 + 8LL * v44 + 4) = *(_QWORD *)(v22 + 144) != 0LL;
        *(_DWORD *)(v50 + 8LL * v44) = *(_QWORD *)(v22 + 136) != 0LL;
      }
      v44 = v23 + 1;
      goto LABEL_54;
    }
    v11 = 261;
    v45 = 261;
LABEL_56:
    v4 = v47;
LABEL_57:
    RtlEndEnumerationHashTable(v20, &Enumerator);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( *((int *)v12 + 8) <= 0 )
    {
      goto LABEL_114;
    }
    if ( _InterlockedExchangeAdd(v12 + 8, 0xFFFFFFFF) == 1 )
    {
      IoQueueWorkItem(*((PIO_WORKITEM *)v12 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v12);
    }
  }
  while ( !v11 );
  while ( 1 )
  {
    NextCompartment = IppGetNextCompartment((__int64)&Ipv4Global, v4, (__int64)v58);
    if ( !NextCompartment )
    {
      break;
    }
    v3 += *((_DWORD *)NextCompartment + 293);
    v4 = *NextCompartment;
    IppDereferenceCompartment((PVOID)NextCompartment);
  }
  v11 = v46 != 0 ? 0x105 : 0;
  *(_DWORD *)(a1 + 88) = v3;
  return v11;
}

/*
 * XREFs of OlmTcpRscGetAllStats @ 0x1C00B2478
 * Callers:
 *     TcpGetAllRscStatsParameters @ 0x1C00B2420 (TcpGetAllRscStatsParameters.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0047650 (RtlAcquireReadLock.c)
 *     IppDereferenceCompartment @ 0x1C0048AF8 (IppDereferenceCompartment.c)
 *     IppFindInterfaceByIndex @ 0x1C007B478 (IppFindInterfaceByIndex.c)
 *     InetQueryInterfacePropertyAf @ 0x1C009C1D0 (InetQueryInterfacePropertyAf.c)
 *     IppGetCompartment @ 0x1C00B9668 (IppGetCompartment.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     InetCleanupAf @ 0x1C0140C54 (InetCleanupAf.c)
 */

__int64 __fastcall OlmTcpRscGetAllStats(void *Source2, bool *a2)
{
  int v4; // esi
  __int64 MaximumProcessorCount; // r13
  __int64 i; // rdi
  KIRQL v8; // bl
  __int64 v9; // r15
  __int64 v10; // r8
  KIRQL v11; // r12
  __int64 v12; // rbx
  __int64 v13; // r8
  __int64 v14; // r8
  _QWORD *v15; // rdx
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // eax
  volatile signed __int32 *InterfaceByIndex; // rbx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 (__fastcall *v23)(__int64, __int64); // rax
  __int64 v24; // rax
  __int64 Compartment; // rax
  void *v26; // rsi
  int v27; // eax
  unsigned int v28; // [rsp+48h] [rbp-B8h] BYREF
  int v29; // [rsp+4Ch] [rbp-B4h]
  __int128 *v30; // [rsp+50h] [rbp-B0h]
  __int64 v31; // [rsp+58h] [rbp-A8h]
  int v32; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v33; // [rsp+68h] [rbp-98h] BYREF
  int v34; // [rsp+70h] [rbp-90h]
  unsigned int v35; // [rsp+74h] [rbp-8Ch]
  int v36; // [rsp+78h] [rbp-88h]
  int v37; // [rsp+7Ch] [rbp-84h]
  __int128 *v38; // [rsp+80h] [rbp-80h]
  int v39; // [rsp+88h] [rbp-78h]
  int v40; // [rsp+8Ch] [rbp-74h]
  __int64 v41; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v42; // [rsp+C0h] [rbp-40h] BYREF
  volatile signed __int32 *v43; // [rsp+D0h] [rbp-30h]
  __int64 v44; // [rsp+D8h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v46; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v47; // [rsp+110h] [rbp+10h] BYREF
  __int128 v48; // [rsp+120h] [rbp+20h]
  __int64 v49; // [rsp+130h] [rbp+30h]

  v32 = 40;
  v49 = 0LL;
  v47 = 0LL;
  v4 = 0;
  v48 = 0LL;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  ExAcquireFastMutex(&InterfaceListMutex);
  for ( i = InterfaceList; ; i = *(_QWORD *)i )
  {
    if ( (__int64 *)i == &InterfaceList )
    {
      i = 0LL;
      goto LABEL_6;
    }
    if ( RtlCompareMemory((const void *)(i + 16), Source2, 8uLL) == 8 )
      break;
  }
  _InterlockedIncrement((volatile signed __int32 *)(i + 224));
LABEL_6:
  ExReleaseFastMutex(&InterfaceListMutex);
  if ( !i )
    return 3221226021LL;
  memset(a2, 0, 0x40uLL);
  *a2 = *(_BYTE *)(i + 212) != 0;
  a2[1] = *(_BYTE *)(i + 213) != 0;
  a2[2] = (*(_DWORD *)(i + 216) & 0x40) != 0;
  a2[3] = (*(_DWORD *)(i + 216) & 0x80) != 0;
  *((_DWORD *)a2 + 6) = *(_DWORD *)(i + 148);
  *((_DWORD *)a2 + 7) = *(_DWORD *)(i + 152);
  *((_DWORD *)a2 + 1) = *(_DWORD *)(i + 144);
  v8 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(dword_1C02211D8);
  if ( !KeTestSpinLock(&qword_1C02211D0) )
  {
    _InterlockedDecrement(dword_1C02211D8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C02211D0, &LockHandle);
    _InterlockedIncrement(dword_1C02211D8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v9 = qword_1C02212C8;
  if ( qword_1C02212C8 )
  {
    v10 = *(_QWORD *)(qword_1C02212C8 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v10
                                      + (unsigned int)(*(_DWORD *)(v10 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v10 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v10 + 24), 2uLL);
  }
  _InterlockedDecrement(dword_1C02211D8);
  KeLowerIrql(v8);
  v11 = KfRaiseIrql(2u);
  memset(&v46, 0, sizeof(v46));
  _InterlockedIncrement(dword_1C02211D8);
  if ( !KeTestSpinLock(&qword_1C02211D0) )
  {
    _InterlockedDecrement(dword_1C02211D8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C02211D0, &v46);
    _InterlockedIncrement(dword_1C02211D8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v46);
  }
  v12 = qword_1C0221370;
  if ( qword_1C0221370 )
  {
    v13 = *(_QWORD *)(qword_1C0221370 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v13
                                      + (unsigned int)(*(_DWORD *)(v13 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v13 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v13 + 24), 2uLL);
  }
  _InterlockedDecrement(dword_1C02211D8);
  KeLowerIrql(v11);
  if ( (_DWORD)MaximumProcessorCount )
  {
    v14 = 0LL;
    v15 = a2 + 8;
    v16 = MaximumProcessorCount;
    do
    {
      if ( v9 )
      {
        v15 = a2 + 8;
        *((_QWORD *)a2 + 1) += *(_QWORD *)(v14 + *(_QWORD *)(v9 + 128) + 24);
        *((_QWORD *)a2 + 2) += *(_QWORD *)(v14 + *(_QWORD *)(v9 + 128) + 32);
      }
      if ( v12 )
      {
        *v15 += *(_QWORD *)(v14 + *(_QWORD *)(v12 + 128) + 24);
        *((_QWORD *)a2 + 2) += *(_QWORD *)(v14 + *(_QWORD *)(v12 + 128) + 32);
      }
      else
      {
        v15 = a2 + 8;
      }
      v14 += 192LL;
      --v16;
    }
    while ( v16 );
  }
  if ( v9 )
  {
    v17 = *(_QWORD *)(v9 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v17
                                      + (unsigned int)(*(_DWORD *)(v17 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v17 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v17 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      InetCleanupAf(v9);
    }
  }
  if ( v12 )
  {
    v18 = *(_QWORD *)(v12 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v18
                                      + (unsigned int)(*(_DWORD *)(v18 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v18 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && _InterlockedExchangeAdd64((volatile signed __int64 *)(v18 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
    {
      InetCleanupAf(v12);
    }
  }
  v19 = *(_DWORD *)(i + 216);
  if ( (v19 & 1) != 0 && *(_BYTE *)(i + 212) && (v19 & 0x40) != 0 )
  {
    InterfaceByIndex = *(volatile signed __int32 **)(i + 40);
    v30 = &v47;
    v21 = *(_QWORD *)(i + 32);
    v31 = 40LL;
    v41 = 0LL;
    v42 = 0LL;
    v22 = *(_QWORD *)(v21 + 48);
    v44 = 0LL;
    v43 = InterfaceByIndex;
    v28 = 7;
    v29 = 131613;
    v23 = *(__int64 (__fastcall **)(__int64, __int64))(v22 + 184);
    if ( v23 == IpNlpQueryInterfaceProperty )
    {
      if ( InterfaceByIndex )
      {
        _InterlockedIncrement(InterfaceByIndex + 38);
      }
      else
      {
        Compartment = IppGetCompartment(MEMORY[0], &v42);
        v26 = (void *)Compartment;
        if ( !Compartment
          || (InterfaceByIndex = IppFindInterfaceByIndex(Compartment, v44),
              IppDereferenceCompartment(v26),
              !InterfaceByIndex) )
        {
          v4 = -1073741275;
          goto LABEL_49;
        }
      }
      v4 = 0;
      if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)InterfaceByIndex + 40LL) + 19714LL) )
      {
        v33 = *((_QWORD *)InterfaceByIndex + 14);
        v34 = HIDWORD(v44);
        v39 = v31;
        v24 = *((_QWORD *)InterfaceByIndex + 15);
        v37 = 0;
        v40 = 0;
        v35 = v28;
        v36 = v29;
        v38 = v30;
        v4 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64))(*(_QWORD *)(v24 + 24) + 8LL))(&v33, v28, v14);
        LODWORD(v31) = v39;
      }
      if ( *((int *)InterfaceByIndex + 38) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd(InterfaceByIndex + 38, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(
          *((PIO_WORKITEM *)InterfaceByIndex + 18),
          IppCleanupInterfaceWorkerRoutine,
          DelayedWorkQueue,
          (PVOID)InterfaceByIndex);
LABEL_49:
      if ( v4 < 0 )
        goto LABEL_36;
      goto LABEL_35;
    }
    v27 = ((__int64 (__fastcall *)(__int64 *, unsigned int *, __int64))v23)(&v41, &v28, v14);
LABEL_64:
    v4 = v27;
    goto LABEL_49;
  }
  if ( (v19 & 2) != 0 && *(_BYTE *)(i + 213) && (v19 & 0x80u) != 0 )
  {
    v27 = InetQueryInterfacePropertyAf(*(_QWORD *)(i + 56), *(_QWORD *)(i + 64), 0, 7, 131613, (__int64)&v47, &v32);
    goto LABEL_64;
  }
LABEL_35:
  *((_QWORD *)a2 + 4) = *((_QWORD *)&v47 + 1);
  *(_OWORD *)(a2 + 40) = v48;
  *((_QWORD *)a2 + 7) = v49;
LABEL_36:
  if ( !*(_DWORD *)(i + 224) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(i + 224), 0xFFFFFFFF) == 1 )
    ExFreePoolWithTag((PVOID)i, 0);
  return (unsigned int)v4;
}

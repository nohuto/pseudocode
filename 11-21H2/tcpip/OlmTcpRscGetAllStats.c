/*
 * XREFs of OlmTcpRscGetAllStats @ 0x1C00AB6B4
 * Callers:
 *     TcpGetAllRscStatsParameters @ 0x1C00AB650 (TcpGetAllRscStatsParameters.c)
 * Callees:
 *     InetQueryInterfacePropertyAf @ 0x1C00A4C1C (InetQueryInterfacePropertyAf.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     InetCleanupAf @ 0x1C012D314 (InetCleanupAf.c)
 */

__int64 __fastcall OlmTcpRscGetAllStats(void *Source2, bool *a2)
{
  int v4; // r13d
  __int64 MaximumProcessorCount; // r12
  PVOID *i; // rbx
  KIRQL v7; // si
  __int64 v8; // r14
  __int64 v9; // r8
  KIRQL v10; // r15
  __int64 v11; // rsi
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rcx
  signed __int64 v17; // rdx
  __int64 v18; // rcx
  signed __int64 v19; // rdx
  int v20; // eax
  __int64 v22; // rcx
  __int64 v23; // rdx
  int v24; // [rsp+40h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-41h] BYREF
  struct _KLOCK_QUEUE_HANDLE v26; // [rsp+60h] [rbp-29h] BYREF
  __int128 v27; // [rsp+78h] [rbp-11h] BYREF
  __int128 v28; // [rsp+88h] [rbp-1h]
  __int64 v29; // [rsp+98h] [rbp+Fh]

  v24 = 40;
  v29 = 0LL;
  v27 = 0LL;
  v4 = 0;
  v28 = 0LL;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  ExAcquireFastMutex(&InterfaceListMutex);
  for ( i = (PVOID *)InterfaceList; i != &InterfaceList; i = (PVOID *)*i )
  {
    if ( RtlCompareMemory(i + 2, Source2, 8uLL) == 8 )
    {
      _InterlockedIncrement((volatile signed __int32 *)i + 56);
      goto LABEL_6;
    }
  }
  i = 0LL;
LABEL_6:
  ExReleaseFastMutex(&InterfaceListMutex);
  if ( !i )
    return 3221226021LL;
  memset(a2, 0, 0x40uLL);
  *a2 = *((_BYTE *)i + 212) != 0;
  a2[1] = *((_BYTE *)i + 213) != 0;
  a2[2] = ((_DWORD)i[27] & 0x80) != 0;
  a2[3] = BYTE1(*((_DWORD *)i + 54)) & 1;
  *((_DWORD *)a2 + 6) = *((_DWORD *)i + 37);
  *((_DWORD *)a2 + 7) = *((_DWORD *)i + 38);
  *((_DWORD *)a2 + 1) = *((_DWORD *)i + 36);
  v7 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(dword_1C0218AD8);
  if ( !KeTestSpinLock(&qword_1C0218AD0) )
  {
    _InterlockedDecrement(dword_1C0218AD8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0218AD0, &LockHandle);
    _InterlockedIncrement(dword_1C0218AD8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v8 = qword_1C0218BC8;
  if ( qword_1C0218BC8 )
  {
    v9 = *(_QWORD *)(qword_1C0218BC8 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v9
                                      + (unsigned int)(*(_DWORD *)(v9 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v9 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v9 + 24), 2uLL);
  }
  _InterlockedDecrement(dword_1C0218AD8);
  KeLowerIrql(v7);
  v10 = KfRaiseIrql(2u);
  memset(&v26, 0, sizeof(v26));
  _InterlockedIncrement(dword_1C0218AD8);
  if ( !KeTestSpinLock(&qword_1C0218AD0) )
  {
    _InterlockedDecrement(dword_1C0218AD8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0218AD0, &v26);
    _InterlockedIncrement(dword_1C0218AD8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v26);
  }
  v11 = qword_1C0218C70;
  if ( qword_1C0218C70 )
  {
    v12 = *(_QWORD *)(qword_1C0218C70 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v12
                                      + (unsigned int)(*(_DWORD *)(v12 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v12 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v12 + 24), 2uLL);
  }
  _InterlockedDecrement(dword_1C0218AD8);
  KeLowerIrql(v10);
  if ( (_DWORD)MaximumProcessorCount )
  {
    v15 = 0LL;
    v13 = MaximumProcessorCount;
    do
    {
      if ( v8 )
      {
        *((_QWORD *)a2 + 1) += *(_QWORD *)(*(_QWORD *)(v8 + 128) + v15 + 24);
        *((_QWORD *)a2 + 2) += *(_QWORD *)(*(_QWORD *)(v8 + 128) + v15 + 32);
      }
      if ( v11 )
      {
        *((_QWORD *)a2 + 1) += *(_QWORD *)(*(_QWORD *)(v11 + 128) + v15 + 24);
        *((_QWORD *)a2 + 2) += *(_QWORD *)(*(_QWORD *)(v11 + 128) + v15 + 32);
      }
      v15 += 192LL;
      --v13;
    }
    while ( v13 );
  }
  if ( v8 )
  {
    v16 = *(_QWORD *)(v8 + 16);
    v17 = _InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v16
                                      + (unsigned int)(*(_DWORD *)(v16 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v16 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL);
    if ( (v17 & 1) != 0 && !_InterlockedAdd64((volatile signed __int64 *)(v16 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
      InetCleanupAf(v8, v17, v13, v14);
  }
  if ( v11 )
  {
    v18 = *(_QWORD *)(v11 + 16);
    v19 = _InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v18
                                      + (unsigned int)(*(_DWORD *)(v18 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v18 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL);
    if ( (v19 & 1) != 0 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v18 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      InetCleanupAf(v11, v19, v13, v14);
  }
  v20 = *((_DWORD *)i + 54);
  if ( (v20 & 1) != 0 && *((_BYTE *)i + 212) && (v20 & 0x80u) != 0 )
  {
    v22 = (__int64)i[4];
    v23 = (__int64)i[5];
    goto LABEL_47;
  }
  if ( (v20 & 2) != 0 && *((_BYTE *)i + 213) && (v20 & 0x100) != 0 )
  {
    v22 = (__int64)i[7];
    v23 = (__int64)i[8];
LABEL_47:
    v4 = InetQueryInterfacePropertyAf(v22, v23, 0, 7, 131613, (__int64)&v27, &v24);
    if ( v4 < 0 )
      goto LABEL_35;
  }
  *((_QWORD *)a2 + 4) = *((_QWORD *)&v27 + 1);
  *(_OWORD *)(a2 + 40) = v28;
  *((_QWORD *)a2 + 7) = v29;
LABEL_35:
  if ( !*((_DWORD *)i + 56) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)i + 56, 0xFFFFFFFF) == 1 )
    ExFreePoolWithTag(i, 0);
  return (unsigned int)v4;
}

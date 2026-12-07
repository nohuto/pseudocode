/*
 * XREFs of UdpGetAllGlobalParameters
 * Callers:
 *     <none>
 * Callees:
 *     InetCleanupAf
 */

__int64 __fastcall UdpGetAllGlobalParameters(__int64 a1)
{
  int v2; // ecx
  __int64 v3; // rdi
  KIRQL v4; // bp
  __int64 v5; // rdi
  __int64 v6; // r8
  ULONG MaximumProcessorCount; // eax
  __int64 v8; // rdx
  int v9; // r9d
  __int64 v10; // r8
  int v11; // r10d
  __int64 v12; // r11
  int v13; // ebx
  __int64 v14; // rsi
  __int64 v15; // rbp
  __int64 v16; // r14
  __int64 v17; // rcx
  __int64 v18; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_DWORD *)(a1 + 32);
  if ( v2 )
  {
    if ( (unsigned int)(v2 - 1) <= 1 )
    {
      return 2147483674LL;
    }
    return 3221225485LL;
  }
  if ( *(_DWORD *)(a1 + 24) < 2u )
  {
    return 3221225990LL;
  }
  v3 = **(unsigned __int16 **)(a1 + 16);
  if ( (_WORD)v3 != 2 && (_DWORD)v3 != 23 )
  {
    return 3221225485LL;
  }
  v4 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(dword_1C0221598);
  if ( !KeTestSpinLock(&qword_1C0221590) )
  {
    _InterlockedDecrement(dword_1C0221598);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0221590, &LockHandle);
    _InterlockedIncrement(dword_1C0221598);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v5 = *((_QWORD *)&UdpInetTransport + v3 + 59);
  if ( v5 )
  {
    v6 = *(_QWORD *)(v5 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v6
                                      + (unsigned int)(*(_DWORD *)(v6 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v6 + 20)))),
            2uLL) & 1) != 0 )
    {
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 24), 2uLL);
    }
  }
  _InterlockedDecrement(dword_1C0221598);
  KeLowerIrql(v4);
  if ( !v5 )
  {
    return 3221225659LL;
  }
  if ( *(_DWORD *)(a1 + 48) )
  {
    **(_BYTE **)(a1 + 40) = *(_BYTE *)(v5 + 136);
  }
  if ( *(_DWORD *)(a1 + 64) >= 0x30u )
  {
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    v8 = *(_QWORD *)(a1 + 56);
    *(_DWORD *)(a1 + 64) = 48;
    *(_OWORD *)v8 = 0LL;
    *(_OWORD *)(v8 + 16) = 0LL;
    *(_OWORD *)(v8 + 32) = 0LL;
    if ( MaximumProcessorCount )
    {
      v9 = *(_DWORD *)(v8 + 8);
      v10 = 0LL;
      v11 = *(_DWORD *)(v8 + 12);
      v12 = *(_QWORD *)(v8 + 16);
      v13 = *(_DWORD *)(v8 + 24);
      v14 = *(_QWORD *)(v8 + 32);
      v15 = *(_QWORD *)(v8 + 40);
      v16 = MaximumProcessorCount;
      do
      {
        v17 = *(_QWORD *)(*(_QWORD *)(v5 + 128) + v10);
        v10 += 64LL;
        *(_QWORD *)v8 += v17;
        v9 += *(_DWORD *)(*(_QWORD *)(v5 + 128) + v10 - 56);
        *(_DWORD *)(v8 + 8) = v9;
        v11 += *(_DWORD *)(*(_QWORD *)(v5 + 128) + v10 - 52);
        *(_DWORD *)(v8 + 12) = v11;
        v12 += *(_QWORD *)(*(_QWORD *)(v5 + 128) + v10 - 48);
        *(_QWORD *)(v8 + 16) = v12;
        v13 += *(_DWORD *)(*(_QWORD *)(v5 + 128) + v10 - 40);
        *(_DWORD *)(v8 + 24) = v13;
        v14 += *(_QWORD *)(*(_QWORD *)(v5 + 128) + v10 - 32);
        *(_QWORD *)(v8 + 32) = v14;
        v15 += *(_QWORD *)(*(_QWORD *)(v5 + 128) + v10 - 24);
        *(_QWORD *)(v8 + 40) = v15;
        --v16;
      }
      while ( v16 );
    }
  }
  v18 = *(_QWORD *)(v5 + 16);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v18
                                    + (unsigned int)(*(_DWORD *)(v18 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v18 + 20)))),
          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
    && _InterlockedExchangeAdd64((volatile signed __int64 *)(v18 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
  {
    InetCleanupAf(v5);
  }
  return 0LL;
}

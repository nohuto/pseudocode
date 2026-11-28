/*
 * XREFs of UdpGetAllGlobalParameters @ 0x1C00ABE40
 * Callers:
 *     <none>
 * Callees:
 *     InetCleanupAf @ 0x1C012D314 (InetCleanupAf.c)
 */

__int64 __fastcall UdpGetAllGlobalParameters(__int64 a1)
{
  int v1; // eax
  __int64 v3; // rdi
  KIRQL v4; // bp
  __int64 v5; // rdi
  __int64 v6; // r8
  __int64 v7; // r9
  ULONG MaximumProcessorCount; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  int v11; // r10d
  __int64 v12; // r11
  int v13; // ebx
  __int64 v14; // rsi
  __int64 v15; // rbp
  __int64 v16; // r14
  __int64 v17; // rcx
  __int64 v18; // rcx
  volatile signed __int64 *v19; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_DWORD *)(a1 + 32);
  if ( v1 )
  {
    if ( (unsigned int)(v1 - 1) > 1 )
      return 3221225485LL;
    return 2147483674LL;
  }
  else if ( *(_DWORD *)(a1 + 24) < 2u )
  {
    return 3221225990LL;
  }
  else
  {
    v3 = **(unsigned __int16 **)(a1 + 16);
    if ( (_DWORD)v3 != 23 && (_WORD)v3 != 2 )
      return 3221225485LL;
    v4 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement(dword_1C0217EF8);
    if ( !KeTestSpinLock(&qword_1C0217EF0) )
    {
      _InterlockedDecrement(dword_1C0217EF8);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0217EF0, &LockHandle);
      _InterlockedIncrement(dword_1C0217EF8);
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
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 24), 2uLL);
    }
    _InterlockedDecrement(dword_1C0217EF8);
    KeLowerIrql(v4);
    if ( v5 )
    {
      if ( *(_DWORD *)(a1 + 48) )
        **(_BYTE **)(a1 + 40) = *(_BYTE *)(v5 + 136);
      if ( *(_DWORD *)(a1 + 64) >= 0x30u )
      {
        MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
        v9 = *(_QWORD *)(a1 + 56);
        *(_DWORD *)(a1 + 64) = 48;
        *(_OWORD *)v9 = 0LL;
        *(_OWORD *)(v9 + 16) = 0LL;
        *(_OWORD *)(v9 + 32) = 0LL;
        if ( MaximumProcessorCount )
        {
          LODWORD(v7) = *(_DWORD *)(v9 + 8);
          v10 = 0LL;
          v11 = *(_DWORD *)(v9 + 12);
          v12 = *(_QWORD *)(v9 + 16);
          v13 = *(_DWORD *)(v9 + 24);
          v14 = *(_QWORD *)(v9 + 32);
          v15 = *(_QWORD *)(v9 + 40);
          v16 = MaximumProcessorCount;
          do
          {
            v17 = *(_QWORD *)(*(_QWORD *)(v5 + 128) + v10);
            v10 += 64LL;
            *(_QWORD *)v9 += v17;
            v7 = (unsigned int)(*(_DWORD *)(*(_QWORD *)(v5 + 128) + v10 - 56) + v7);
            *(_DWORD *)(v9 + 8) = v7;
            v11 += *(_DWORD *)(*(_QWORD *)(v5 + 128) + v10 - 52);
            *(_DWORD *)(v9 + 12) = v11;
            v12 += *(_QWORD *)(*(_QWORD *)(v5 + 128) + v10 - 48);
            *(_QWORD *)(v9 + 16) = v12;
            v13 += *(_DWORD *)(*(_QWORD *)(v5 + 128) + v10 - 40);
            *(_DWORD *)(v9 + 24) = v13;
            v14 += *(_QWORD *)(*(_QWORD *)(v5 + 128) + v10 - 32);
            *(_QWORD *)(v9 + 32) = v14;
            v15 += *(_QWORD *)(*(_QWORD *)(v5 + 128) + v10 - 24);
            *(_QWORD *)(v9 + 40) = v15;
            --v16;
          }
          while ( v16 );
        }
      }
      v18 = *(_QWORD *)(v5 + 16);
      v19 = (volatile signed __int64 *)(*(_QWORD *)v18
                                      + (unsigned int)(*(_DWORD *)(v18 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v18 + 20))));
      if ( (_InterlockedExchangeAdd64(v19, 0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v18 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        InetCleanupAf(v5, 2LL, v19, v7);
      }
      return 0LL;
    }
    else
    {
      return 3221225659LL;
    }
  }
}

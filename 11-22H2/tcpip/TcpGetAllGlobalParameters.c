/*
 * XREFs of TcpGetAllGlobalParameters @ 0x1C00B2080
 * Callers:
 *     <none>
 * Callees:
 *     _InetDereferenceAf @ 0x1C0086FC0 (_InetDereferenceAf.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     InetCleanupAf @ 0x1C0140C54 (InetCleanupAf.c)
 */

__int64 __fastcall TcpGetAllGlobalParameters(__int64 a1)
{
  int v2; // ecx
  __int64 v3; // rdi
  KIRQL v4; // bp
  __int64 v5; // rdi
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 MaximumProcessorCount; // rsi
  _DWORD *v9; // rbx
  __int64 v10; // rdx
  int v11; // r8d
  int v12; // r9d
  int v13; // r10d
  int v14; // r11d
  int v15; // ebp
  __int64 v16; // r14
  int v17; // r15d
  __int64 v18; // r12
  int v19; // r13d
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  __int64 v27; // r8
  __int64 v29; // rcx
  bool v30; // zf
  int v31; // [rsp+20h] [rbp-78h]
  int v32; // [rsp+24h] [rbp-74h]
  int v33; // [rsp+28h] [rbp-70h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-68h] BYREF
  int v35; // [rsp+A0h] [rbp+8h]
  int v36; // [rsp+A8h] [rbp+10h]
  int v37; // [rsp+B0h] [rbp+18h]
  int v38; // [rsp+B8h] [rbp+20h]

  v2 = *(_DWORD *)(a1 + 32);
  if ( v2 )
  {
    if ( (unsigned int)(v2 - 1) <= 1 )
      return 3221225474LL;
    return 3221225485LL;
  }
  if ( *(_DWORD *)(a1 + 24) < 2u )
    return 3221225990LL;
  v3 = **(unsigned __int16 **)(a1 + 16);
  if ( (_WORD)v3 != 2 && (_DWORD)v3 != 23 )
    return 3221225485LL;
  v4 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(dword_1C02211D8);
  if ( !KeTestSpinLock(&qword_1C02211D0) )
  {
    _InterlockedDecrement(dword_1C02211D8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C02211D0, &LockHandle);
    _InterlockedIncrement(dword_1C02211D8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v5 = *((_QWORD *)&TcpInetTransport + v3 + 59);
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
  _InterlockedDecrement(dword_1C02211D8);
  KeLowerIrql(v4);
  if ( !v5 )
    return 3221225659LL;
  if ( *(_DWORD *)(a1 + 48) >= 0x30u )
  {
    v29 = *(_QWORD *)(a1 + 40);
    v30 = byte_1C021CA30 == 0;
    *(_DWORD *)(a1 + 48) = 48;
    *(_OWORD *)v29 = *(_OWORD *)(v5 + 156);
    *(_OWORD *)(v29 + 16) = *(_OWORD *)(v5 + 172);
    *(_OWORD *)(v29 + 32) = *(_OWORD *)(v5 + 188);
    *(_BYTE *)(v29 + 5) = v30;
  }
  if ( *(_DWORD *)(a1 + 80) >= 0x14u )
  {
    v7 = *(_QWORD *)(a1 + 72);
    *(_DWORD *)(a1 + 80) = 20;
    *(_OWORD *)v7 = *(_OWORD *)(v5 + 136);
    *(_DWORD *)(v7 + 16) = *(_DWORD *)(v5 + 152);
  }
  if ( *(_DWORD *)(a1 + 64) >= 0x68u )
  {
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    if ( !KeGetCurrentIrql() )
    {
      *(_DWORD *)(a1 + 64) = 104;
      v9 = *(_DWORD **)(a1 + 56);
      memset(v9, 0, 0x68uLL);
      v9[13] = TcpListenerCount;
      if ( (_DWORD)MaximumProcessorCount )
      {
        v10 = 0LL;
        v11 = TcpListenerCount;
        v12 = v9[1];
        v13 = v9[2];
        v14 = v9[3];
        v15 = v9[4];
        v16 = *((_QWORD *)v9 + 3);
        v17 = v9[5];
        v18 = *((_QWORD *)v9 + 4);
        v19 = v9[11];
        v35 = v9[10];
        v37 = v9[20];
        v36 = v9[12];
        v31 = v9[22];
        v38 = v9[21];
        v33 = v9[24];
        v32 = v9[23];
        do
        {
          v20 = *(_DWORD *)(*(_QWORD *)(v5 + 128) + v10);
          v10 += 192LL;
          *v9 += v20;
          v12 += *(_DWORD *)(*(_QWORD *)(v5 + 128) + v10 - 188);
          v9[1] = v12;
          v13 += *(_DWORD *)(*(_QWORD *)(v5 + 128) + v10 - 184);
          v9[2] = v13;
          v14 += *(_DWORD *)(*(_QWORD *)(v5 + 128) + v10 - 180);
          v9[3] = v14;
          v15 += *(_DWORD *)(*(_QWORD *)(v5 + 128) + v10 - 176);
          v9[4] = v15;
          v16 += *(_QWORD *)(*(_QWORD *)(v5 + 128) + v10 - 152);
          *((_QWORD *)v9 + 3) = v16;
          v17 += *(_DWORD *)(*(_QWORD *)(v5 + 128) + v10 - 172);
          v9[5] = v17;
          v18 += *(_QWORD *)(*(_QWORD *)(v5 + 128) + v10 - 144);
          *((_QWORD *)v9 + 4) = v18;
          v19 += *(_DWORD *)(*(_QWORD *)(v5 + 128) + v10 - 132);
          v9[11] = v19;
          v21 = *(_DWORD *)(*(_QWORD *)(v5 + 128) + v10 - 136) + v35;
          v9[10] = v21;
          v35 = v21;
          v22 = *(_DWORD *)(*(_QWORD *)(v5 + 128) + v10 - 128) + v36;
          v9[12] = v22;
          v36 = v22;
          v11 += *(_DWORD *)(*(_QWORD *)(v5 + 128) + v10 - 124);
          v9[13] = v11;
          v23 = *(_DWORD *)(*(_QWORD *)(v5 + 128) + v10 - 96) + v37;
          v9[20] = v23;
          v37 = v23;
          v24 = *(_DWORD *)(*(_QWORD *)(v5 + 128) + v10 - 92) + v38;
          v9[21] = v24;
          v38 = v24;
          v25 = *(_DWORD *)(*(_QWORD *)(v5 + 128) + v10 - 88) + v31;
          v9[22] = v25;
          v31 = v25;
          v26 = *(_DWORD *)(*(_QWORD *)(v5 + 128) + v10 - 84) + v32;
          v9[23] = v26;
          v32 = v26;
          v33 += *(_DWORD *)(*(_QWORD *)(v5 + 128) + v10 - 80);
          v9[24] = v33;
          --MaximumProcessorCount;
        }
        while ( MaximumProcessorCount );
      }
      goto LABEL_20;
    }
    InetDereferenceAf(v5);
    return 3221225485LL;
  }
LABEL_20:
  v27 = *(_QWORD *)(v5 + 16);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v27
                                    + (unsigned int)(*(_DWORD *)(v27 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v27 + 20)))),
          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
    && _InterlockedExchangeAdd64((volatile signed __int64 *)(v27 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
  {
    InetCleanupAf(v5);
  }
  return 0LL;
}

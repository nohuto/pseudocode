/*
 * XREFs of TcpGetAllGlobalParameters @ 0x1C00ABA90
 * Callers:
 *     <none>
 * Callees:
 *     _InetDereferenceAf @ 0x1C0069A58 (_InetDereferenceAf.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     InetCleanupAf @ 0x1C012D314 (InetCleanupAf.c)
 */

__int64 __fastcall TcpGetAllGlobalParameters(__int64 a1)
{
  int v1; // eax
  __int64 v3; // rdi
  KIRQL v4; // bp
  __int64 v5; // rdi
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 MaximumProcessorCount; // rsi
  _DWORD *v10; // rbx
  __int64 v11; // rdx
  int v12; // r8d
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

  v1 = *(_DWORD *)(a1 + 32);
  if ( v1 )
  {
    if ( (unsigned int)(v1 - 1) <= 1 )
      return 3221225474LL;
    return 3221225485LL;
  }
  if ( *(_DWORD *)(a1 + 24) < 2u )
    return 3221225990LL;
  v3 = **(unsigned __int16 **)(a1 + 16);
  if ( (_DWORD)v3 != 23 && (_WORD)v3 != 2 )
    return 3221225485LL;
  v4 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(dword_1C0218AD8);
  if ( !KeTestSpinLock(&qword_1C0218AD0) )
  {
    _InterlockedDecrement(dword_1C0218AD8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0218AD0, &LockHandle);
    _InterlockedIncrement(dword_1C0218AD8);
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
  _InterlockedDecrement(dword_1C0218AD8);
  KeLowerIrql(v4);
  if ( !v5 )
    return 3221225659LL;
  if ( *(_DWORD *)(a1 + 48) >= 0x30u )
  {
    v29 = *(_QWORD *)(a1 + 40);
    v30 = byte_1C0213B20 == 0;
    *(_DWORD *)(a1 + 48) = 48;
    *(_OWORD *)v29 = *(_OWORD *)(v5 + 156);
    *(_OWORD *)(v29 + 16) = *(_OWORD *)(v5 + 172);
    *(_OWORD *)(v29 + 32) = *(_OWORD *)(v5 + 188);
    *(_BYTE *)(v29 + 5) = v30;
  }
  if ( *(_DWORD *)(a1 + 80) >= 0x14u )
  {
    v8 = *(_QWORD *)(a1 + 72);
    *(_DWORD *)(a1 + 80) = 20;
    *(_OWORD *)v8 = *(_OWORD *)(v5 + 136);
    *(_DWORD *)(v8 + 16) = *(_DWORD *)(v5 + 152);
  }
  if ( *(_DWORD *)(a1 + 64) >= 0x68u )
  {
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    if ( !KeGetCurrentIrql() )
    {
      *(_DWORD *)(a1 + 64) = 104;
      v10 = *(_DWORD **)(a1 + 56);
      memset(v10, 0, 0x68uLL);
      v10[13] = TcpListenerCount;
      if ( (_DWORD)MaximumProcessorCount )
      {
        v11 = 0LL;
        v12 = TcpListenerCount;
        LODWORD(v7) = v10[1];
        v13 = v10[2];
        v14 = v10[3];
        v15 = v10[4];
        v16 = *((_QWORD *)v10 + 3);
        v17 = v10[5];
        v18 = *((_QWORD *)v10 + 4);
        v19 = v10[11];
        v35 = v10[10];
        v37 = v10[20];
        v36 = v10[12];
        v31 = v10[22];
        v38 = v10[21];
        v33 = v10[24];
        v32 = v10[23];
        do
        {
          v20 = *(_DWORD *)(*(_QWORD *)(v5 + 128) + v11);
          v11 += 192LL;
          *v10 += v20;
          v7 = (unsigned int)(*(_DWORD *)(*(_QWORD *)(v5 + 128) + v11 - 188) + v7);
          v10[1] = v7;
          v13 += *(_DWORD *)(*(_QWORD *)(v5 + 128) + v11 - 184);
          v10[2] = v13;
          v14 += *(_DWORD *)(*(_QWORD *)(v5 + 128) + v11 - 180);
          v10[3] = v14;
          v15 += *(_DWORD *)(*(_QWORD *)(v5 + 128) + v11 - 176);
          v10[4] = v15;
          v16 += *(_QWORD *)(*(_QWORD *)(v5 + 128) + v11 - 152);
          *((_QWORD *)v10 + 3) = v16;
          v17 += *(_DWORD *)(*(_QWORD *)(v5 + 128) + v11 - 172);
          v10[5] = v17;
          v18 += *(_QWORD *)(*(_QWORD *)(v5 + 128) + v11 - 144);
          *((_QWORD *)v10 + 4) = v18;
          v19 += *(_DWORD *)(*(_QWORD *)(v5 + 128) + v11 - 132);
          v10[11] = v19;
          v21 = *(_DWORD *)(*(_QWORD *)(v5 + 128) + v11 - 136) + v35;
          v10[10] = v21;
          v35 = v21;
          v22 = *(_DWORD *)(*(_QWORD *)(v5 + 128) + v11 - 128) + v36;
          v10[12] = v22;
          v36 = v22;
          v12 += *(_DWORD *)(*(_QWORD *)(v5 + 128) + v11 - 124);
          v10[13] = v12;
          v23 = *(_DWORD *)(*(_QWORD *)(v5 + 128) + v11 - 96) + v37;
          v10[20] = v23;
          v37 = v23;
          v24 = *(_DWORD *)(*(_QWORD *)(v5 + 128) + v11 - 92) + v38;
          v10[21] = v24;
          v38 = v24;
          v25 = *(_DWORD *)(*(_QWORD *)(v5 + 128) + v11 - 88) + v31;
          v10[22] = v25;
          v31 = v25;
          v26 = *(_DWORD *)(*(_QWORD *)(v5 + 128) + v11 - 84) + v32;
          v10[23] = v26;
          v32 = v26;
          v33 += *(_DWORD *)(*(_QWORD *)(v5 + 128) + v11 - 80);
          v10[24] = v33;
          --MaximumProcessorCount;
        }
        while ( MaximumProcessorCount );
      }
      goto LABEL_19;
    }
    InetDereferenceAf(v5);
    return 3221225485LL;
  }
LABEL_19:
  v27 = *(_QWORD *)(v5 + 16);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v27
                                    + (unsigned int)(*(_DWORD *)(v27 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v27 + 20)))),
          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
    && _InterlockedExchangeAdd64((volatile signed __int64 *)(v27 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
  {
    InetCleanupAf(v5, 2LL, v27, v7);
  }
  return 0LL;
}

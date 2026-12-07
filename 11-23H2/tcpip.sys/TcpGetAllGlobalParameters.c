/*
 * XREFs of TcpGetAllGlobalParameters
 * Callers:
 *     <none>
 * Callees:
 *     _InetDereferenceAf
 *     InetCleanupAf
 *     memset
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
  __int64 v9; // rdx
  __int64 v10; // r8
  _DWORD *v11; // rbx
  __int64 v12; // rdx
  int v13; // r8d
  int v14; // r9d
  int v15; // r10d
  int v16; // r11d
  int v17; // ebp
  __int64 v18; // r14
  int v19; // r15d
  __int64 v20; // r12
  int v21; // r13d
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  __int64 v29; // r8
  __int64 v31; // rcx
  bool v32; // zf
  int v33; // [rsp+20h] [rbp-78h]
  int v34; // [rsp+24h] [rbp-74h]
  int v35; // [rsp+28h] [rbp-70h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-68h] BYREF
  int v37; // [rsp+A0h] [rbp+8h]
  int v38; // [rsp+A8h] [rbp+10h]
  int v39; // [rsp+B0h] [rbp+18h]
  int v40; // [rsp+B8h] [rbp+20h]

  v2 = *(_DWORD *)(a1 + 32);
  if ( v2 )
  {
    if ( (unsigned int)(v2 - 1) <= 1 )
    {
      return 3221225474LL;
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
  _InterlockedIncrement(dword_1C0222198);
  if ( !KeTestSpinLock(&qword_1C0222190) )
  {
    _InterlockedDecrement(dword_1C0222198);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0222190, &LockHandle);
    _InterlockedIncrement(dword_1C0222198);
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
    {
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 24), 2uLL);
    }
  }
  _InterlockedDecrement(dword_1C0222198);
  KeLowerIrql(v4);
  if ( !v5 )
  {
    return 3221225659LL;
  }
  if ( *(_DWORD *)(a1 + 48) >= 0x30u )
  {
    v31 = *(_QWORD *)(a1 + 40);
    v32 = byte_1C021DA30 == 0;
    *(_DWORD *)(a1 + 48) = 48;
    *(_OWORD *)v31 = *(_OWORD *)(v5 + 156);
    *(_OWORD *)(v31 + 16) = *(_OWORD *)(v5 + 172);
    *(_OWORD *)(v31 + 32) = *(_OWORD *)(v5 + 188);
    *(_BYTE *)(v31 + 5) = v32;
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
      v11 = *(_DWORD **)(a1 + 56);
      memset(v11, 0, 0x68uLL);
      v11[13] = TcpListenerCount;
      if ( (_DWORD)MaximumProcessorCount )
      {
        v12 = 0LL;
        v13 = TcpListenerCount;
        v14 = v11[1];
        v15 = v11[2];
        v16 = v11[3];
        v17 = v11[4];
        v18 = *((_QWORD *)v11 + 3);
        v19 = v11[5];
        v20 = *((_QWORD *)v11 + 4);
        v21 = v11[11];
        v37 = v11[10];
        v39 = v11[20];
        v38 = v11[12];
        v33 = v11[22];
        v40 = v11[21];
        v35 = v11[24];
        v34 = v11[23];
        do
        {
          v22 = *(_DWORD *)(*(_QWORD *)(v5 + 128) + v12);
          v12 += 192LL;
          *v11 += v22;
          v14 += *(_DWORD *)(*(_QWORD *)(v5 + 128) + v12 - 188);
          v11[1] = v14;
          v15 += *(_DWORD *)(*(_QWORD *)(v5 + 128) + v12 - 184);
          v11[2] = v15;
          v16 += *(_DWORD *)(*(_QWORD *)(v5 + 128) + v12 - 180);
          v11[3] = v16;
          v17 += *(_DWORD *)(*(_QWORD *)(v5 + 128) + v12 - 176);
          v11[4] = v17;
          v18 += *(_QWORD *)(*(_QWORD *)(v5 + 128) + v12 - 152);
          *((_QWORD *)v11 + 3) = v18;
          v19 += *(_DWORD *)(*(_QWORD *)(v5 + 128) + v12 - 172);
          v11[5] = v19;
          v20 += *(_QWORD *)(*(_QWORD *)(v5 + 128) + v12 - 144);
          *((_QWORD *)v11 + 4) = v20;
          v21 += *(_DWORD *)(*(_QWORD *)(v5 + 128) + v12 - 132);
          v11[11] = v21;
          v23 = *(_DWORD *)(*(_QWORD *)(v5 + 128) + v12 - 136) + v37;
          v11[10] = v23;
          v37 = v23;
          v24 = *(_DWORD *)(*(_QWORD *)(v5 + 128) + v12 - 128) + v38;
          v11[12] = v24;
          v38 = v24;
          v13 += *(_DWORD *)(*(_QWORD *)(v5 + 128) + v12 - 124);
          v11[13] = v13;
          v25 = *(_DWORD *)(*(_QWORD *)(v5 + 128) + v12 - 96) + v39;
          v11[20] = v25;
          v39 = v25;
          v26 = *(_DWORD *)(*(_QWORD *)(v5 + 128) + v12 - 92) + v40;
          v11[21] = v26;
          v40 = v26;
          v27 = *(_DWORD *)(*(_QWORD *)(v5 + 128) + v12 - 88) + v33;
          v11[22] = v27;
          v33 = v27;
          v28 = *(_DWORD *)(*(_QWORD *)(v5 + 128) + v12 - 84) + v34;
          v11[23] = v28;
          v34 = v28;
          v35 += *(_DWORD *)(*(_QWORD *)(v5 + 128) + v12 - 80);
          v11[24] = v35;
          --MaximumProcessorCount;
        }
        while ( MaximumProcessorCount );
      }
      goto LABEL_20;
    }
    InetDereferenceAf(v5, v9, v10);
    return 3221225485LL;
  }
LABEL_20:
  v29 = *(_QWORD *)(v5 + 16);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v29
                                    + (unsigned int)(*(_DWORD *)(v29 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v29 + 20)))),
          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
    && _InterlockedExchangeAdd64((volatile signed __int64 *)(v29 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
  {
    InetCleanupAf(v5);
  }
  return 0LL;
}

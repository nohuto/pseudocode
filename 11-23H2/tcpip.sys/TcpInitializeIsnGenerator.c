/*
 * XREFs of TcpInitializeIsnGenerator
 * Callers:
 *     TcpInitializeAf
 * Callees:
 *     memset
 */

_QWORD *__fastcall TcpInitializeIsnGenerator(__int16 a1, __int64 a2, unsigned __int8 a3, unsigned __int8 a4)
{
  __int16 v4; // si
  __int16 v6; // bp
  ULONG MaximumProcessorCount; // eax
  __int64 v8; // rdi
  _QWORD *Pool2; // rax
  _QWORD *v10; // rbx
  __int64 ActiveProcessorCount; // rsi
  __int64 i; // rdi
  __int64 v13; // rcx
  unsigned int v14; // edi
  unsigned int v15; // r14d
  _QWORD *v16; // rax
  __int64 v18; // r15
  PVOID v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF

  v4 = a4;
  v6 = a3;
  memset(&LockHandle, 0, sizeof(LockHandle));
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v8 = MaximumProcessorCount;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * MaximumProcessorCount + 88, 'IpcT');
  v10 = Pool2;
  if ( !Pool2 )
  {
    return 0LL;
  }
  *((_WORD *)Pool2 + 9) = a1;
  Pool2[3] = Pool2 + 5;
  *((_WORD *)Pool2 + 10) = v6;
  Pool2[4] = &Pool2[v8 + 5];
  Pool2[1] = Pool2;
  *Pool2 = Pool2;
  *((_WORD *)Pool2 + 8) = 4;
  *((_WORD *)Pool2 + 11) = v4;
  memset(Pool2 + 5, 0, 8 * v8);
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  if ( (int)NetioAllocateOpaquePerProcessorContext(
              v10[3],
              80LL,
              1232102228LL,
              ActiveProcessorCount,
              (__int64)TcpInitializeIsnProcessorHashData,
              0LL,
              0LL) < 0 )
  {
LABEL_17:
    NetioFreeOpaquePerProcessorContext(v10[3]);
    ExFreePoolWithTag(v10, 0);
    return 0LL;
  }
  for ( i = 0LL; i < 48; i += 12LL )
  {
    v13 = i + v10[4];
    *(_DWORD *)(v13 + 8) = 5;
    *(_DWORD *)(v13 + 4) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL;
    SystemPrng(v13, 4LL);
  }
  KeAcquireInStackQueuedSpinLock(&AfIsnLock, &LockHandle);
  while ( dword_1C0221BF8 )
  {
    ;
  }
  v14 = dword_1C02228B0;
  v15 = ActiveProcessorCount;
  if ( (unsigned int)ActiveProcessorCount < dword_1C02228B0 )
  {
    v18 = 8 * ActiveProcessorCount;
    while ( 1 )
    {
      v19 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'IpcT');
      if ( !v19 )
      {
        break;
      }
      ++v15;
      *(_QWORD *)(v18 + v10[3]) = v19;
      v18 += 8LL;
      if ( v15 >= v14 )
      {
        goto LABEL_8;
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_17;
  }
LABEL_8:
  v16 = (_QWORD *)qword_1C0221BE8;
  if ( *(__int64 **)qword_1C0221BE8 != &AfIsnListHead )
  {
    __fastfail(3u);
  }
  *v10 = &AfIsnListHead;
  v10[1] = v16;
  *v16 = v10;
  qword_1C0221BE8 = (__int64)v10;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( (unsigned int)ActiveProcessorCount < v14 )
  {
    v20 = 8 * ActiveProcessorCount;
    v21 = v14 - (unsigned int)ActiveProcessorCount;
    do
    {
      v22 = *(_QWORD *)(v20 + v10[3]);
      v20 += 8LL;
      *(_DWORD *)v22 = 1732584193;
      *(_DWORD *)(v22 + 4) = -271733879;
      *(_DWORD *)(v22 + 8) = -1732584194;
      *(_DWORD *)(v22 + 12) = 271733878;
      *(_OWORD *)(v22 + 16) = Md5Buffer;
      *(_OWORD *)(v22 + 32) = xmmword_1C0221C10;
      *(_OWORD *)(v22 + 48) = xmmword_1C0221C20;
      *(_OWORD *)(v22 + 64) = xmmword_1C0221C30;
      *(_DWORD *)(v22 + 76) = 0;
      *(_DWORD *)(v22 + 72) = 448;
      --v21;
    }
    while ( v21 );
  }
  return v10;
}

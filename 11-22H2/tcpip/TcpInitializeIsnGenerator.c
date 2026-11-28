/*
 * XREFs of TcpInitializeIsnGenerator @ 0x1C00C0F6C
 * Callers:
 *     TcpInitializeAf @ 0x1C00C0F00 (TcpInitializeAf.c)
 * Callees:
 *     memset @ 0x1C00D4400 (memset.c)
 */

_QWORD *__fastcall TcpInitializeIsnGenerator(__int16 a1, __int64 a2, unsigned __int8 a3, unsigned __int8 a4)
{
  __int16 v4; // si
  __int16 v6; // bp
  ULONG MaximumProcessorCount; // eax
  __int64 v8; // rdi
  __int64 Pool2; // rax
  _QWORD *v10; // rbx
  __int64 ActiveProcessorCount; // rsi
  unsigned __int64 v12; // rbp
  __int64 i; // rdi
  __int64 v14; // rcx
  unsigned int v15; // edi
  unsigned int v16; // r14d
  _QWORD *v17; // rax
  __int64 v19; // r15
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF

  v4 = a4;
  v6 = a3;
  memset(&LockHandle, 0, sizeof(LockHandle));
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v8 = MaximumProcessorCount;
  Pool2 = ExAllocatePool2(64LL, 8 * MaximumProcessorCount + 88, 1232102228LL);
  v10 = (_QWORD *)Pool2;
  if ( !Pool2 )
    return 0LL;
  *(_WORD *)(Pool2 + 18) = a1;
  *(_QWORD *)(Pool2 + 24) = Pool2 + 40;
  *(_WORD *)(Pool2 + 20) = v6;
  *(_QWORD *)(Pool2 + 32) = 8 * v8 + Pool2 + 40;
  *(_QWORD *)(Pool2 + 8) = Pool2;
  *(_QWORD *)Pool2 = Pool2;
  *(_WORD *)(Pool2 + 16) = 4;
  *(_WORD *)(Pool2 + 22) = v4;
  memset((void *)(Pool2 + 40), 0, 8 * v8);
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  if ( (int)NetioAllocateOpaquePerProcessorContext(
              v10[3],
              80LL,
              1232102228LL,
              ActiveProcessorCount,
              TcpInitializeIsnProcessorHashData,
              0LL,
              0LL) < 0 )
  {
LABEL_17:
    NetioFreeOpaquePerProcessorContext(v10[3], 0LL);
    ExFreePoolWithTag(v10, 0);
    return 0LL;
  }
  v12 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
  for ( i = 0LL; i < 48; i += 12LL )
  {
    v14 = i + v10[4];
    *(_DWORD *)(v14 + 8) = 5;
    *(_DWORD *)(v14 + 4) = v12;
    SystemPrng(v14, 4LL);
  }
  KeAcquireInStackQueuedSpinLock(&AfIsnLock, &LockHandle);
  while ( dword_1C0220C38 )
    ;
  v15 = dword_1C02218F0;
  v16 = ActiveProcessorCount;
  if ( (unsigned int)ActiveProcessorCount < dword_1C02218F0 )
  {
    v19 = 8 * ActiveProcessorCount;
    while ( 1 )
    {
      v20 = ExAllocatePool2(64LL, 80LL, 1232102228LL);
      if ( !v20 )
        break;
      ++v16;
      *(_QWORD *)(v19 + v10[3]) = v20;
      v19 += 8LL;
      if ( v16 >= v15 )
        goto LABEL_8;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_17;
  }
LABEL_8:
  v17 = (_QWORD *)qword_1C0220C28;
  if ( *(__int64 **)qword_1C0220C28 != &AfIsnListHead )
    __fastfail(3u);
  *v10 = &AfIsnListHead;
  v10[1] = v17;
  *v17 = v10;
  qword_1C0220C28 = (__int64)v10;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( (unsigned int)ActiveProcessorCount < v15 )
  {
    v21 = 8 * ActiveProcessorCount;
    v22 = v15 - (unsigned int)ActiveProcessorCount;
    do
    {
      v23 = *(_QWORD *)(v21 + v10[3]);
      v21 += 8LL;
      *(_DWORD *)v23 = 1732584193;
      *(_DWORD *)(v23 + 4) = -271733879;
      *(_DWORD *)(v23 + 8) = -1732584194;
      *(_DWORD *)(v23 + 12) = 271733878;
      *(_OWORD *)(v23 + 16) = Md5Buffer;
      *(_OWORD *)(v23 + 32) = xmmword_1C0220C50;
      *(_OWORD *)(v23 + 48) = xmmword_1C0220C60;
      *(_OWORD *)(v23 + 64) = xmmword_1C0220C70;
      *(_DWORD *)(v23 + 76) = 0;
      *(_DWORD *)(v23 + 72) = 448;
      --v22;
    }
    while ( v22 );
  }
  return v10;
}

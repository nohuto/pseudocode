/*
 * XREFs of MiReturnImageBase
 * Callers:
 *     MiCheckControlArea
 *     MiFreeRelocations
 *     MiRelocateImageAgain
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiGetImageBitMapInfo
 *     MiReturnSystemImageAddress
 *     MiZeroCfgSystemWideBitmap
 *     RtlClearBitsEx
 */

void __fastcall MiReturnImageBase(__int64 a1)
{
  unsigned __int64 v1; // rsi
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v4; // rax
  signed __int8 v5; // cf
  __int64 v6; // r14
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v11 = 0LL;
  v1 = *(_QWORD *)a1;
  v10 = 0LL;
  if ( v1 != -1LL )
  {
    if ( *(_BYTE *)(a1 + 12) )
    {
      if ( *(_BYTE *)(a1 + 13) )
      {
        MiReturnSystemImageAddress((v1 - 0x80000000) << 16, (unsigned int)(*(_DWORD *)(a1 + 8) << 16));
      }
    }
    else
    {
      MiGetImageBitMapInfo(*(_DWORD *)(a1 + 16), &v10, &v11, 0LL);
      MiZeroCfgSystemWideBitmap(a1, v11 - ((v1 + *(unsigned int *)(a1 + 8)) << 16));
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->SpecialApcDisable;
      v4 = KeAbPreAcquire(&qword_140C65800, 0LL, 0LL);
      v5 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140C65800, 0LL);
      v6 = v4;
      if ( v5 )
      {
        ExfAcquirePushLockExclusiveEx(&qword_140C65800, v4, &qword_140C65800);
      }
      if ( v6 )
      {
        *(_BYTE *)(v6 + 18) = 1;
      }
      if ( *((_QWORD *)&v10 + 1) )
      {
        RtlClearBitsEx(*((__int64 *)&v10 + 1), v1, *(unsigned int *)(a1 + 8));
      }
      RtlClearBitsEx(v10, v1, *(unsigned int *)(a1 + 8));
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C65800, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&qword_140C65800);
      }
      KeAbPostRelease((ULONG_PTR)&qword_140C65800);
      if ( CurrentThread->SpecialApcDisable++ == -1
        && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery(v8, v7);
      }
    }
  }
}

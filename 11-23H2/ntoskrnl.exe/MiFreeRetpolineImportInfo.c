/*
 * XREFs of MiFreeRetpolineImportInfo
 * Callers:
 *     MiUnloadSystemImage
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiSectionControlArea
 *     MiWalkEntireImage
 *     VslFreeSecureImageIat
 */

void __fastcall MiFreeRetpolineImportInfo(__int64 a1)
{
  unsigned __int64 v1; // rax
  struct _KTHREAD *CurrentThread; // rsi
  ULONG_PTR v3; // rbp
  __int64 v4; // r14
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rax
  void *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  bool v11; // zf
  __int64 v12; // rax

  if ( *(_QWORD *)(a1 + 112) )
  {
    v1 = MiSectionControlArea(*(_QWORD *)(a1 + 112));
    CurrentThread = KeGetCurrentThread();
    v3 = v1;
    v4 = *(_QWORD *)(*(_QWORD *)(v1 + 96) + 32LL);
    --CurrentThread->SpecialApcDisable;
    v5 = KeAbPreAcquire(v4 + 24, 0LL, 0LL);
    v6 = v5;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v4 + 24), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v4 + 24, v5, v4 + 24);
    }
    if ( v6 )
    {
      *(_BYTE *)(v6 + 18) = 1;
    }
    v7 = *(_QWORD *)(v4 + 88);
    v8 = *(void **)(v7 + 16);
    *(_QWORD *)(v7 + 16) = 0LL;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v4 + 24), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v4 + 24));
    }
    KeAbPostRelease(v4 + 24);
    v11 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v11 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(v10, v9);
    }
    if ( (MiFlags & 0x8000) != 0 )
    {
      VslFreeSecureImageIat(*(_QWORD *)(*(_QWORD *)(v3 + 96) + 56LL));
    }
    MiWalkEntireImage(v3, qword_140C65928, 16, 0xFFFFFFFF);
  }
  else
  {
    v12 = *(_QWORD *)(a1 + 320);
    v8 = *(void **)(v12 + 16);
    *(_QWORD *)(v12 + 16) = 0LL;
  }
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
}

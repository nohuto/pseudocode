/*
 * XREFs of MiDereferencePerSessionProtos
 * Callers:
 *     MiDeletePartialCloneVads
 *     MiDeleteVad
 *     MiFinishCreateSection
 *     MiInitializeImageExtents
 *     MiInsertInSystemSpace
 *     MiMapSystemImage
 *     MiMapViewOfImageSection
 *     MiRemoveFromSystemSpace
 *     MiSectionDelete
 *     MiUnloadSystemImage
 *     MiValidateSectionCreate
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiDereferenceSubsectionProtos
 *     MiFreeSubsectionProtos
 */

unsigned __int64 __fastcall MiDereferencePerSessionProtos(__int64 *a1, unsigned int a2)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v4; // rbx
  volatile signed __int32 *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 i; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  bool v12; // zf
  unsigned __int64 *v14; // [rsp+40h] [rbp+8h] BYREF

  CurrentThread = KeGetCurrentThread();
  v4 = *a1;
  v14 = 0LL;
  v6 = (volatile signed __int32 *)(v4 + 40);
  --CurrentThread->SpecialApcDisable;
  v7 = KeAbPreAcquire(v6, 0LL, 0LL);
  v8 = v7;
  if ( _interlockedbittestandset64(v6, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v6, v7, v6);
  }
  if ( v8 )
  {
    *(_BYTE *)(v8 + 18) = 1;
  }
  for ( i = (__int64)(a1 + 16); i; i = *(_QWORD *)(i + 16) )
  {
    MiDereferenceSubsectionProtos(i, a2, (__int64 *)&v14);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v6);
  }
  KeAbPostRelease((ULONG_PTR)v6);
  v12 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v12 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery(v11, v10);
  }
  return MiFreeSubsectionProtos(&v14);
}

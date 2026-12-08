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
  _EX_RUNDOWN_REF *v6; // rbx
  __int64 *v7; // rax
  __int64 *v8; // rdi
  __int64 *i; // rdi
  bool v10; // zf
  unsigned __int64 *v12; // [rsp+40h] [rbp+8h] BYREF

  CurrentThread = KeGetCurrentThread();
  v4 = *a1;
  v12 = 0LL;
  v6 = (_EX_RUNDOWN_REF *)(v4 + 40);
  --CurrentThread->SpecialApcDisable;
  v7 = (__int64 *)KeAbPreAcquire((__int64)v6, 0LL);
  v8 = v7;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v6, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&v6->Count, v7, (__int64)v6);
  }
  if ( v8 )
  {
    *((_BYTE *)v8 + 18) = 1;
  }
  for ( i = a1 + 16; i; i = (__int64 *)i[2] )
  {
    MiDereferenceSubsectionProtos((__int64)i, a2, (__int64 *)&v12);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v6);
  }
  KeAbPostRelease((ULONG_PTR)v6);
  v10 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v10 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return MiFreeSubsectionProtos(&v12);
}

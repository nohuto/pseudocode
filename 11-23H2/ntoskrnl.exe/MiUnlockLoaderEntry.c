/*
 * XREFs of MiUnlockLoaderEntry
 * Callers:
 *     MiFindDriverNonPagedSections
 *     MiFreeInitializationCode
 *     MiLockdownSections
 *     MiMakeDriverPagesPrivate
 *     MiProtectDriverSectionPte
 *     MiSetPagingOfDriver
 *     MmProtectDriverSection
 * Callees:
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     ExReleaseAutoExpandPushLockExclusive
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

void __fastcall MiUnlockLoaderEntry(__int64 a1, int a2)
{
  struct _KTHREAD *CurrentThread; // rdi
  _EX_RUNDOWN_REF *v3; // rbx

  CurrentThread = KeGetCurrentThread();
  v3 = (_EX_RUNDOWN_REF *)(a1 + 104);
  if ( !a2 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v3, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v3);
    }
LABEL_4:
    KeAbPostRelease((ULONG_PTR)v3);
    goto LABEL_5;
  }
  if ( a2 == 2 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v3, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)v3);
    }
    goto LABEL_4;
  }
  ExReleaseAutoExpandPushLockExclusive((ULONG_PTR)v3, 0LL);
LABEL_5:
  if ( CurrentThread->SpecialApcDisable++ == -1
    && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
}

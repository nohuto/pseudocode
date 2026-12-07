/*
 * XREFs of ObpFreeWorkItemBlock
 * Callers:
 *     ObpPushStackInfoQueue
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     RtlpInterlockedPushEntrySList
 */

void __fastcall ObpFreeWorkItemBlock(_SLIST_ENTRY *P)
{
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v3; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  ExAcquirePushLockExclusiveEx(&ObpStackTraceLock, 0);
  if ( (ObpTraceFlags & 0x73) != 0 && LOWORD(ObpWorkItemFreeList.Alignment) < 0x1F4u )
  {
    RtlpInterlockedPushEntrySList(&ObpWorkItemFreeList, P);
  }
  else
  {
    ExFreePoolWithTag(P, 'tRbO');
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ObpStackTraceLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&ObpStackTraceLock);
  }
  KeAbPostRelease((ULONG_PTR)&ObpStackTraceLock);
  v3 = KeGetCurrentThread();
  if ( v3->SpecialApcDisable++ == -1
    && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v3->ApcState.ApcListHead[0].Flink != &v3->152 )
  {
    KiCheckForKernelApcDelivery();
  }
}

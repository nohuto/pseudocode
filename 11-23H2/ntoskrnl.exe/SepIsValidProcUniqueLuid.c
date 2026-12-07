/*
 * XREFs of SepIsValidProcUniqueLuid
 * Callers:
 *     SepRmValidateProcUniqueLuidWrkr
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     SepFindMatchingLuidEntry
 */

__int64 __fastcall SepIsValidProcUniqueLuid(struct _LIST_ENTRY **a1)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v3; // edi
  signed __int64 *v4; // rbx
  unsigned __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  CurrentThread = KeGetCurrentThread();
  v3 = -1073741275;
  v6 = 0LL;
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockSharedEx(SeLuidToIndexMapping, 0);
  SepFindMatchingLuidEntry((PRTL_DYNAMIC_HASH_TABLE)SeLuidToIndexMapping[1], a1, &v6);
  if ( v6 )
  {
    v3 = *(_BYTE *)(v6 + 48) != 0 ? 0xC0000225 : 0;
  }
  v4 = (signed __int64 *)SeLuidToIndexMapping;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)SeLuidToIndexMapping, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v4);
  }
  KeAbPostRelease((ULONG_PTR)v4);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v3;
}

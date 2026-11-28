/*
 * XREFs of IdpVerifyIdleCallback @ 0x1C0272B90
 * Callers:
 *     <none>
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0056AF0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0056B58 (WfpAcquireFastReadLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0068DB0 (WfpAcquireFastWriteLock.c)
 *     WfpGetTickCount @ 0x1C0084E8C (WfpGetTickCount.c)
 *     WfpStartTimer @ 0x1C00C192C (WfpStartTimer.c)
 *     IdpDeleteStateEntry @ 0x1C0272914 (IdpDeleteStateEntry.c)
 *     IdpDerefStateEntry @ 0x1C0272974 (IdpDerefStateEntry.c)
 */

void __fastcall IdpVerifyIdleCallback(__int64 a1, __int64 a2)
{
  int v3; // esi
  unsigned __int64 TickCount; // rax
  _DWORD *v5; // rdi
  __int64 v6; // r8
  unsigned int v7; // edx
  unsigned __int64 v8; // r9
  struct _LOCK_STATE_EX v9; // [rsp+48h] [rbp+10h] BYREF

  *(_WORD *)&v9.OldIrql = 0;
  v9.Flags = 0;
  v3 = 0;
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, &v9);
  _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 232), 0LL);
  TickCount = WfpGetTickCount();
  v5 = (_DWORD *)(a2 + 248);
  v7 = *(_DWORD *)(a2 + 240);
  v8 = (TickCount - v6) / 0x3E8;
  if ( (unsigned int)v8 >= v7 || (*v5 & 1) != 0 )
  {
    v3 = 1;
  }
  else if ( WfpStartTimer(
              (__int64)&IdpVerifyIdleCallback,
              v7 - (unsigned int)v8,
              (_LIST_ENTRY *)a2,
              gIdpTimerManager,
              (PKTIMER)(a2 + 56)) )
  {
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, &v9);
    return;
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, &v9);
  if ( v3 )
  {
    WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, &v9);
    if ( (*v5 & 1) == 0 )
      IdpDeleteStateEntry(a2);
    IdpDerefStateEntry((volatile signed __int32 *)a2);
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, &v9);
  }
}

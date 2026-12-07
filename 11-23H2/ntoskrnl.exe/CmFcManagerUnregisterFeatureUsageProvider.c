/*
 * XREFs of CmFcManagerUnregisterFeatureUsageProvider
 * Callers:
 *     RtlUnregisterFeatureUsageProvider
 * Callees:
 *     CmFcManagerFlushFeatureUsage
 *     CmpWorkItemRundown
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

void __fastcall CmFcManagerUnregisterFeatureUsageProvider(__int64 a1, _EX_RUNDOWN_REF *a2)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v4; // rax
  signed __int8 v5; // cf
  __int64 *v6; // rsi
  unsigned __int64 Count; // rdx
  _EX_RUNDOWN_REF **v8; // rax

  CmFcManagerFlushFeatureUsage(a1, 1, (__int64)a2);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v4 = (__int64 *)KeAbPreAcquire((__int64)&stru_140C143A0, 0LL);
  v5 = _interlockedbittestandset64((volatile signed __int32 *)&stru_140C143A0, 0LL);
  v6 = v4;
  if ( v5 )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)&stru_140C143A0, v4, (__int64)&stru_140C143A0);
  }
  if ( v6 )
  {
    *((_BYTE *)v6 + 18) = 1;
  }
  Count = a2->Count;
  if ( *(_EX_RUNDOWN_REF **)(a2->Count + 8) != a2 || (v8 = (_EX_RUNDOWN_REF **)a2[1].Count, *v8 != a2) )
  {
    __fastfail(3u);
  }
  *v8 = (_EX_RUNDOWN_REF *)Count;
  *(_QWORD *)(Count + 8) = v8;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&stru_140C143A0, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&stru_140C143A0);
  }
  KeAbPostRelease((ULONG_PTR)&stru_140C143A0);
  KeLeaveCriticalRegion();
  CmpWorkItemRundown(a2 + 2);
  if ( a2 < (_EX_RUNDOWN_REF *)&unk_140C143A8 || a2 >= (_EX_RUNDOWN_REF *)&dword_140C14510 )
  {
    ExFreePoolWithTag(a2, 0);
  }
}

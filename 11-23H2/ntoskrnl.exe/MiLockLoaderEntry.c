/*
 * XREFs of MiLockLoaderEntry
 * Callers:
 *     MiFindDriverNonPagedSections
 *     MiFreeInitializationCode
 *     MiLockdownSections
 *     MiMakeDriverPagesPrivate
 *     MiProtectDriverSectionPte
 *     MiSetPagingOfDriver
 *     MmProtectDriverSection
 * Callees:
 *     ExAcquireAutoExpandPushLockExclusive
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     KiAbTryReclaimOrphanedEntries
 *     KiRemoveSystemWorkPriorityKick
 *     MmGetSessionIdEx
 */

int __fastcall MiLockLoaderEntry(__int64 a1, int a2)
{
  struct _KTHREAD *CurrentThread; // rax
  volatile signed __int64 *v3; // rbx
  struct _KTHREAD *v4; // rsi
  __int64 v5; // rdi
  signed __int64 v6; // rax
  unsigned int v7; // ecx
  struct _KPRCB *v8; // rcx
  signed __int32 *v9; // r8
  int v10; // eax
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  struct _KTHREAD *v13; // rsi
  unsigned int AbEntrySummary; // eax
  unsigned int v15; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  int SessionId; // eax
  signed __int32 v19; // eax
  signed __int32 v20; // ett
  unsigned int v22; // [rsp+58h] [rbp+10h]
  unsigned int v23; // [rsp+60h] [rbp+18h]

  CurrentThread = KeGetCurrentThread();
  v3 = (volatile signed __int64 *)(a1 + 104);
  --CurrentThread->SpecialApcDisable;
  if ( a2 )
  {
    if ( a2 != 2 )
    {
      LODWORD(v6) = ExAcquireAutoExpandPushLockExclusive(a1 + 104, 0LL);
      return v6;
    }
    v13 = KeGetCurrentThread();
    v5 = 0LL;
    _disable();
    AbEntrySummary = v13->AbEntrySummary;
    if ( v13->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(a1, (__int64)v13)) != 0 )
    {
      _BitScanForward(&v15, AbEntrySummary);
      v23 = v15;
      v13->AbEntrySummary = AbEntrySummary & ~(1 << v15);
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v19 = *SchedulerAssist;
        do
        {
          v20 = v19;
          v19 = _InterlockedCompareExchange(SchedulerAssist, v19 & 0xFFDFFFFF, v19);
        }
        while ( v20 != v19 );
        if ( (v19 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
      _enable();
      v5 = (__int64)(&v13[1].Process + 12 * v23);
      if ( (unsigned __int64)v3 - qword_140C65AA8 < 0x8000000000LL )
      {
        SessionId = MmGetSessionIdEx((__int64)v13->ApcState.Process);
      }
      else
      {
        SessionId = -1;
      }
      *(_DWORD *)(v5 + 8) = SessionId;
      *(_QWORD *)v5 = (unsigned __int64)v3 & 0x7FFFFFFFFFFFFFFCLL;
    }
    v6 = _InterlockedCompareExchange64(v3, 17LL, 0LL);
    if ( v6 )
    {
      LODWORD(v6) = ExfAcquirePushLockSharedEx(v3, 0LL, v5, v3);
    }
  }
  else
  {
    v4 = KeGetCurrentThread();
    v5 = 0LL;
    _disable();
    LODWORD(v6) = v4->AbEntrySummary;
    if ( v4->AbEntrySummary || (LODWORD(v6) = KiAbTryReclaimOrphanedEntries(a1, (__int64)v4), (_DWORD)v6) )
    {
      _BitScanForward(&v7, v6);
      v22 = v7;
      v4->AbEntrySummary = v6 & ~(1 << v7);
      v8 = KeGetCurrentPrcb();
      v9 = (signed __int32 *)v8->SchedulerAssist;
      if ( v9 )
      {
        _m_prefetchw(v9);
        v11 = *v9;
        do
        {
          v12 = v11;
          v11 = _InterlockedCompareExchange(v9, v11 & 0xFFDFFFFF, v11);
        }
        while ( v12 != v11 );
        if ( (v11 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(v8);
        }
      }
      _enable();
      v5 = (__int64)(&v4[1].Process + 12 * v22);
      if ( (unsigned __int64)v3 - qword_140C65AA8 < 0x8000000000LL )
      {
        v10 = MmGetSessionIdEx((__int64)v4->ApcState.Process);
      }
      else
      {
        v10 = -1;
      }
      *(_DWORD *)(v5 + 8) = v10;
      LODWORD(v6) = (unsigned int)v3 & 0xFFFFFFFC;
      *(_QWORD *)v5 = (unsigned __int64)v3 & 0x7FFFFFFFFFFFFFFCLL;
    }
    if ( _interlockedbittestandset64((volatile signed __int32 *)v3, 0LL) )
    {
      LODWORD(v6) = ExfAcquirePushLockExclusiveEx(v3, v5, v3);
    }
  }
  if ( v5 )
  {
    *(_BYTE *)(v5 + 18) = 1;
  }
  return v6;
}

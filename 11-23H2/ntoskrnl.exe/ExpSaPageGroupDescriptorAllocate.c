/*
 * XREFs of ExpSaPageGroupDescriptorAllocate
 * Callers:
 *     ExpSaAllocatorAllocate
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExAllocatePool3
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExpSaBinaryArrayInsert
 *     ExpSaBinaryArrayRemove
 *     KeAbPostRelease
 *     KeGetPrcb
 *     KeQueryMaximumProcessorCountEx
 *     KeQueryNodeActiveAffinity
 *     KeRevertToUserGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 *     KiAbTryReclaimOrphanedEntries
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     MmGetSessionIdEx
 */

PVOID __fastcall ExpSaPageGroupDescriptorAllocate(__int64 a1, char a2)
{
  char v4; // r12
  ULONG MaximumProcessorCount; // r15d
  __int64 v6; // r14
  PVOID result; // rax
  char *v8; // rdi
  __int64 v9; // rbx
  struct _KTHREAD *CurrentThread; // rsi
  unsigned int AbEntrySummary; // eax
  unsigned int v12; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  int SessionId; // eax
  int v17; // eax
  unsigned int v18; // ecx
  __int64 v19; // rsi
  __int64 **v20; // r13
  struct _KPRCB *v21; // rax
  unsigned __int16 v22; // r15
  _GROUP_AFFINITY *p_PreviousAffinity; // rdx
  PVOID Pool2; // rbx
  char v25; // si
  signed __int32 v26; // eax
  signed __int32 v27; // ett
  __int64 v28; // rbx
  unsigned int v29; // eax
  unsigned int v30; // ecx
  unsigned int v32; // [rsp+3Ch] [rbp-25h]
  unsigned int v33; // [rsp+40h] [rbp-21h]
  unsigned int v34; // [rsp+44h] [rbp-1Dh]
  POOL_FLAGS Flags; // [rsp+48h] [rbp-19h]
  _GROUP_AFFINITY Affinity; // [rsp+58h] [rbp-9h] BYREF
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+68h] [rbp+7h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+78h] [rbp+17h] BYREF

  Affinity = 0LL;
  v4 = 0;
  PreviousAffinity = 0LL;
  ExtendedParameters = 0LL;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v32 = MaximumProcessorCount;
  LODWORD(v6) = 0;
  Flags = a2 != 0 ? POOL_FLAG_PAGED : POOL_FLAG_NON_PAGED;
  result = ExAllocatePool2(Flags, 0x80uLL, 'aSxE');
  v8 = (char *)result;
  if ( !result )
  {
    return result;
  }
  memset(result, 0, 0x80uLL);
  *((_QWORD *)v8 + 7) = v8 + 64;
  *((_QWORD *)v8 + 6) = 512LL;
  *((_QWORD *)v8 + 2) = a1;
  v9 = 0LL;
  *((_DWORD *)v8 + 9) = 512;
  CurrentThread = KeGetCurrentThread();
  _disable();
  AbEntrySummary = CurrentThread->AbEntrySummary;
  if ( CurrentThread->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(512LL, CurrentThread)) != 0 )
  {
    _BitScanForward(&v12, AbEntrySummary);
    v33 = v12;
    CurrentThread->AbEntrySummary = AbEntrySummary & ~(1 << v12);
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v26 = *SchedulerAssist;
      do
      {
        v27 = v26;
        v26 = _InterlockedCompareExchange(SchedulerAssist, v26 & 0xFFDFFFFF, v26);
      }
      while ( v27 != v26 );
      if ( (v26 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
    v9 = (__int64)(&CurrentThread[1].Process + 12 * v33);
    if ( (unsigned __int64)&ExSaPageGroupDescriptorArrayLock - qword_140C65AA8 < 0x8000000000LL )
    {
      SessionId = MmGetSessionIdEx((__int64)CurrentThread->ApcState.Process);
    }
    else
    {
      SessionId = -1;
    }
    *(_DWORD *)(v9 + 8) = SessionId;
    *(_QWORD *)v9 = (unsigned __int64)&ExSaPageGroupDescriptorArrayLock & 0x7FFFFFFFFFFFFFFCLL;
  }
  if ( _interlockedbittestandset64((volatile signed __int32 *)&ExSaPageGroupDescriptorArrayLock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(
      &ExSaPageGroupDescriptorArrayLock,
      (__int64 *)v9,
      (__int64)&ExSaPageGroupDescriptorArrayLock);
  }
  if ( v9 )
  {
    *(_BYTE *)(v9 + 18) = 1;
  }
  v17 = ExpSaBinaryArrayInsert(
          (__int64 **)ExSaPageGroupDescriptorArray,
          (__int64)v8,
          KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0]);
  *((_DWORD *)v8 + 8) = v17;
  if ( v17 == -1 )
  {
    goto LABEL_45;
  }
  v18 = KeNumberProcessors_0;
  v34 = KeNumberProcessors_0;
  if ( !MaximumProcessorCount )
  {
LABEL_25:
    Pool2 = 0LL;
    v25 = 1;
    goto LABEL_26;
  }
  v19 = 0LL;
  while ( 1 )
  {
    v20 = *(__int64 ***)(v19 + ExSaPageArrays);
    v21 = (unsigned int)v6 >= v18 ? KeGetCurrentPrcb() : (struct _KPRCB *)KeGetPrcb(v6);
    v22 = v21->SchedulerSubNode->Affinity.Reserved[0];
    if ( a2 )
    {
      break;
    }
    *(_BYTE *)&ExtendedParameters.0 = 3;
    ExtendedParameters.PreferredNode = v22 | 0x80000000;
    Pool2 = ExAllocatePool3(Flags, 0x1000uLL, 'aSxE', &ExtendedParameters, 1u);
    if ( !Pool2 )
    {
      goto LABEL_44;
    }
LABEL_20:
    if ( (unsigned int)ExpSaBinaryArrayInsert(v20, (__int64)Pool2, v22) == -1 )
    {
      goto LABEL_44;
    }
    LODWORD(v6) = v6 + 1;
    v19 += 8LL;
    if ( (unsigned int)v6 >= v32 )
    {
      goto LABEL_25;
    }
    v18 = v34;
  }
  KeQueryNodeActiveAffinity(v22, &Affinity, 0LL);
  if ( v4 )
  {
    p_PreviousAffinity = 0LL;
  }
  else
  {
    v4 = 1;
    p_PreviousAffinity = &PreviousAffinity;
  }
  KeSetSystemGroupAffinityThread(&Affinity, p_PreviousAffinity);
  Pool2 = ExAllocatePool2(Flags, 0x1000uLL, 'aSxE');
  if ( Pool2 )
  {
    goto LABEL_20;
  }
LABEL_44:
  v25 = 0;
LABEL_26:
  if ( v4 )
  {
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( !v25 )
  {
LABEL_45:
    if ( *((_DWORD *)v8 + 8) != -1 )
    {
      while ( (_DWORD)v6 )
      {
        v6 = (unsigned int)(v6 - 1);
        v28 = *(_QWORD *)(ExSaPageArrays + 8 * v6);
        v29 = *((_DWORD *)v8 + 8);
        _BitScanReverse(&v30, v29);
        ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(v28 + 8LL * (v30 - 2)) + 8LL * ((1 << v30) ^ v29) + 8), 0);
        ExpSaBinaryArrayRemove(v28, *((_DWORD *)v8 + 8));
      }
      ExpSaBinaryArrayRemove(ExSaPageGroupDescriptorArray, *((_DWORD *)v8 + 8));
    }
    ExFreePoolWithTag(v8, 0);
    v8 = 0LL;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExSaPageGroupDescriptorArrayLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((_EX_RUNDOWN_REF *)&ExSaPageGroupDescriptorArrayLock);
  }
  KeAbPostRelease((ULONG_PTR)&ExSaPageGroupDescriptorArrayLock);
  return v8;
}

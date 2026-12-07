/*
 * XREFs of MiLockAddressSpaceToo
 * Callers:
 *     MiDeleteVad
 *     MiPrepareVadDelete
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPostReleaseEx
 *     KiAbTryReclaimOrphanedEntries
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     LOCK_ADDRESS_SPACE
 *     MiUnlockNestedVad
 *     MiUnlockVad
 *     MmGetSessionIdEx
 */

__int64 __fastcall MiLockAddressSpaceToo(__int64 a1, __int64 a2, __int64 a3)
{
  struct _KTHREAD *CurrentThread; // rsi
  volatile signed __int32 *v7; // rdi
  ULONG_PTR v8; // rbx
  struct _KTHREAD *v9; // rbp
  unsigned int AbEntrySummary; // eax
  int v11; // r12d
  unsigned int v12; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  int SessionId; // eax
  signed __int32 v17; // eax
  signed __int32 v18; // ett
  __int64 v19; // rdx
  __int64 v20; // rcx
  volatile signed __int32 *v21; // rdi
  struct _KTHREAD *v22; // rbp
  __int64 v23; // rbx
  unsigned int v24; // eax
  unsigned int v25; // ecx
  struct _KPRCB *v26; // rcx
  unsigned __int32 *v27; // r8
  int v28; // eax
  __int64 v29; // rcx
  bool v30; // zf
  unsigned __int32 v31; // eax
  unsigned __int32 v32; // ett
  struct _KTHREAD *v33; // rbp
  volatile signed __int32 *v34; // rdi
  __int64 v35; // rbx
  unsigned int v36; // eax
  unsigned int v37; // ecx
  struct _KPRCB *v38; // rcx
  unsigned __int32 *v39; // r8
  unsigned __int32 v40; // eax
  unsigned __int32 v41; // ett
  unsigned int v42; // [rsp+20h] [rbp-58h]
  unsigned int v43; // [rsp+80h] [rbp+8h]
  unsigned int v44; // [rsp+98h] [rbp+20h]

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v7 = (volatile signed __int32 *)(a1 + 1224);
  v8 = 0LL;
  v9 = KeGetCurrentThread();
  _disable();
  AbEntrySummary = v9->AbEntrySummary;
  v11 = -1;
  if ( v9->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(1LL, (__int64)v9)) != 0 )
  {
    _BitScanForward(&v12, AbEntrySummary);
    v43 = v12;
    v9->AbEntrySummary = AbEntrySummary & ~(1 << v12);
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v17 = *SchedulerAssist;
      do
      {
        v18 = v17;
        v17 = _InterlockedCompareExchange(SchedulerAssist, v17 & 0xFFDFFFFF, v17);
      }
      while ( v18 != v17 );
      if ( (v17 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
    _enable();
    v8 = (ULONG_PTR)(&v9[1].Process + 12 * v43);
    if ( (unsigned __int64)v7 - qword_140C65AA8 < 0x8000000000LL )
    {
      SessionId = MmGetSessionIdEx((__int64)v9->ApcState.Process);
    }
    else
    {
      SessionId = -1;
    }
    *(_DWORD *)(v8 + 8) = SessionId;
    *(_QWORD *)v8 = (unsigned __int64)v7 & 0x7FFFFFFFFFFFFFFCLL;
  }
  if ( _interlockedbittestandset64(v7, 0LL) )
  {
    if ( v8 )
    {
      KeAbPostReleaseEx(a1 + 1224, v8);
    }
    if ( a3 )
    {
      MiUnlockNestedVad(a3);
    }
    MiUnlockVad((__int64)CurrentThread, a2);
    LOCK_ADDRESS_SPACE((__int64)CurrentThread, a1);
    --CurrentThread->SpecialApcDisable;
    v21 = (volatile signed __int32 *)(a2 + 40);
    v22 = KeGetCurrentThread();
    v23 = 0LL;
    _disable();
    v24 = v22->AbEntrySummary;
    if ( v22->AbEntrySummary || (v24 = KiAbTryReclaimOrphanedEntries(v20, (__int64)v22)) != 0 )
    {
      _BitScanForward(&v25, v24);
      v44 = v25;
      v22->AbEntrySummary = v24 & ~(1 << v25);
      v26 = KeGetCurrentPrcb();
      v27 = (unsigned __int32 *)v26->SchedulerAssist;
      if ( v27 )
      {
        _m_prefetchw(v27);
        v31 = *v27;
        do
        {
          v19 = v31;
          LODWORD(v19) = v31 & 0xFFDFFFFF;
          v32 = v31;
          v31 = _InterlockedCompareExchange((volatile signed __int32 *)v27, v31 & 0xFFDFFFFF, v31);
        }
        while ( v32 != v31 );
        if ( (v31 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(v26);
        }
      }
      _enable();
      v23 = (__int64)(&v22[1].Process + 12 * v44);
      if ( (unsigned __int64)v21 - qword_140C65AA8 < 0x8000000000LL )
      {
        v28 = MmGetSessionIdEx((__int64)v22->ApcState.Process);
      }
      else
      {
        v28 = -1;
      }
      *(_DWORD *)(v23 + 8) = v28;
      v29 = 0x7FFFFFFFFFFFFFFCLL;
      *(_QWORD *)v23 = (unsigned __int64)v21 & 0x7FFFFFFFFFFFFFFCLL;
    }
    if ( _interlockedbittestandset64(v21, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v21, v23, v21);
    }
    if ( v23 )
    {
      *(_BYTE *)(v23 + 18) = 1;
    }
    LOBYTE(CurrentThread[1].Queue) |= 0x80u;
    if ( a3 )
    {
      v33 = KeGetCurrentThread();
      v34 = (volatile signed __int32 *)(a3 + 40);
      v35 = 0LL;
      _disable();
      v36 = v33->AbEntrySummary;
      if ( v33->AbEntrySummary || (v36 = KiAbTryReclaimOrphanedEntries(v29, (__int64)v33)) != 0 )
      {
        _BitScanForward(&v37, v36);
        v42 = v37;
        v33->AbEntrySummary = v36 & ~(1 << v37);
        v38 = KeGetCurrentPrcb();
        v39 = (unsigned __int32 *)v38->SchedulerAssist;
        if ( v39 )
        {
          _m_prefetchw(v39);
          v40 = *v39;
          do
          {
            v19 = v40;
            LODWORD(v19) = v40 & 0xFFDFFFFF;
            v41 = v40;
            v40 = _InterlockedCompareExchange((volatile signed __int32 *)v39, v40 & 0xFFDFFFFF, v40);
          }
          while ( v41 != v40 );
          if ( (v40 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(v38);
          }
        }
        _enable();
        v35 = (__int64)(&v33[1].Process + 12 * v42);
        if ( (unsigned __int64)v34 - qword_140C65AA8 < 0x8000000000LL )
        {
          v11 = MmGetSessionIdEx((__int64)v33->ApcState.Process);
        }
        *(_DWORD *)(v35 + 8) = v11;
        v29 = 0x7FFFFFFFFFFFFFFCLL;
        *(_QWORD *)v35 = (unsigned __int64)v34 & 0x7FFFFFFFFFFFFFFCLL;
      }
      if ( _interlockedbittestandset64(v34, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(a3 + 40, v35, a3 + 40);
      }
      if ( v35 )
      {
        *(_BYTE *)(v35 + 18) = 1;
      }
    }
    v30 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v30 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(v29, v19);
    }
    return 0LL;
  }
  else
  {
    if ( v8 )
    {
      *(_BYTE *)(v8 + 18) = 1;
    }
    LOBYTE(CurrentThread[1].Queue) |= 1u;
    return 1LL;
  }
}

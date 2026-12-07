/*
 * XREFs of MiObtainReferencedVadEx
 * Callers:
 *     MiAllocateVirtualMemory
 *     MiCfgMarkValidEntries
 *     MiCheckForUserStackOverflow
 *     MiCopyVirtualMemory
 *     MiDeleteAllHardwareEnclaves
 *     MiGetVadForHotPatchInProgress
 *     MiGetWorkingSetInfoList
 *     MiHandleEnclaveFault
 *     MiInitializeEnclave
 *     MiPrefetchPreallocatePages
 *     MiProbeAndLockPrepare
 *     MiProcessVaContiguityInformation
 *     MiProcessVaRangesInfoClass
 *     MiQueryMemoryPhysicalContiguity
 *     MiReferenceCfgVad
 *     MiScrubProcessLargePage
 *     MiUnmapLockedPagesInUserSpace
 *     MiUnmapViewOfSection
 *     MmDeleteTeb
 *     MmFlushVirtualMemory
 *     MmFreeVirtualMemory
 *     MmGetEnclaveModuleList
 *     MmGetFileNameForAddress
 *     MmPrepareImagePagesForHotPatch
 *     MmProtectVirtualMemory
 *     MmRotatePhysicalView
 *     MmSecureVirtualMemoryAgainstWrites
 *     MmSecureVirtualMemoryEx
 *     MmSelectVsmEnclaveByAddress
 *     MmSetGraphicsPtes
 *     MmStoreFreeVirtualMemory
 *     MmUpdateUserShadowStackValue
 *     NtAreMappedFilesTheSame
 *     NtGetWriteWatch
 *     NtLoadEnclaveData
 *     NtResetWriteWatch
 *     NtTerminateEnclave
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     KiAbTryReclaimOrphanedEntries
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     MiLockVad
 *     MiUnlockAndDereferenceVad
 *     MiUnlockAndDereferenceVadShared
 *     MiUnlockVadShared
 *     MiWaitForVadDeletion
 *     MmGetSessionIdEx
 *     UNLOCK_ADDRESS_SPACE_SHARED
 */

__int64 __fastcall MiObtainReferencedVadEx(unsigned __int64 a1, char a2, int *a3)
{
  __int64 v3; // rdi
  __int64 v5; // rbx
  struct _KTHREAD *CurrentThread; // rbp
  __int64 Process; // r13
  struct _KTHREAD *v8; // r14
  volatile signed __int64 *v9; // rsi
  unsigned int AbEntrySummary; // eax
  int v11; // r12d
  unsigned int v12; // ecx
  struct _KPRCB *CurrentPrcb; // r8
  signed __int32 *SchedulerAssist; // rdx
  int SessionId; // eax
  _KPROCESS *v16; // rdx
  __int64 v17; // rbx
  unsigned __int64 v18; // r15
  char v19; // r14
  __int64 v20; // rcx
  volatile signed __int64 *v21; // rsi
  struct _KTHREAD *v22; // r14
  unsigned int v23; // eax
  unsigned int v24; // ecx
  struct _KPRCB *v25; // r8
  signed __int32 *v26; // rdx
  __int64 v27; // rcx
  bool v28; // zf
  signed __int32 v30; // eax
  signed __int32 v31; // ett
  struct _KTHREAD *v32; // r14
  unsigned int v33; // eax
  unsigned int v34; // ecx
  struct _KPRCB *v35; // r8
  signed __int32 v36; // eax
  signed __int32 v37; // ett
  signed __int32 v38; // eax
  signed __int32 v39; // ett
  int v40; // eax
  __int64 v41; // rdx
  __int64 v42; // rcx
  int v43; // eax
  unsigned int v44; // [rsp+20h] [rbp-68h]
  unsigned int v45; // [rsp+24h] [rbp-64h]
  int v47; // [rsp+98h] [rbp+10h]
  unsigned int v49; // [rsp+A8h] [rbp+20h]

  v3 = 0LL;
  *a3 = 0;
  v5 = 0LL;
  CurrentThread = KeGetCurrentThread();
  Process = (__int64)CurrentThread->ApcState.Process;
  --CurrentThread->SpecialApcDisable;
  --CurrentThread->SpecialApcDisable;
  v8 = KeGetCurrentThread();
  v9 = (volatile signed __int64 *)(Process + 1224);
  _disable();
  AbEntrySummary = v8->AbEntrySummary;
  v11 = -1;
  if ( v8->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(a1, (__int64)v8)) != 0 )
  {
    _BitScanForward(&v12, AbEntrySummary);
    v49 = v12;
    v8->AbEntrySummary = AbEntrySummary & ~(1 << v12);
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v30 = *SchedulerAssist;
      do
      {
        v31 = v30;
        v30 = _InterlockedCompareExchange(SchedulerAssist, v30 & 0xFFDFFFFF, v30);
      }
      while ( v31 != v30 );
      if ( (v30 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
    _enable();
    v5 = (__int64)(&v8[1].Process + 12 * v49);
    if ( (unsigned __int64)v9 - qword_140C65AA8 < 0x8000000000LL )
    {
      SessionId = MmGetSessionIdEx((__int64)v8->ApcState.Process);
    }
    else
    {
      SessionId = -1;
    }
    *(_DWORD *)(v5 + 8) = SessionId;
    *(_QWORD *)v5 = (unsigned __int64)v9 & 0x7FFFFFFFFFFFFFFCLL;
  }
  if ( _InterlockedCompareExchange64(v9, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(Process + 1224, 0LL, v5, Process + 1224);
  }
  if ( v5 )
  {
    *(_BYTE *)(v5 + 18) = 1;
  }
  LOBYTE(CurrentThread[1].Queue) |= 2u;
  v16 = KeGetCurrentThread()->ApcState.Process;
  v17 = *(_QWORD *)&v16[1].Spare2[23];
  if ( !v17 )
  {
    goto LABEL_69;
  }
  v18 = a1 >> 12;
  if ( v18 < (*(unsigned int *)(v17 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v17 + 32) << 32))
    || v18 > (*(unsigned int *)(v17 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v17 + 33) << 32)) )
  {
    v17 = *(_QWORD *)&v16[1].Spare2[15];
    if ( v17 )
    {
      do
      {
        if ( v18 > (*(unsigned int *)(v17 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v17 + 33) << 32)) )
        {
          v17 = *(_QWORD *)(v17 + 8);
        }
        else
        {
          if ( v18 >= (*(unsigned int *)(v17 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v17 + 32) << 32)) )
          {
            break;
          }
          v17 = *(_QWORD *)v17;
        }
      }
      while ( v17 );
      if ( v17 )
      {
        *(_QWORD *)&v16[1].Spare2[23] = v17;
        goto LABEL_13;
      }
    }
LABEL_69:
    v40 = -1073741558;
    if ( (*(_DWORD *)(Process + 1124) & 0x20) == 0 )
    {
      v40 = -1073741664;
    }
    goto LABEL_71;
  }
LABEL_13:
  v19 = a2;
  if ( (a2 & 1) == 0 && (*(_DWORD *)(Process + 1124) & 0x20) != 0 )
  {
    v40 = -1073741558;
LABEL_71:
    *a3 = v40;
    UNLOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, Process);
    v28 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v28 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(v42, v41);
    }
    return 0LL;
  }
  if ( !_InterlockedIncrement((volatile signed __int32 *)(v17 + 36)) )
  {
    __fastfail(0xEu);
  }
  UNLOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, Process);
  v21 = (volatile signed __int64 *)(v17 + 40);
  v47 = a2 & 2;
  if ( (v19 & 2) != 0 )
  {
    --CurrentThread->SpecialApcDisable;
    v22 = KeGetCurrentThread();
    _disable();
    v23 = v22->AbEntrySummary;
    if ( v22->AbEntrySummary || (v23 = KiAbTryReclaimOrphanedEntries(v20, (__int64)v22)) != 0 )
    {
      _BitScanForward(&v24, v23);
      v44 = v24;
      v22->AbEntrySummary = v23 & ~(1 << v24);
      v25 = KeGetCurrentPrcb();
      v26 = (signed __int32 *)v25->SchedulerAssist;
      if ( v26 )
      {
        _m_prefetchw(v26);
        v36 = *v26;
        do
        {
          v37 = v36;
          v36 = _InterlockedCompareExchange(v26, v36 & 0xFFDFFFFF, v36);
        }
        while ( v37 != v36 );
        if ( (v36 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(v25);
        }
      }
      _enable();
      v3 = (__int64)(&v22[1].Process + 12 * v44);
      if ( (unsigned __int64)v21 - qword_140C65AA8 < 0x8000000000LL )
      {
        v11 = MmGetSessionIdEx((__int64)v22->ApcState.Process);
      }
      *(_DWORD *)(v3 + 8) = v11;
      *(_QWORD *)v3 = (unsigned __int64)v21 & 0x7FFFFFFFFFFFFFFCLL;
    }
    v27 = 17LL;
    if ( _InterlockedCompareExchange64(v21, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v21, 0LL, v3, v21);
    }
    if ( v3 )
    {
      *(_BYTE *)(v3 + 18) = 1;
    }
    BYTE1(CurrentThread[1].Queue) |= 0x40u;
  }
  else
  {
    --CurrentThread->SpecialApcDisable;
    v32 = KeGetCurrentThread();
    _disable();
    v33 = v32->AbEntrySummary;
    if ( v32->AbEntrySummary || (v33 = KiAbTryReclaimOrphanedEntries(v20, (__int64)v32)) != 0 )
    {
      _BitScanForward(&v34, v33);
      v45 = v34;
      v32->AbEntrySummary = v33 & ~(1 << v34);
      v35 = KeGetCurrentPrcb();
      v26 = (signed __int32 *)v35->SchedulerAssist;
      if ( v26 )
      {
        _m_prefetchw(v26);
        v38 = *v26;
        do
        {
          v39 = v38;
          v38 = _InterlockedCompareExchange(v26, v38 & 0xFFDFFFFF, v38);
        }
        while ( v39 != v38 );
        if ( (v38 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(v35);
        }
      }
      _enable();
      v3 = (__int64)(&v32[1].Process + 12 * v45);
      if ( (unsigned __int64)v21 - qword_140C65AA8 < 0x8000000000LL )
      {
        v11 = MmGetSessionIdEx((__int64)v32->ApcState.Process);
      }
      *(_DWORD *)(v3 + 8) = v11;
      v27 = 0x7FFFFFFFFFFFFFFCLL;
      *(_QWORD *)v3 = (unsigned __int64)v21 & 0x7FFFFFFFFFFFFFFCLL;
    }
    if ( _interlockedbittestandset64((volatile signed __int32 *)v21, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v21, v3, v21);
    }
    if ( v3 )
    {
      *(_BYTE *)(v3 + 18) = 1;
    }
    LOBYTE(CurrentThread[1].Queue) |= 0x80u;
  }
  v28 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v28 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery(v27, v26);
  }
  if ( (*(_DWORD *)(v17 + 48) & 4) != 0 )
  {
    if ( v47 )
    {
      MiUnlockVadShared((__int64)CurrentThread, v17);
      MiLockVad((__int64)CurrentThread, v17);
    }
    MiWaitForVadDeletion(v17);
    MiUnlockAndDereferenceVad((PVOID)v17);
    v43 = -1073741558;
    if ( (*(_DWORD *)(Process + 1124) & 0x20) == 0 )
    {
      v43 = -1073741664;
    }
    *a3 = v43;
  }
  else
  {
    if ( v18 >= (*(unsigned int *)(v17 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v17 + 32) << 32))
      && v18 <= (*(unsigned int *)(v17 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v17 + 33) << 32)) )
    {
      return v17;
    }
    if ( v47 )
    {
      MiUnlockAndDereferenceVadShared((PVOID)v17);
    }
    else
    {
      MiUnlockAndDereferenceVad((PVOID)v17);
    }
    *a3 = -1073741664;
  }
  return 0LL;
}

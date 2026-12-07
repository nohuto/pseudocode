/*
 * XREFs of MiMakeDriverPagesPrivate
 * Callers:
 *     MiBackSingleImageWithPagefile
 *     MiLockCode
 *     MiLockDriverPageRange
 *     MiSetSystemCodeProtection
 *     MiSplitDriverPage
 *     MmProtectDriverSection
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeBugCheckEx
 *     KeYieldProcessorEx
 *     KiAbTryReclaimOrphanedEntries
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     MI_READ_PTE_LOCK_FREE
 *     MiAddLockedPageCharge
 *     MiAllocateDriverPage
 *     MiCheckSlabPage
 *     MiCheckSlabPfnBitmap
 *     MiCopyOnWrite
 *     MiDriverPageMustStayResident
 *     MiGetSessionVm
 *     MiGetSystemRegionType
 *     MiLockLoaderEntry
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiMakeDriverPageStayResident
 *     MiPteInShadowRange
 *     MiReleaseFreshPage
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiSessionLookupImage
 *     MiUnlockLoaderEntry
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiUseProtectedSlabAllocatorForDriverPage
 *     MmAccessFault
 *     MmGetSessionIdEx
 */

__int64 __fastcall MiMakeDriverPagesPrivate(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, char a4)
{
  unsigned int v4; // r13d
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned __int16 *SessionVm; // rax
  __int64 v12; // rcx
  ULONG_PTR v13; // r14
  int v14; // eax
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // r15
  __int64 v17; // rbx
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v19; // rbp
  unsigned int AbEntrySummary; // eax
  unsigned int v21; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  int SessionId; // eax
  __int64 v25; // rbp
  unsigned __int8 v26; // al
  __int64 v27; // r14
  ULONG_PTR v28; // rbx
  __int64 v29; // rbp
  __int64 v30; // rax
  struct _KTHREAD *v31; // rbx
  __int64 v32; // rdx
  __int64 v33; // rcx
  bool v34; // zf
  signed __int32 v36; // eax
  signed __int32 v37; // ett
  __int64 v38; // rax
  unsigned int v39; // ebx
  __int64 v40; // r14
  ULONG_PTR v41; // rbx
  __int64 v42; // r9
  unsigned __int64 v43; // rbx
  ULONG_PTR v44; // rbp
  int v45; // eax
  int v46; // r14d
  _KPROCESS *Process; // rcx
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v49; // rax
  __int64 v50; // rdx
  unsigned __int8 v51; // [rsp+30h] [rbp-A8h]
  char v52; // [rsp+31h] [rbp-A7h]
  __int64 v53; // [rsp+38h] [rbp-A0h]
  unsigned int v54; // [rsp+40h] [rbp-98h]
  int v55; // [rsp+44h] [rbp-94h] BYREF
  unsigned __int64 DriverPage; // [rsp+48h] [rbp-90h]
  unsigned __int64 v57; // [rsp+50h] [rbp-88h]
  int v58; // [rsp+58h] [rbp-80h]
  int v59; // [rsp+5Ch] [rbp-7Ch]
  int v60; // [rsp+60h] [rbp-78h] BYREF
  int v61; // [rsp+64h] [rbp-74h] BYREF
  unsigned __int64 v62; // [rsp+68h] [rbp-70h]
  _QWORD *v63; // [rsp+70h] [rbp-68h]
  __int64 v64; // [rsp+78h] [rbp-60h]
  __int64 v65; // [rsp+80h] [rbp-58h]
  ULONG_PTR v66; // [rsp+88h] [rbp-50h]
  ULONG_PTR v67[8]; // [rsp+98h] [rbp-40h] BYREF

  v4 = 0;
  v55 = 0;
  v63 = 0LL;
  v52 = 0;
  v65 = 0LL;
  if ( (unsigned int)MiGetSystemRegionType((__int64)(a2 << 25) >> 16) == 1 )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    v57 = Process[1].Affinity.StaticBitmap[25];
    SessionVm = (unsigned __int16 *)MiGetSessionVm(Process, v9, v10);
  }
  else
  {
    v57 = 0LL;
    SessionVm = (unsigned __int16 *)&unk_140C69C00;
  }
  v53 = (__int64)SessionVm;
  v12 = 0LL;
  v64 = *(_QWORD *)(qword_140C67488 + 8LL * SessionVm[87]);
  if ( (a4 & 3) == 0 && (MiFlags & 0xC000) == 0xC000 )
  {
    v12 = 2LL;
  }
  v62 = 0LL;
  v13 = a1 + 264;
  v58 = a4 & 4;
  v14 = v12 | 1;
  v66 = a1 + 264;
  v15 = a2;
  DriverPage = -1LL;
  if ( (a4 & 4) == 0 )
  {
    v14 = v12;
  }
  v16 = 0LL;
  v59 = v14;
  v17 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v19 = KeGetCurrentThread();
  _disable();
  AbEntrySummary = v19->AbEntrySummary;
  if ( v19->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(v12, (__int64)v19)) != 0 )
  {
    _BitScanForward(&v21, AbEntrySummary);
    v54 = v21;
    v19->AbEntrySummary = AbEntrySummary & ~(1 << v21);
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v36 = *SchedulerAssist;
      do
      {
        v37 = v36;
        v36 = _InterlockedCompareExchange(SchedulerAssist, v36 & 0xFFDFFFFF, v36);
      }
      while ( v37 != v36 );
      if ( (v36 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
    _enable();
    v17 = (__int64)(&v19[1].Process + 12 * v54);
    if ( v13 - qword_140C65AA8 < 0x8000000000LL )
    {
      SessionId = MmGetSessionIdEx((__int64)v19->ApcState.Process);
    }
    else
    {
      SessionId = -1;
    }
    *(_DWORD *)(v17 + 8) = SessionId;
    *(_QWORD *)v17 = v13 & 0x7FFFFFFFFFFFFFFCLL;
  }
  if ( _interlockedbittestandset64((volatile signed __int32 *)v13, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v13, v17, v13);
  }
  if ( v17 )
  {
    *(_BYTE *)(v17 + 18) = 1;
  }
  v25 = v53;
  v26 = MiLockWorkingSetShared(v53);
  v51 = v26;
  if ( a2 > a3 )
  {
    goto LABEL_31;
  }
  v27 = a1;
  while ( 1 )
  {
    if ( v16 )
    {
      if ( (v15 & 0xFFF) != 0 )
      {
        goto LABEL_21;
      }
      MiUnlockPageTableInternal(v25, v16);
    }
    v16 = ((v15 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    MiLockPageTableInternal(v25, v16, 0);
LABEL_21:
    v28 = *(_QWORD *)v15;
    if ( MiPteInShadowRange(v15)
      && (MiFlags & 0x600000) != 0
      && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
      && (v28 & 1) != 0
      && ((v28 & 0x20) == 0 || (v28 & 0x42) == 0) )
    {
      Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
      if ( Flink )
      {
        v49 = *((_QWORD *)&Flink->Flink + ((v15 >> 3) & 0x1FF));
        v50 = v28 | 0x20;
        if ( (v49 & 0x20) == 0 )
        {
          v50 = v28;
        }
        v28 = v50;
        if ( (v49 & 0x42) != 0 )
        {
          v28 = v50 | 0x42;
        }
      }
    }
    v67[0] = v28;
    if ( !v28 )
    {
      goto LABEL_26;
    }
    if ( (v28 & 1) == 0 )
    {
      if ( (v28 & 0x400) == 0 )
      {
        goto LABEL_26;
      }
      MiUnlockPageTableInternal(v25, v16);
      MiUnlockWorkingSetShared(v25, v51);
      MiUnlockLoaderEntry(v27 + 160, 0);
      v44 = (__int64)((v15 << 25) - v65) >> 16;
      v45 = MmAccessFault(0LL, v44);
      v46 = v45;
      if ( v45 < 0 && (v15 == a2 || (a4 & 8) == 0) )
      {
        KeBugCheckEx(0x1Au, 0x3000uLL, v44, v28, v45);
      }
      MiLockLoaderEntry(a1 + 160, 0);
      v25 = v53;
      MiLockWorkingSetShared(v53);
      if ( v46 >= 0 )
      {
        MiLockPageTableInternal(v53, v16, 0);
        v27 = a1;
        goto LABEL_27;
      }
      v16 = 0LL;
      goto LABEL_60;
    }
    v29 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)v67) >> 12) & 0xFFFFFFFFFFLL)
        - 0x220000000000LL;
    v30 = *(_QWORD *)(v29 + 40);
    if ( v30 < 0 )
    {
      if ( (v30 & 0x10000000000LL) != 0 || (v38 = *(_QWORD *)(v29 + 8), v38 < 0) || !v38 )
      {
        if ( (a4 & 1) == 0 || (v28 & 0x800) == 0 && (v28 & 0x200) != 0 )
        {
          break;
        }
      }
    }
    v25 = v53;
LABEL_26:
    v15 += 8LL;
LABEL_27:
    if ( v15 > a3 )
    {
      goto LABEL_28;
    }
  }
  v39 = (*(_DWORD *)(v29 + 16) >> 5) & 0x1F;
  if ( (MiFlags & 0x8000) != 0 && (v57 || (a4 & 2) != 0) && ((*(_DWORD *)(v29 + 16) >> 5) & 2) != 0 )
  {
LABEL_92:
    v25 = v53;
    v4 = -1073741755;
    goto LABEL_28;
  }
  if ( dword_140C6993C && v57 && ((*(_DWORD *)(v29 + 16) >> 5) & 2) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 104) & 0x8000000) != 0 )
    {
      goto LABEL_92;
    }
    v27 = a1;
  }
  if ( v58 && (*(_DWORD *)(v27 + 196) & 1) == 0 && (*(_BYTE *)(v29 + 35) & 8) != 0 )
  {
    v25 = v53;
    goto LABEL_26;
  }
  if ( DriverPage == -1LL )
  {
    goto LABEL_61;
  }
  v40 = 48 * DriverPage - 0x220000000000LL;
  if ( (unsigned int)MiUseProtectedSlabAllocatorForDriverPage(v64, v39, (__int64)&v55) )
  {
    if ( !(unsigned int)MiCheckSlabPfnBitmap(v40, 1LL, 0) || !(unsigned int)MiCheckSlabPage(v40, v55) )
    {
      goto LABEL_99;
    }
LABEL_57:
    v41 = (__int64)((v15 << 25) - v65) >> 16;
    MiCopyOnWrite(v41, v15, DriverPage, v59);
    v42 = a1;
    if ( v57 && !v63 && (v63 = MiSessionLookupImage(*(_QWORD *)(a1 + 48)), *((_BYTE *)v63 + 64)) )
    {
      v52 = 1;
    }
    else if ( !v52 )
    {
LABEL_59:
      v25 = v53;
      DriverPage = -1LL;
      if ( (MiFlags & 0x8000) != 0 && ((*(_QWORD *)(v40 + 40) >> 60) & 7) == 3 )
      {
        MiMakeDriverPageStayResident(v42, v53, v41);
      }
LABEL_60:
      v27 = a1;
      goto LABEL_26;
    }
    if ( MiDriverPageMustStayResident(v42, v15) )
    {
      v60 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v29 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v60);
        }
        while ( *(__int64 *)(v29 + 24) < 0 );
      }
      MiRemoveLockedPageChargeAndDecRef(v29);
      _InterlockedAnd64((volatile signed __int64 *)(v29 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v61 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v40 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v61);
        }
        while ( *(__int64 *)(v40 + 24) < 0 );
      }
      MiAddLockedPageCharge(v40, 1);
      _InterlockedAnd64((volatile signed __int64 *)(v40 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v42 = a1;
    }
    goto LABEL_59;
  }
  if ( !(unsigned int)MiCheckSlabPfnBitmap(v40, 1LL, 0) || (unsigned int)MiCheckSlabPage(v40, 4) )
  {
    goto LABEL_57;
  }
LABEL_99:
  if ( v62 == v15 )
  {
    goto LABEL_57;
  }
  MiReleaseFreshPage(v40);
  v62 = v15;
LABEL_61:
  v25 = v53;
  MiUnlockPageTableInternal(v53, v16);
  MiUnlockWorkingSetShared(v53, v51);
  v27 = a1;
  MiUnlockLoaderEntry(a1 + 160, 0);
  DriverPage = MiAllocateDriverPage(v64, v39, 0);
  v43 = DriverPage;
  MiLockLoaderEntry(a1 + 160, 0);
  MiLockWorkingSetShared(v53);
  MiLockPageTableInternal(v53, v16, 0);
  if ( v43 != -1LL )
  {
    goto LABEL_27;
  }
  v4 = -1073741801;
LABEL_28:
  if ( v16 )
  {
    MiUnlockPageTableInternal(v25, v16);
  }
  v26 = v51;
  v13 = v66;
LABEL_31:
  MiUnlockWorkingSetShared(v25, v26);
  v31 = KeGetCurrentThread();
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v13, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v13);
  }
  KeAbPostRelease(v13);
  v34 = v31->SpecialApcDisable++ == -1;
  if ( v34 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v31->ApcState.ApcListHead[0].Flink != &v31->152 )
  {
    KiCheckForKernelApcDelivery(v33, v32);
  }
  if ( DriverPage != -1LL )
  {
    MiReleaseFreshPage(48 * DriverPage - 0x220000000000LL);
  }
  return v4;
}

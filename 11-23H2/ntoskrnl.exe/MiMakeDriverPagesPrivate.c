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
  _KPROCESS *SessionVm; // rax
  __int64 v10; // rcx
  __int64 v11; // r14
  int v12; // eax
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // r15
  __int64 v15; // rbx
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v17; // rbp
  unsigned int AbEntrySummary; // eax
  unsigned int v19; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  int SessionId; // eax
  __int64 v23; // rbp
  unsigned __int8 v24; // al
  __int64 v25; // r14
  ULONG_PTR v26; // rbx
  __int64 v27; // rbp
  __int64 v28; // rax
  struct _KTHREAD *v29; // rbx
  bool v30; // zf
  signed __int32 v32; // eax
  signed __int32 v33; // ett
  __int64 v34; // rax
  unsigned int v35; // ebx
  __int64 v36; // r14
  ULONG_PTR v37; // rbx
  __int64 v38; // r9
  unsigned __int64 v39; // rbx
  __int64 v40; // rbp
  int v41; // eax
  int v42; // r14d
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v44; // rax
  __int64 v45; // rdx
  unsigned __int8 v46; // [rsp+30h] [rbp-A8h]
  char v47; // [rsp+31h] [rbp-A7h]
  _KPROCESS *v48; // [rsp+38h] [rbp-A0h]
  unsigned int v49; // [rsp+40h] [rbp-98h]
  int v50; // [rsp+44h] [rbp-94h] BYREF
  unsigned __int64 DriverPage; // [rsp+48h] [rbp-90h]
  unsigned __int64 v52; // [rsp+50h] [rbp-88h]
  int v53; // [rsp+58h] [rbp-80h]
  int v54; // [rsp+5Ch] [rbp-7Ch]
  int v55; // [rsp+60h] [rbp-78h] BYREF
  int v56; // [rsp+64h] [rbp-74h] BYREF
  unsigned __int64 v57; // [rsp+68h] [rbp-70h]
  _QWORD *v58; // [rsp+70h] [rbp-68h]
  __int64 v59; // [rsp+78h] [rbp-60h]
  __int64 v60; // [rsp+80h] [rbp-58h]
  __int64 v61; // [rsp+88h] [rbp-50h]
  ULONG_PTR v62[8]; // [rsp+98h] [rbp-40h] BYREF

  v4 = 0;
  v50 = 0;
  v58 = 0LL;
  v47 = 0;
  v60 = 0LL;
  if ( (unsigned int)MiGetSystemRegionType((__int64)(a2 << 25) >> 16) == 1 )
  {
    v52 = KeGetCurrentThread()->ApcState.Process[1].Affinity.StaticBitmap[25];
    SessionVm = (_KPROCESS *)MiGetSessionVm();
  }
  else
  {
    v52 = 0LL;
    SessionVm = (_KPROCESS *)&unk_140C69C00;
  }
  v48 = SessionVm;
  v10 = 0LL;
  v59 = *(_QWORD *)(qword_140C67488 + 8LL * HIWORD(SessionVm->Affinity.StaticBitmap[10]));
  if ( (a4 & 3) == 0 && (MiFlags & 0xC000) == 0xC000 )
  {
    v10 = 2LL;
  }
  v57 = 0LL;
  v11 = a1 + 264;
  v53 = a4 & 4;
  v12 = v10 | 1;
  v61 = a1 + 264;
  v13 = a2;
  DriverPage = -1LL;
  if ( (a4 & 4) == 0 )
  {
    v12 = v10;
  }
  v14 = 0LL;
  v54 = v12;
  v15 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v17 = KeGetCurrentThread();
  _disable();
  AbEntrySummary = v17->AbEntrySummary;
  if ( v17->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(v10, v17)) != 0 )
  {
    _BitScanForward(&v19, AbEntrySummary);
    v49 = v19;
    v17->AbEntrySummary = AbEntrySummary & ~(1 << v19);
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v32 = *SchedulerAssist;
      do
      {
        v33 = v32;
        v32 = _InterlockedCompareExchange(SchedulerAssist, v32 & 0xFFDFFFFF, v32);
      }
      while ( v33 != v32 );
      if ( (v32 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
    v15 = (__int64)(&v17[1].Process + 12 * v49);
    if ( (unsigned __int64)(v11 - qword_140C65AA8) < 0x8000000000LL )
    {
      SessionId = MmGetSessionIdEx((__int64)v17->ApcState.Process);
    }
    else
    {
      SessionId = -1;
    }
    *(_DWORD *)(v15 + 8) = SessionId;
    *(_QWORD *)v15 = v11 & 0x7FFFFFFFFFFFFFFCLL;
  }
  if ( _interlockedbittestandset64((volatile signed __int32 *)v11, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v11, (__int64 *)v15, v11);
  }
  if ( v15 )
  {
    *(_BYTE *)(v15 + 18) = 1;
  }
  v23 = (__int64)v48;
  v24 = MiLockWorkingSetShared(v48);
  v46 = v24;
  if ( a2 > a3 )
  {
    goto LABEL_31;
  }
  v25 = a1;
  while ( 1 )
  {
    if ( v14 )
    {
      if ( (v13 & 0xFFF) != 0 )
      {
        goto LABEL_21;
      }
      MiUnlockPageTableInternal(v23, v14);
    }
    v14 = ((v13 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    MiLockPageTableInternal(v23, v14, 0);
LABEL_21:
    v26 = *(_QWORD *)v13;
    if ( MiPteInShadowRange(v13)
      && (MiFlags & 0x600000) != 0
      && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
      && (v26 & 1) != 0
      && ((v26 & 0x20) == 0 || (v26 & 0x42) == 0) )
    {
      Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
      if ( Flink )
      {
        v44 = *((_QWORD *)&Flink->Flink + ((v13 >> 3) & 0x1FF));
        v45 = v26 | 0x20;
        if ( (v44 & 0x20) == 0 )
        {
          v45 = v26;
        }
        v26 = v45;
        if ( (v44 & 0x42) != 0 )
        {
          v26 = v45 | 0x42;
        }
      }
    }
    v62[0] = v26;
    if ( !v26 )
    {
      goto LABEL_26;
    }
    if ( (v26 & 1) == 0 )
    {
      if ( (v26 & 0x400) == 0 )
      {
        goto LABEL_26;
      }
      MiUnlockPageTableInternal(v23, v14);
      MiUnlockWorkingSetShared(v23, v46);
      MiUnlockLoaderEntry(v25 + 160, 0);
      v40 = (__int64)((v13 << 25) - v60) >> 16;
      v41 = MmAccessFault(0LL, v40, 0, 0LL);
      v42 = v41;
      if ( v41 < 0 && (v13 == a2 || (a4 & 8) == 0) )
      {
        KeBugCheckEx(0x1Au, 0x3000uLL, v40, v26, v41);
      }
      MiLockLoaderEntry(a1 + 160, 0);
      v23 = (__int64)v48;
      MiLockWorkingSetShared(v48);
      if ( v42 >= 0 )
      {
        MiLockPageTableInternal((__int64)v48, v14, 0);
        v25 = a1;
        goto LABEL_27;
      }
      v14 = 0LL;
      goto LABEL_60;
    }
    v27 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)v62) >> 12) & 0xFFFFFFFFFFLL)
        - 0x220000000000LL;
    v28 = *(_QWORD *)(v27 + 40);
    if ( v28 < 0 )
    {
      if ( (v28 & 0x10000000000LL) != 0 || (v34 = *(_QWORD *)(v27 + 8), v34 < 0) || !v34 )
      {
        if ( (a4 & 1) == 0 || (v26 & 0x800) == 0 && (v26 & 0x200) != 0 )
        {
          break;
        }
      }
    }
    v23 = (__int64)v48;
LABEL_26:
    v13 += 8LL;
LABEL_27:
    if ( v13 > a3 )
    {
      goto LABEL_28;
    }
  }
  v35 = (*(_DWORD *)(v27 + 16) >> 5) & 0x1F;
  if ( (MiFlags & 0x8000) != 0 && (v52 || (a4 & 2) != 0) && ((*(_DWORD *)(v27 + 16) >> 5) & 2) != 0 )
  {
LABEL_92:
    v23 = (__int64)v48;
    v4 = -1073741755;
    goto LABEL_28;
  }
  if ( dword_140C6993C && v52 && ((*(_DWORD *)(v27 + 16) >> 5) & 2) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 104) & 0x8000000) != 0 )
    {
      goto LABEL_92;
    }
    v25 = a1;
  }
  if ( v53 && (*(_DWORD *)(v25 + 196) & 1) == 0 && (*(_BYTE *)(v27 + 35) & 8) != 0 )
  {
    v23 = (__int64)v48;
    goto LABEL_26;
  }
  if ( DriverPage == -1LL )
  {
    goto LABEL_61;
  }
  v36 = 48 * DriverPage - 0x220000000000LL;
  if ( (unsigned int)MiUseProtectedSlabAllocatorForDriverPage(v59, v35, (__int64)&v50) )
  {
    if ( !(unsigned int)MiCheckSlabPfnBitmap(v36, 1LL, 0) || !(unsigned int)MiCheckSlabPage(v36, v50) )
    {
      goto LABEL_99;
    }
LABEL_57:
    v37 = (__int64)((v13 << 25) - v60) >> 16;
    MiCopyOnWrite(v37, v13, DriverPage, v54);
    v38 = a1;
    if ( v52 && !v58 && (v58 = MiSessionLookupImage(*(_QWORD *)(a1 + 48)), *((_BYTE *)v58 + 64)) )
    {
      v47 = 1;
    }
    else if ( !v47 )
    {
LABEL_59:
      v23 = (__int64)v48;
      DriverPage = -1LL;
      if ( (MiFlags & 0x8000) != 0 && ((*(_QWORD *)(v36 + 40) >> 60) & 7) == 3 )
      {
        MiMakeDriverPageStayResident(v38, (__int64)v48, v37);
      }
LABEL_60:
      v25 = a1;
      goto LABEL_26;
    }
    if ( MiDriverPageMustStayResident(v38, v13) )
    {
      v55 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v27 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v55);
        }
        while ( *(__int64 *)(v27 + 24) < 0 );
      }
      MiRemoveLockedPageChargeAndDecRef(v27);
      _InterlockedAnd64((volatile signed __int64 *)(v27 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v56 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v36 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v56);
        }
        while ( *(__int64 *)(v36 + 24) < 0 );
      }
      MiAddLockedPageCharge(v36, 1);
      _InterlockedAnd64((volatile signed __int64 *)(v36 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v38 = a1;
    }
    goto LABEL_59;
  }
  if ( !(unsigned int)MiCheckSlabPfnBitmap(v36, 1LL, 0) || (unsigned int)MiCheckSlabPage(v36, 4) )
  {
    goto LABEL_57;
  }
LABEL_99:
  if ( v57 == v13 )
  {
    goto LABEL_57;
  }
  MiReleaseFreshPage(v36);
  v57 = v13;
LABEL_61:
  v23 = (__int64)v48;
  MiUnlockPageTableInternal((__int64)v48, v14);
  MiUnlockWorkingSetShared((__int64)v48, v46);
  v25 = a1;
  MiUnlockLoaderEntry(a1 + 160, 0);
  DriverPage = MiAllocateDriverPage(v59, v35, 0);
  v39 = DriverPage;
  MiLockLoaderEntry(a1 + 160, 0);
  MiLockWorkingSetShared(v48);
  MiLockPageTableInternal((__int64)v48, v14, 0);
  if ( v39 != -1LL )
  {
    goto LABEL_27;
  }
  v4 = -1073741801;
LABEL_28:
  if ( v14 )
  {
    MiUnlockPageTableInternal(v23, v14);
  }
  v24 = v46;
  v11 = v61;
LABEL_31:
  MiUnlockWorkingSetShared(v23, v24);
  v29 = KeGetCurrentThread();
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v11, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((_EX_RUNDOWN_REF *)v11);
  }
  KeAbPostRelease(v11);
  v30 = v29->SpecialApcDisable++ == -1;
  if ( v30 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v29->ApcState.ApcListHead[0].Flink != &v29->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( DriverPage != -1LL )
  {
    MiReleaseFreshPage(48 * DriverPage - 0x220000000000LL);
  }
  return v4;
}

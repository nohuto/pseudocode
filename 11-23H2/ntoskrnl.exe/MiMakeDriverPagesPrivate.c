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
  unsigned __int16 *SessionVm; // rax
  __int64 v10; // rcx
  ULONG_PTR v11; // r14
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
  __int64 v30; // rdx
  __int64 v31; // rcx
  bool v32; // zf
  signed __int32 v34; // eax
  signed __int32 v35; // ett
  __int64 v36; // rax
  unsigned int v37; // ebx
  __int64 v38; // r14
  ULONG_PTR v39; // rbx
  __int64 v40; // r9
  unsigned __int64 v41; // rbx
  ULONG_PTR v42; // rbp
  int v43; // eax
  int v44; // r14d
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v46; // rax
  __int64 v47; // rdx
  unsigned __int8 v48; // [rsp+30h] [rbp-A8h]
  char v49; // [rsp+31h] [rbp-A7h]
  __int64 v50; // [rsp+38h] [rbp-A0h]
  unsigned int v51; // [rsp+40h] [rbp-98h]
  int v52; // [rsp+44h] [rbp-94h] BYREF
  unsigned __int64 DriverPage; // [rsp+48h] [rbp-90h]
  unsigned __int64 v54; // [rsp+50h] [rbp-88h]
  int v55; // [rsp+58h] [rbp-80h]
  int v56; // [rsp+5Ch] [rbp-7Ch]
  int v57; // [rsp+60h] [rbp-78h] BYREF
  int v58; // [rsp+64h] [rbp-74h] BYREF
  unsigned __int64 v59; // [rsp+68h] [rbp-70h]
  _QWORD *v60; // [rsp+70h] [rbp-68h]
  __int64 v61; // [rsp+78h] [rbp-60h]
  __int64 v62; // [rsp+80h] [rbp-58h]
  ULONG_PTR v63; // [rsp+88h] [rbp-50h]
  ULONG_PTR v64[8]; // [rsp+98h] [rbp-40h] BYREF

  v4 = 0;
  v52 = 0;
  v60 = 0LL;
  v49 = 0;
  v62 = 0LL;
  if ( (unsigned int)MiGetSystemRegionType((__int64)(a2 << 25) >> 16) == 1 )
  {
    v54 = KeGetCurrentThread()->ApcState.Process[1].Affinity.StaticBitmap[25];
    SessionVm = (unsigned __int16 *)MiGetSessionVm();
  }
  else
  {
    v54 = 0LL;
    SessionVm = (unsigned __int16 *)&unk_140C69C00;
  }
  v50 = (__int64)SessionVm;
  v10 = 0LL;
  v61 = *(_QWORD *)(qword_140C67488 + 8LL * SessionVm[87]);
  if ( (a4 & 3) == 0 && (MiFlags & 0xC000) == 0xC000 )
  {
    v10 = 2LL;
  }
  v59 = 0LL;
  v11 = a1 + 264;
  v55 = a4 & 4;
  v12 = v10 | 1;
  v63 = a1 + 264;
  v13 = a2;
  DriverPage = -1LL;
  if ( (a4 & 4) == 0 )
  {
    v12 = v10;
  }
  v14 = 0LL;
  v56 = v12;
  v15 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v17 = KeGetCurrentThread();
  _disable();
  AbEntrySummary = v17->AbEntrySummary;
  if ( v17->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(v10, (__int64)v17)) != 0 )
  {
    _BitScanForward(&v19, AbEntrySummary);
    v51 = v19;
    v17->AbEntrySummary = AbEntrySummary & ~(1 << v19);
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v34 = *SchedulerAssist;
      do
      {
        v35 = v34;
        v34 = _InterlockedCompareExchange(SchedulerAssist, v34 & 0xFFDFFFFF, v34);
      }
      while ( v35 != v34 );
      if ( (v34 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
    _enable();
    v15 = (__int64)(&v17[1].Process + 12 * v51);
    if ( v11 - qword_140C65AA8 < 0x8000000000LL )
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
    ExfAcquirePushLockExclusiveEx(v11, v15, v11);
  }
  if ( v15 )
  {
    *(_BYTE *)(v15 + 18) = 1;
  }
  v23 = v50;
  v24 = MiLockWorkingSetShared(v50);
  v48 = v24;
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
        v46 = *((_QWORD *)&Flink->Flink + ((v13 >> 3) & 0x1FF));
        v47 = v26 | 0x20;
        if ( (v46 & 0x20) == 0 )
        {
          v47 = v26;
        }
        v26 = v47;
        if ( (v46 & 0x42) != 0 )
        {
          v26 = v47 | 0x42;
        }
      }
    }
    v64[0] = v26;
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
      MiUnlockWorkingSetShared(v23, v48);
      MiUnlockLoaderEntry(v25 + 160, 0);
      v42 = (__int64)((v13 << 25) - v62) >> 16;
      v43 = MmAccessFault(0LL, v42);
      v44 = v43;
      if ( v43 < 0 && (v13 == a2 || (a4 & 8) == 0) )
      {
        KeBugCheckEx(0x1Au, 0x3000uLL, v42, v26, v43);
      }
      MiLockLoaderEntry(a1 + 160, 0);
      v23 = v50;
      MiLockWorkingSetShared(v50);
      if ( v44 >= 0 )
      {
        MiLockPageTableInternal(v50, v14, 0);
        v25 = a1;
        goto LABEL_27;
      }
      v14 = 0LL;
      goto LABEL_60;
    }
    v27 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)v64) >> 12) & 0xFFFFFFFFFFLL)
        - 0x220000000000LL;
    v28 = *(_QWORD *)(v27 + 40);
    if ( v28 < 0 )
    {
      if ( (v28 & 0x10000000000LL) != 0 || (v36 = *(_QWORD *)(v27 + 8), v36 < 0) || !v36 )
      {
        if ( (a4 & 1) == 0 || (v26 & 0x800) == 0 && (v26 & 0x200) != 0 )
        {
          break;
        }
      }
    }
    v23 = v50;
LABEL_26:
    v13 += 8LL;
LABEL_27:
    if ( v13 > a3 )
    {
      goto LABEL_28;
    }
  }
  v37 = (*(_DWORD *)(v27 + 16) >> 5) & 0x1F;
  if ( (MiFlags & 0x8000) != 0 && (v54 || (a4 & 2) != 0) && ((*(_DWORD *)(v27 + 16) >> 5) & 2) != 0 )
  {
LABEL_92:
    v23 = v50;
    v4 = -1073741755;
    goto LABEL_28;
  }
  if ( dword_140C6993C && v54 && ((*(_DWORD *)(v27 + 16) >> 5) & 2) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 104) & 0x8000000) != 0 )
    {
      goto LABEL_92;
    }
    v25 = a1;
  }
  if ( v55 && (*(_DWORD *)(v25 + 196) & 1) == 0 && (*(_BYTE *)(v27 + 35) & 8) != 0 )
  {
    v23 = v50;
    goto LABEL_26;
  }
  if ( DriverPage == -1LL )
  {
    goto LABEL_61;
  }
  v38 = 48 * DriverPage - 0x220000000000LL;
  if ( (unsigned int)MiUseProtectedSlabAllocatorForDriverPage(v61, v37, (__int64)&v52) )
  {
    if ( !(unsigned int)MiCheckSlabPfnBitmap(v38, 1LL, 0) || !(unsigned int)MiCheckSlabPage(v38, v52) )
    {
      goto LABEL_99;
    }
LABEL_57:
    v39 = (__int64)((v13 << 25) - v62) >> 16;
    MiCopyOnWrite(v39, v13, DriverPage, v56);
    v40 = a1;
    if ( v54 && !v60 && (v60 = MiSessionLookupImage(*(_QWORD *)(a1 + 48)), *((_BYTE *)v60 + 64)) )
    {
      v49 = 1;
    }
    else if ( !v49 )
    {
LABEL_59:
      v23 = v50;
      DriverPage = -1LL;
      if ( (MiFlags & 0x8000) != 0 && ((*(_QWORD *)(v38 + 40) >> 60) & 7) == 3 )
      {
        MiMakeDriverPageStayResident(v40, v50, v39);
      }
LABEL_60:
      v25 = a1;
      goto LABEL_26;
    }
    if ( MiDriverPageMustStayResident(v40, v13) )
    {
      v57 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v27 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v57);
        }
        while ( *(__int64 *)(v27 + 24) < 0 );
      }
      MiRemoveLockedPageChargeAndDecRef(v27);
      _InterlockedAnd64((volatile signed __int64 *)(v27 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v58 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v38 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v58);
        }
        while ( *(__int64 *)(v38 + 24) < 0 );
      }
      MiAddLockedPageCharge(v38, 1);
      _InterlockedAnd64((volatile signed __int64 *)(v38 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v40 = a1;
    }
    goto LABEL_59;
  }
  if ( !(unsigned int)MiCheckSlabPfnBitmap(v38, 1LL, 0) || (unsigned int)MiCheckSlabPage(v38, 4) )
  {
    goto LABEL_57;
  }
LABEL_99:
  if ( v59 == v13 )
  {
    goto LABEL_57;
  }
  MiReleaseFreshPage(v38);
  v59 = v13;
LABEL_61:
  v23 = v50;
  MiUnlockPageTableInternal(v50, v14);
  MiUnlockWorkingSetShared(v50, v48);
  v25 = a1;
  MiUnlockLoaderEntry(a1 + 160, 0);
  DriverPage = MiAllocateDriverPage(v61, v37, 0);
  v41 = DriverPage;
  MiLockLoaderEntry(a1 + 160, 0);
  MiLockWorkingSetShared(v50);
  MiLockPageTableInternal(v50, v14, 0);
  if ( v41 != -1LL )
  {
    goto LABEL_27;
  }
  v4 = -1073741801;
LABEL_28:
  if ( v14 )
  {
    MiUnlockPageTableInternal(v23, v14);
  }
  v24 = v48;
  v11 = v63;
LABEL_31:
  MiUnlockWorkingSetShared(v23, v24);
  v29 = KeGetCurrentThread();
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v11, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v11);
  }
  KeAbPostRelease(v11);
  v32 = v29->SpecialApcDisable++ == -1;
  if ( v32 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v29->ApcState.ApcListHead[0].Flink != &v29->152 )
  {
    KiCheckForKernelApcDelivery(v31, v30);
  }
  if ( DriverPage != -1LL )
  {
    MiReleaseFreshPage(48 * DriverPage - 0x220000000000LL);
  }
  return v4;
}

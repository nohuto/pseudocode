/*
 * XREFs of ExpSetTimerObject
 * Callers:
 *     ExpSetTimer
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpCancelTimer
 *     ExpCheckTestsigningEnabled
 *     ExpCheckWakeTimerAccess
 *     KeAbPostRelease
 *     KeInitializeApc
 *     KeLeaveCriticalRegionThread
 *     KeSetCoalescableTimer
 *     KiAbThreadRemoveBoostsSlow
 *     KiAbTryReclaimOrphanedEntries
 *     KiRemoveSystemWorkPriorityKick
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     MmGetSessionIdEx
 *     ObDereferenceObjectExWithTag
 *     ObfDereferenceObjectWithTag
 *     PoDestroyReasonContext
 *     PsInsertVirtualizedTimer
 */

__int64 __fastcall ExpSetTimerObject(
        ULONG_PTR BugCheckParameter2,
        char a2,
        LARGE_INTEGER *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        ULONG Period,
        ULONG TolerableDelay,
        _BYTE *a10)
{
  __int64 v11; // rcx
  _KPROCESS *Process; // rbx
  unsigned __int8 CurrentIrql; // r12
  int v14; // r13d
  ULONG v15; // r14d
  char v16; // r9
  LARGE_INTEGER *v17; // r11
  LARGE_INTEGER v18; // rbx
  KSPIN_LOCK *v19; // r10
  KSPIN_LOCK v20; // rcx
  char v21; // cl
  __int64 v22; // r14
  _QWORD *v23; // rbx
  _DWORD *v25; // r9
  __int64 v26; // rdx
  __int64 v27; // rdx
  struct _KTHREAD *v28; // rbx
  volatile signed __int64 *p_StackLimit; // r14
  char *v30; // rax
  void **p_StackBase; // rbx
  char **v32; // rdx
  struct _KTHREAD *v33; // r14
  __int64 v34; // rbx
  unsigned int AbEntrySummary; // eax
  unsigned int v36; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  int SessionId; // eax
  signed __int8 v40; // cf
  _QWORD *v41; // rax
  _QWORD *v42; // rcx
  char v43; // di
  signed __int32 v44; // eax
  signed __int32 v45; // ett
  unsigned int v46; // r14d
  __int64 v47; // rcx
  struct _KPRCB *v48; // r10
  _DWORD *v49; // r9
  int v50; // eax
  bool v51; // zf
  struct _KTHREAD *v52; // r14
  __int64 v53; // rbx
  unsigned int v54; // eax
  unsigned int v55; // ecx
  struct _KPRCB *v56; // rcx
  signed __int32 *v57; // r8
  signed __int32 v58; // eax
  signed __int32 v59; // ett
  int v60; // eax
  unsigned __int8 v61; // r8
  _DWORD *v62; // r10
  __int64 v63; // rdx
  LARGE_INTEGER v64; // rcx
  LARGE_INTEGER v65; // rcx
  unsigned int v66; // edx
  unsigned int v67; // eax
  unsigned __int8 v68; // cl
  struct _KPRCB *v69; // r10
  _DWORD *v70; // r9
  int v71; // eax
  _QWORD *v72; // rax
  __int64 v73; // rdx
  _QWORD *v74; // rcx
  __int64 v75; // rcx
  char v76; // [rsp+40h] [rbp-88h]
  char v77; // [rsp+41h] [rbp-87h]
  unsigned int v78; // [rsp+44h] [rbp-84h]
  unsigned int v79; // [rsp+48h] [rbp-80h]
  unsigned int v80; // [rsp+4Ch] [rbp-7Ch]
  __int64 v81; // [rsp+50h] [rbp-78h]
  KSPIN_LOCK *Object; // [rsp+58h] [rbp-70h]
  struct _KTHREAD *CurrentThread; // [rsp+60h] [rbp-68h]
  struct _KDPC *Dpc; // [rsp+68h] [rbp-60h]
  LARGE_INTEGER v85; // [rsp+70h] [rbp-58h]
  char v89; // [rsp+F8h] [rbp+30h]

  v78 = 0;
  v76 = 0;
  CurrentThread = 0LL;
  v11 = a6;
  v81 = a6;
  if ( a6 )
  {
    if ( a7 )
    {
      if ( !ExpCheckTestsigningEnabled() )
      {
        v46 = ExpCheckWakeTimerAccess(KeGetCurrentThread()->PreviousMode);
        v78 = v46;
        if ( v46 )
        {
          ObfDereferenceObjectWithTag((PVOID)BugCheckParameter2, 'tlfD');
          return v46;
        }
      }
    }
    if ( (int)qword_140C3DAE0 >= 2 || byte_140C3DAB3 )
    {
      v76 = 1;
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v33 = KeGetCurrentThread();
      v34 = 0LL;
      _disable();
      AbEntrySummary = v33->AbEntrySummary;
      if ( v33->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(v11, (__int64)v33)) != 0 )
      {
        _BitScanForward(&v36, AbEntrySummary);
        v79 = v36;
        v33->AbEntrySummary = AbEntrySummary & ~(1 << v36);
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v44 = *SchedulerAssist;
          do
          {
            v45 = v44;
            v44 = _InterlockedCompareExchange(SchedulerAssist, v44 & 0xFFDFFFFF, v44);
          }
          while ( v45 != v44 );
          if ( (v44 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
        _enable();
        v34 = (__int64)(&v33[1].Process + 12 * v79);
        if ( (unsigned __int64)&ExpWakeTimerLock - qword_140C65AA8 < 0x8000000000LL )
        {
          SessionId = MmGetSessionIdEx((__int64)v33->ApcState.Process);
        }
        else
        {
          SessionId = -1;
        }
        *(_DWORD *)(v34 + 8) = SessionId;
        *(_QWORD *)v34 = (unsigned __int64)&ExpWakeTimerLock & 0x7FFFFFFFFFFFFFFCLL;
      }
      v40 = _interlockedbittestandset64((volatile signed __int32 *)&ExpWakeTimerLock, 0LL);
      if ( v40 )
      {
        ExfAcquirePushLockExclusiveEx(&ExpWakeTimerLock, (__int64 *)v34, (__int64)&ExpWakeTimerLock);
      }
      if ( v34 )
      {
        *(_BYTE *)(v34 + 18) = 1;
      }
    }
    else
    {
      v78 = 1073741861;
      v81 = 0LL;
    }
  }
  Dpc = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  Object = (KSPIN_LOCK *)Process;
  v89 = 0;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    v25 = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v26) = 4;
    }
    else
    {
      v26 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    v25[5] |= v26;
  }
  if ( a2 && (*(_DWORD *)&Process->0 & 0x10) != 0 )
  {
    KxAcquireSpinLock(&Process[2].Affinity.StaticBitmap[24]);
    v89 = 1;
  }
  KxAcquireSpinLock((PKSPIN_LOCK)(BugCheckParameter2 + 64));
  if ( !v76 && *(_QWORD *)(BugCheckParameter2 + 256) )
  {
    KxReleaseSpinLock((volatile signed __int64 *)(BugCheckParameter2 + 64));
    if ( v89 )
    {
      KxReleaseSpinLock((volatile signed __int64 *)&Process[2].Affinity.StaticBitmap[24]);
    }
    if ( (_DWORD)KiIrqlFlags )
    {
      v47 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && (unsigned __int8)v47 <= 0xFu
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v47 >= 2u )
      {
        v48 = KeGetCurrentPrcb();
        v49 = v48->SchedulerAssist;
        v47 = (unsigned int)CurrentIrql + 1;
        v50 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v51 = (v50 & v49[5]) == 0;
        v49[5] &= v50;
        if ( v51 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v48);
        }
      }
    }
    __writecr8(CurrentIrql);
    v76 = 1;
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v52 = KeGetCurrentThread();
    v53 = 0LL;
    _disable();
    v54 = v52->AbEntrySummary;
    if ( v52->AbEntrySummary || (v54 = KiAbTryReclaimOrphanedEntries(v47, (__int64)v52)) != 0 )
    {
      _BitScanForward(&v55, v54);
      v80 = v55;
      v52->AbEntrySummary = v54 & ~(1 << v55);
      v56 = KeGetCurrentPrcb();
      v57 = (signed __int32 *)v56->SchedulerAssist;
      if ( v57 )
      {
        _m_prefetchw(v57);
        v58 = *v57;
        do
        {
          v59 = v58;
          v58 = _InterlockedCompareExchange(v57, v58 & 0xFFDFFFFF, v58);
        }
        while ( v59 != v58 );
        if ( (v58 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v56);
        }
      }
      _enable();
      v53 = (__int64)(&v52[1].Process + 12 * v80);
      if ( (unsigned __int64)&ExpWakeTimerLock - qword_140C65AA8 < 0x8000000000LL )
      {
        v60 = MmGetSessionIdEx((__int64)v52->ApcState.Process);
      }
      else
      {
        v60 = -1;
      }
      *(_DWORD *)(v53 + 8) = v60;
      *(_QWORD *)v53 = (unsigned __int64)&ExpWakeTimerLock & 0x7FFFFFFFFFFFFFFCLL;
    }
    v40 = _interlockedbittestandset64((volatile signed __int32 *)&ExpWakeTimerLock, 0LL);
    if ( v40 )
    {
      ExfAcquirePushLockExclusiveEx(&ExpWakeTimerLock, (__int64 *)v53, (__int64)&ExpWakeTimerLock);
    }
    if ( v53 )
    {
      *(_BYTE *)(v53 + 18) = 1;
    }
    v61 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v61 <= 0xFu )
    {
      v62 = KeGetCurrentPrcb()->SchedulerAssist;
      if ( v61 == 2 )
      {
        LODWORD(v63) = 4;
      }
      else
      {
        v63 = (-1LL << (v61 + 1)) & 4;
      }
      v62[5] |= v63;
    }
    CurrentIrql = v61;
    if ( v89 )
    {
      KxAcquireSpinLock(Object + 305);
    }
    KxAcquireSpinLock((PKSPIN_LOCK)(BugCheckParameter2 + 64));
  }
  v14 = ExpCancelTimer((PKTIMER)BugCheckParameter2) + 1;
  v77 = *(_BYTE *)(BugCheckParameter2 + 4);
  v15 = Period;
  *(_QWORD *)(BugCheckParameter2 + 240) = Period;
  *(_DWORD *)(BugCheckParameter2 + 320) = TolerableDelay;
  if ( a4 )
  {
    v28 = KeGetCurrentThread();
    KeInitializeApc(BugCheckParameter2 + 72, (__int64)v28, 2, (__int64)ExpTimerApcRoutine, 0LL, a4, a2, a5);
    p_StackLimit = (volatile signed __int64 *)&v28[1].StackLimit;
    KxAcquireSpinLock((PKSPIN_LOCK)&v28[1].StackLimit);
    v30 = (char *)(BugCheckParameter2 + 224);
    p_StackBase = &v28[1].StackBase;
    v32 = (char **)p_StackBase[1];
    if ( *v32 != (char *)p_StackBase )
    {
      goto LABEL_131;
    }
    *(_QWORD *)v30 = p_StackBase;
    *(_QWORD *)(BugCheckParameter2 + 232) = v32;
    *v32 = v30;
    p_StackBase[1] = v30;
    *(_BYTE *)(BugCheckParameter2 + 304) |= 1u;
    KxReleaseSpinLock(p_StackLimit);
    Dpc = (struct _KDPC *)(BugCheckParameter2 + 160);
    --v14;
    v15 = 0;
  }
  v16 = 0;
  v17 = a3;
  v18 = *a3;
  v85 = *a3;
  v19 = Object;
  v20 = Object[162];
  if ( v89 )
  {
    if ( !*(_QWORD *)(BugCheckParameter2 + 280) )
    {
      if ( v20 && (*(_DWORD *)(v20 + 1536) & 0x40000) != 0 )
      {
        v16 = *(_DWORD *)(v20 + 1048) != 0;
      }
      PsInsertVirtualizedTimer(
        Object,
        (_QWORD *)(BugCheckParameter2 + 288),
        0LL,
        v16,
        (KSPIN_LOCK **)(BugCheckParameter2 + 280));
      v19 = Object;
      v17 = a3;
    }
    _InterlockedIncrement((volatile signed __int32 *)v19 + 606);
    if ( (v19[79] & 0x10) != 0 )
    {
      v27 = *((unsigned int *)v19 + 17);
      if ( (_DWORD)v27 )
      {
        v18 = *v17;
        v64 = *v17;
        if ( v17->QuadPart >= 0 )
        {
          if ( v64.QuadPart <= *(_QWORD *)&SharedUserData.SystemTime.LowPart )
          {
            v64 = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
          }
          v18.QuadPart = v27 + v64.QuadPart;
          if ( v27 + v64.QuadPart < v17->QuadPart )
          {
            v18 = *v17;
          }
        }
        else
        {
          v65.QuadPart = v64.QuadPart - v27;
          if ( v65.QuadPart <= v18.QuadPart )
          {
            v18 = v65;
          }
        }
        v85.HighPart = v18.HighPart;
        v66 = (unsigned int)v27 / 0x2710;
        if ( v15 && v66 + v15 > v15 )
        {
          v15 += v66;
          *(_DWORD *)(BugCheckParameter2 + 240) += v66;
LABEL_115:
          *(_DWORD *)(BugCheckParameter2 + 244) = v66;
          goto LABEL_10;
        }
        v67 = *(_DWORD *)(BugCheckParameter2 + 240);
        if ( v67 && v67 + v66 > v67 )
        {
          *(_DWORD *)(BugCheckParameter2 + 240) = v67 + v66;
          goto LABEL_115;
        }
      }
    }
  }
LABEL_10:
  v21 = 2;
  if ( (*(_BYTE *)(BugCheckParameter2 + 304) & 2) != 0 )
  {
    *(LARGE_INTEGER *)(BugCheckParameter2 + 312) = v18;
    v22 = v81;
    if ( v85.HighPart >= 0 )
    {
      *(_BYTE *)(BugCheckParameter2 + 248) = 1;
    }
    else
    {
      if ( v81 )
      {
        v21 = 3;
      }
      *(_BYTE *)(BugCheckParameter2 + 248) = v21;
    }
  }
  else
  {
    KeSetCoalescableTimer((PKTIMER)BugCheckParameter2, v18, v15, TolerableDelay, Dpc);
    v22 = v81;
    if ( v81 )
    {
      _interlockedbittestandset((volatile signed __int32 *)BugCheckParameter2, 9u);
    }
  }
  v23 = *(_QWORD **)(BugCheckParameter2 + 256);
  *(_QWORD *)(BugCheckParameter2 + 256) = v22;
  *(_BYTE *)(BugCheckParameter2 + 304) ^= (*(_BYTE *)(BugCheckParameter2 + 304) ^ (4 * a7)) & 4;
  KxReleaseSpinLock((volatile signed __int64 *)(BugCheckParameter2 + 64));
  if ( v89 )
  {
    KxReleaseSpinLock((volatile signed __int64 *)Object + 305);
  }
  if ( (_DWORD)KiIrqlFlags )
  {
    v68 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v68 <= 0xFu && CurrentIrql <= 0xFu && v68 >= 2u )
    {
      v69 = KeGetCurrentPrcb();
      v70 = v69->SchedulerAssist;
      v71 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v51 = (v71 & v70[5]) == 0;
      v70[5] &= v71;
      if ( v51 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v69);
      }
    }
  }
  __writecr8(CurrentIrql);
  if ( !v76 )
  {
    goto LABEL_17;
  }
  if ( !v23 )
  {
    if ( !v22 )
    {
      goto LABEL_48;
    }
    v41 = (_QWORD *)(BugCheckParameter2 + 264);
    v42 = (_QWORD *)qword_140C2D628;
    if ( *(__int64 **)qword_140C2D628 == &ExpWakeTimerList )
    {
      *v41 = &ExpWakeTimerList;
      *(_QWORD *)(BugCheckParameter2 + 272) = v42;
      *v42 = v41;
      qword_140C2D628 = BugCheckParameter2 + 264;
      goto LABEL_48;
    }
LABEL_131:
    __fastfail(3u);
  }
  if ( !v22 )
  {
    v72 = (_QWORD *)(BugCheckParameter2 + 264);
    v73 = *(_QWORD *)(BugCheckParameter2 + 264);
    v74 = *(_QWORD **)(BugCheckParameter2 + 272);
    if ( *(_QWORD *)(v73 + 8) != BugCheckParameter2 + 264 || (_QWORD *)*v74 != v72 )
    {
      goto LABEL_131;
    }
    *v74 = v73;
    *(_QWORD *)(v73 + 8) = v74;
    *v72 = 0LL;
  }
LABEL_48:
  v43 = _InterlockedExchangeAdd64((volatile signed __int64 *)&ExpWakeTimerLock, 0xFFFFFFFFFFFFFFFFuLL);
  if ( (v43 & 2) != 0 && (v43 & 4) == 0 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&ExpWakeTimerLock);
  }
  KeAbPostRelease((ULONG_PTR)&ExpWakeTimerLock);
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  if ( v23 )
  {
    PoDestroyReasonContext(v23);
  }
LABEL_17:
  if ( v14 )
  {
    ObDereferenceObjectExWithTag(BugCheckParameter2, v14);
  }
  if ( !a10 )
  {
    return v78;
  }
  if ( !a2 )
  {
    *a10 = v77;
    return v78;
  }
  v75 = 0x7FFFFFFF0000LL;
  if ( (unsigned __int64)a10 < 0x7FFFFFFF0000LL )
  {
    v75 = (__int64)a10;
  }
  *(_BYTE *)v75 = *(_BYTE *)v75;
  *a10 = v77;
  return v78;
}

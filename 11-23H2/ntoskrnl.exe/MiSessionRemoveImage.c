/*
 * XREFs of MiSessionRemoveImage
 * Callers:
 *     MiUnloadSystemImage
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeBugCheckEx
 *     KiRemoveSystemWorkPriorityKick
 *     MiGetSessionVm
 *     MiGetSharedVm
 *     MiHandleDriverNonPagedSections
 *     MiSessionLookupImage
 *     MiUnlockWorkingSetExclusive
 *     MmLockLoadedModuleListExclusive
 *     RtlAvlRemoveNode
 */

unsigned __int64 *__fastcall MiSessionRemoveImage(ULONG_PTR BugCheckParameter2, __int64 a2)
{
  unsigned __int64 v2; // rdi
  _KPROCESS *Process; // r8
  unsigned __int64 v6; // r14
  __int64 SessionVm; // r15
  LONG *SharedVm; // rbx
  KIRQL v9; // al
  unsigned __int8 v10; // r12
  unsigned __int64 *v11; // rax
  unsigned __int64 *v12; // rbx
  bool v13; // zf
  unsigned __int8 v14; // di
  unsigned __int64 *v16; // rcx
  unsigned __int64 *v17; // rdx
  unsigned __int64 i; // rcx
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rdx
  unsigned __int64 k; // rcx
  _QWORD *j; // rax
  unsigned __int64 v24; // rax
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v28; // eax
  unsigned __int8 v29; // [rsp+60h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(BugCheckParameter2 + 48);
  v29 = 0;
  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  v6 = Process[1].Affinity.StaticBitmap[25];
  SessionVm = MiGetSessionVm(BugCheckParameter2, a2, Process);
  SharedVm = (LONG *)MiGetSharedVm(SessionVm);
  v9 = ExAcquireSpinLockExclusive(SharedVm);
  SharedVm[1] = 0;
  v10 = v9;
  MmLockLoadedModuleListExclusive(&v29);
  v11 = MiSessionLookupImage(v2);
  v12 = v11;
  if ( !v11 )
  {
    KeBugCheckEx(0x1Au, 0x2100uLL, BugCheckParameter2, v2, 0LL);
  }
  v13 = (*((_DWORD *)v11 + 15))-- == 1;
  if ( v13 )
  {
    v16 = (unsigned __int64 *)*v11;
    v17 = v11;
    if ( *v11 )
    {
      for ( ; v16[1]; v16 = (unsigned __int64 *)v16[1] )
      {
        ;
      }
    }
    else
    {
      for ( i = v11[2]; ; i = v16[2] )
      {
        v16 = (unsigned __int64 *)(i & 0xFFFFFFFFFFFFFFFCuLL);
        if ( !v16 || (unsigned __int64 *)v16[1] == v17 )
        {
          break;
        }
        v17 = v16;
      }
    }
    if ( v16 )
    {
      v19 = v16[6];
    }
    else
    {
      v19 = 0LL;
    }
    v20 = v12[1];
    v21 = (unsigned __int64)v12;
    *(_QWORD *)a2 = v19;
    if ( v20 )
    {
      for ( j = *(_QWORD **)v20; j; j = (_QWORD *)*j )
      {
        v20 = (unsigned __int64)j;
      }
    }
    else
    {
      for ( k = v12[2]; ; k = *(_QWORD *)(v20 + 16) )
      {
        v20 = k & 0xFFFFFFFFFFFFFFFCuLL;
        if ( !v20 || *(_QWORD *)v20 == v21 )
        {
          break;
        }
        v21 = v20;
      }
    }
    if ( v20 )
    {
      v24 = *(_QWORD *)(v20 + 40) & 0xFFFFFFFFFFFFFFFCuLL;
    }
    else
    {
      v24 = 0LL;
    }
    *(_QWORD *)(a2 + 8) = v24;
    RtlAvlRemoveNode((unsigned __int64 *)(v6 + 64), v12);
    *(_QWORD *)(a2 + 16) = v12[9];
  }
  else
  {
    v12 = 0LL;
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(&PsLoadedModuleSpinLock);
  if ( (_DWORD)KiIrqlFlags
    && (CurrentIrql = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0)
    && CurrentIrql <= 0xFu )
  {
    v14 = v29;
    if ( v29 <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v14 = v29;
      v28 = ~(unsigned __int16)(-1LL << (v29 + 1));
      v13 = (v28 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v28;
      if ( v13 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  else
  {
    v14 = v29;
  }
  __writecr8(v14);
  MiUnlockWorkingSetExclusive(SessionVm, v10);
  if ( v12 && *((_BYTE *)v12 + 64) == 1 )
  {
    MiHandleDriverNonPagedSections(BugCheckParameter2, 0, 0);
  }
  return v12;
}

/*
 * XREFs of ExpShareAddressSpaceWithDevice
 * Callers:
 *     ExShareAddressSpaceWithDevice
 * Callees:
 *     _guard_dispatch_icall
 *     ExAcquireRundownProtection_0
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExpAllocateAsid
 *     ExpAssignPasid
 *     ExpConvertSvmDevice
 *     ExpPrepareNewSvmDevice
 *     ExpSvmDereferenceDevice
 *     ExReleaseRundownProtection_0
 *     IoQueryInterface
 *     KeAbPostRelease
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KiAbTryReclaimOrphanedEntries
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     memset
 *     MmEnableProcessSvm
 *     MmGetSessionIdEx
 */

__int64 __fastcall ExpShareAddressSpaceWithDevice(
        struct _NAMED_PIPE_CREATE_PARAMETERS *a1,
        __int64 a2,
        unsigned __int32 *a3)
{
  int v5; // r12d
  unsigned __int64 *v6; // r15
  __int64 v7; // r13
  struct _KTHREAD *CurrentThread; // rdi
  _EX_RUNDOWN_REF *Process; // rsi
  __int64 v11; // rcx
  _DWORD *v12; // r9
  int Interface; // r14d
  struct _KTHREAD *v14; // rsi
  __int64 v15; // rdi
  unsigned int AbEntrySummary; // eax
  __int64 v17; // rcx
  unsigned int v18; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v21; // eax
  signed __int32 v22; // ett
  int SessionId; // eax
  unsigned __int32 v24; // edi
  signed __int32 Asid; // eax
  unsigned __int8 CurrentIrql; // di
  _DWORD *v27; // r9
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  struct _KPRCB *v32; // r10
  int v33; // eax
  bool v34; // zf
  struct _KTHREAD *v35; // rsi
  __int64 v36; // rdi
  unsigned int v37; // eax
  unsigned int v38; // ecx
  struct _KPRCB *v39; // rcx
  signed __int32 *v40; // r8
  signed __int32 v41; // eax
  signed __int32 v42; // ett
  __int64 *v44; // rax
  __int64 *v45; // rsi
  __int64 *v46; // rdi
  unsigned __int64 *Pool2; // rax
  char v48; // si
  unsigned __int8 v49; // di
  _DWORD *v50; // r9
  __int64 v51; // rdx
  _EX_RUNDOWN_REF *v52; // r13
  __int64 v53; // r8
  __int64 v54; // r9
  _EX_RUNDOWN_REF *v55; // rcx
  _EX_RUNDOWN_REF *i; // rdx
  unsigned __int64 v57; // rax
  unsigned __int8 v58; // cl
  struct _KPRCB *v59; // r10
  _DWORD *v60; // r9
  int v61; // eax
  unsigned __int8 v62; // di
  _DWORD *v63; // r8
  __int64 v64; // r9
  __int64 v65; // rdx
  __int64 v66; // r8
  __int64 v67; // r9
  unsigned __int64 v68; // rcx
  unsigned __int64 **v69; // rax
  unsigned __int8 v70; // al
  struct _KPRCB *v71; // r10
  _DWORD *v72; // r9
  int v73; // eax
  volatile signed __int64 *v74; // rdi
  struct _KTHREAD *v75; // rdx
  __int64 Count; // [rsp+48h] [rbp-C0h] BYREF
  PVOID Object; // [rsp+50h] [rbp-B8h]
  PVOID P; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v79; // [rsp+60h] [rbp-A8h]
  __int64 v80; // [rsp+68h] [rbp-A0h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-98h] BYREF
  __int64 v82; // [rsp+88h] [rbp-80h]
  struct _KTHREAD *v83; // [rsp+A0h] [rbp-68h]
  PEX_RUNDOWN_REF RunRef; // [rsp+A8h] [rbp-60h]
  _QWORD v85[18]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int32 v87; // [rsp+160h] [rbp+58h]
  unsigned int v89; // [rsp+170h] [rbp+68h]

  memset(v85, 0, 0x50uLL);
  v5 = -1;
  *a3 = -1;
  *(_OWORD *)&LockHandle.LockQueue.Lock = 0LL;
  v82 = 0LL;
  v6 = 0LL;
  P = 0LL;
  v7 = 0LL;
  Count = 0LL;
  if ( !ExpSvmIommuSystemContext )
  {
    return 3221225659LL;
  }
  if ( !a1 )
  {
    return 3221225711LL;
  }
  CurrentThread = KeGetCurrentThread();
  v83 = CurrentThread;
  Process = (_EX_RUNDOWN_REF *)CurrentThread->ApcState.Process;
  Object = Process;
  if ( (HIDWORD(Process[271].Ptr) & 0x1000) != 0 )
  {
    return 3221225659LL;
  }
  RunRef = Process + 139;
  if ( !ExAcquireRundownProtection_0(Process + 139) )
  {
    return 3221225738LL;
  }
  Interface = IoQueryInterface(a1, 0, (ULONG_PTR)&GUID_IOMMU_BUS_INTERFACE, 0x50u, 1u, a1, (USHORT *)v85);
  if ( Interface < 0 )
  {
    goto LABEL_132;
  }
  --CurrentThread->SpecialApcDisable;
  v80 = (__int64)&Process[274];
  v14 = KeGetCurrentThread();
  v15 = 0LL;
  _disable();
  AbEntrySummary = v14->AbEntrySummary;
  if ( v14->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(v11, (__int64)v14)) != 0 )
  {
    _BitScanForward(&v18, AbEntrySummary);
    v89 = v18;
    v14->AbEntrySummary = AbEntrySummary & ~(1 << v18);
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v21 = *SchedulerAssist;
      do
      {
        v22 = v21;
        v21 = _InterlockedCompareExchange(SchedulerAssist, v21 & 0xFFDFFFFF, v21);
      }
      while ( v22 != v21 );
      if ( (v21 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
    v15 = (__int64)(&v14[1].Process + 12 * v89);
    if ( (unsigned __int64)(v80 - qword_140C65AA8) >= 0x8000000000LL )
    {
      SessionId = -1;
    }
    else
    {
      SessionId = MmGetSessionIdEx((__int64)v14->ApcState.Process);
    }
    *(_DWORD *)(v15 + 8) = SessionId;
    v17 = 0x7FFFFFFFFFFFFFFCLL;
    *(_QWORD *)v15 = v80 & 0x7FFFFFFFFFFFFFFCLL;
  }
  if ( _interlockedbittestandset64((volatile signed __int32 *)v80, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v80, (__int64 *)v15, v80);
  }
  if ( v15 )
  {
    *(_BYTE *)(v15 + 18) = 1;
  }
  Process = (_EX_RUNDOWN_REF *)Object;
  LODWORD(LockHandle.LockQueue.Next) = 0x8000;
  v24 = *((_DWORD *)Object + 544);
  if ( !v24 )
  {
    Asid = (unsigned int)ExpAllocateAsid(v17, (__int64)Object);
    v24 = Asid;
    if ( !Asid )
    {
      Interface = -1073741709;
      goto LABEL_108;
    }
    if ( !(unsigned int)ExpAssignPasid((volatile signed __int32 *)Object, Asid) )
    {
      v24 = *((_DWORD *)Object + 544);
    }
  }
  v87 = --v24;
  Count = *((_QWORD *)Object + 273);
  if ( !Count )
  {
    Interface = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(HalIommuDispatch + 16))(v24, 0LL, &Count);
    if ( Interface < 0 )
    {
      goto LABEL_108;
    }
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      v27 = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 15 )
      {
        LODWORD(v28) = LockHandle.LockQueue.Next;
      }
      else
      {
        v28 = (-1LL << (CurrentIrql + 1)) & 0xFFFC;
      }
      v27[5] |= v28;
    }
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&Process[275].Count, (PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
    if ( Process[273].Count )
    {
      v7 = Count;
      Count = Process[273].Count;
    }
    else
    {
      Process[273].Count = Count;
    }
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle.LockQueue.Lock, v29, v30, v31);
    if ( (_DWORD)KiIrqlFlags )
    {
      v17 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && (unsigned __int8)v17 <= 0xFu
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v17 >= 2u )
      {
        v32 = KeGetCurrentPrcb();
        v17 = (unsigned int)CurrentIrql + 1;
        v12 = v32->SchedulerAssist;
        v33 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v34 = (v33 & v12[5]) == 0;
        v12[5] &= v33;
        if ( v34 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v32);
        }
      }
    }
    __writecr8(CurrentIrql);
    if ( v7 )
    {
      (*(void (__fastcall **)(__int64))(HalIommuDispatch + 64))(v7);
    }
  }
  LODWORD(v79) = 0;
  v35 = KeGetCurrentThread();
  v36 = 0LL;
  _disable();
  v37 = v35->AbEntrySummary;
  if ( v35->AbEntrySummary || (v37 = KiAbTryReclaimOrphanedEntries(v17, (__int64)v35)) != 0 )
  {
    _BitScanForward(&v38, v37);
    LODWORD(v79) = v38;
    v35->AbEntrySummary = v37 & ~(1 << v38);
    v39 = KeGetCurrentPrcb();
    v40 = (signed __int32 *)v39->SchedulerAssist;
    if ( v40 )
    {
      _m_prefetchw(v40);
      v41 = *v40;
      do
      {
        v42 = v41;
        v41 = _InterlockedCompareExchange(v40, v41 & 0xFFDFFFFF, v41);
      }
      while ( v42 != v41 );
      if ( (v41 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v39);
      }
    }
    _enable();
    v36 = (__int64)(&v35[1].Process + 12 * (unsigned int)v79);
    if ( (unsigned __int64)&ExpAtsSvmDeviceListLock - qword_140C65AA8 < 0x8000000000LL )
    {
      v5 = MmGetSessionIdEx((__int64)v35->ApcState.Process);
    }
    *(_DWORD *)(v36 + 8) = v5;
    *(_QWORD *)v36 = (unsigned __int64)&ExpAtsSvmDeviceListLock & 0x7FFFFFFFFFFFFFFCLL;
  }
  if ( _interlockedbittestandset64((volatile signed __int32 *)&ExpAtsSvmDeviceListLock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&ExpAtsSvmDeviceListLock, (__int64 *)v36, (__int64)&ExpAtsSvmDeviceListLock);
  }
  if ( v36 )
  {
    *(_BYTE *)(v36 + 18) = 1;
  }
  v44 = (__int64 *)ExpAtsSvmDevices;
  if ( (__int64 *)ExpAtsSvmDevices == &ExpAtsSvmDevices )
  {
    goto LABEL_68;
  }
  do
  {
    v45 = v44;
    v46 = v44;
    P = v44;
    if ( (struct _NAMED_PIPE_CREATE_PARAMETERS *)v44[3] == a1 )
    {
      break;
    }
    v44 = (__int64 *)*v44;
  }
  while ( v44 != &ExpAtsSvmDevices );
  if ( (struct _NAMED_PIPE_CREATE_PARAMETERS *)v45[3] != a1 )
  {
    P = 0LL;
    goto LABEL_68;
  }
  if ( !v45 )
  {
LABEL_68:
    Interface = ExpPrepareNewSvmDevice((__int64)a1, Count, (__int64)v85, (char)v12, &P);
    if ( Interface >= 0 )
    {
      goto LABEL_69;
    }
LABEL_76:
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpAtsSvmDeviceListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&ExpAtsSvmDeviceListLock);
    }
    KeAbPostRelease((ULONG_PTR)&ExpAtsSvmDeviceListLock);
    goto LABEL_79;
  }
  if ( *((_BYTE *)v45 + 17) )
  {
    Interface = -1073741637;
    goto LABEL_76;
  }
  if ( *((_BYTE *)v45 + 16) )
  {
    Interface = ExpConvertSvmDevice(Count, v46);
    if ( Interface < 0 )
    {
      goto LABEL_76;
    }
    *((_BYTE *)v45 + 16) = 0;
  }
  ++*((_DWORD *)v46 + 8);
  ++*((_DWORD *)v46 + 9);
LABEL_69:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpAtsSvmDeviceListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&ExpAtsSvmDeviceListLock);
  }
  KeAbPostRelease((ULONG_PTR)&ExpAtsSvmDeviceListLock);
  Pool2 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'dPxE');
  v6 = Pool2;
  if ( !Pool2 )
  {
    Interface = -1073741670;
LABEL_79:
    Process = (_EX_RUNDOWN_REF *)Object;
    goto LABEL_107;
  }
  v48 = 0;
  Pool2[2] = (unsigned __int64)P;
  v49 = KeGetCurrentIrql();
  __writecr8(0xFuLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v49 <= 0xFu )
  {
    v50 = KeGetCurrentPrcb()->SchedulerAssist;
    if ( v49 == 15 )
    {
      LODWORD(v51) = LockHandle.LockQueue.Next;
    }
    else
    {
      v51 = (-1LL << (v49 + 1)) & 0xFFFC;
    }
    v50[5] |= v51;
  }
  v52 = (_EX_RUNDOWN_REF *)Object;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)Object + 275, (PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
  v55 = v52 + 276;
  for ( i = (_EX_RUNDOWN_REF *)v52[276].Count; i != v55; i = (_EX_RUNDOWN_REF *)i->Count )
  {
    if ( *(struct _NAMED_PIPE_CREATE_PARAMETERS **)(i[2].Count + 24) == a1 )
    {
      v48 = 1;
      goto LABEL_97;
    }
  }
  v57 = v55->Count;
  if ( *(_EX_RUNDOWN_REF **)(v55->Count + 8) != v55 )
  {
    goto LABEL_140;
  }
  *v6 = v57;
  v6[1] = (unsigned __int64)v55;
  *(_QWORD *)(v57 + 8) = v6;
  v55->Count = (unsigned __int64)v6;
LABEL_97:
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle.LockQueue.Lock, (__int64)i, v53, v54);
  if ( (_DWORD)KiIrqlFlags )
  {
    v58 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v58 <= 0xFu && v49 <= 0xFu && v58 >= 2u )
    {
      v59 = KeGetCurrentPrcb();
      v60 = v59->SchedulerAssist;
      v61 = ~(unsigned __int16)(-1LL << (v49 + 1));
      v34 = (v61 & v60[5]) == 0;
      v60[5] &= v61;
      if ( v34 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v59);
      }
    }
  }
  __writecr8(v49);
  if ( v48 )
  {
    ExFreePoolWithTag(v6, 0);
    v6 = 0LL;
  }
  else
  {
    MmEnableProcessSvm();
    Interface = (*(__int64 (__fastcall **)(__int64, _QWORD))(HalIommuDispatch + 32))(Count, *((_QWORD *)P + 22));
    if ( Interface >= 0 )
    {
      Process = v52;
      Interface = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(HalIommuDispatch + 40))(
                    Count,
                    v52[5].Count & 0xFFFFFFFFFFFFF000uLL);
      goto LABEL_107;
    }
  }
  Process = v52;
LABEL_107:
  v24 = v87;
LABEL_108:
  ((void (__fastcall *)(_QWORD))v85[3])(v85[1]);
  if ( Interface >= 0 )
  {
    *a3 = v24;
    v74 = (volatile signed __int64 *)v80;
    goto LABEL_133;
  }
  if ( P )
  {
    ExpSvmDereferenceDevice(P, Count);
  }
  if ( v6 )
  {
    v62 = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v62 <= 0xFu )
    {
      v63 = KeGetCurrentPrcb()->SchedulerAssist;
      if ( v62 == 15 )
      {
        LODWORD(v64) = LockHandle.LockQueue.Next;
      }
      else
      {
        v64 = (-1LL << (v62 + 1)) & 0xFFFC;
      }
      v63[5] |= v64;
    }
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&Process[275].Count, (PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
    v68 = *v6;
    v69 = (unsigned __int64 **)v6[1];
    if ( *(unsigned __int64 **)(*v6 + 8) == v6 && *v69 == v6 )
    {
      *v69 = (unsigned __int64 *)v68;
      *(_QWORD *)(v68 + 8) = v69;
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle.LockQueue.Lock, v65, v66, v67);
      if ( (_DWORD)KiIrqlFlags )
      {
        v70 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v70 <= 0xFu && v62 <= 0xFu && v70 >= 2u )
        {
          v71 = KeGetCurrentPrcb();
          v72 = v71->SchedulerAssist;
          v73 = ~(unsigned __int16)(-1LL << (v62 + 1));
          v34 = (v73 & v72[5]) == 0;
          v72[5] &= v73;
          if ( v34 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v71);
          }
        }
      }
      __writecr8(v62);
      ExFreePoolWithTag(v6, 0);
      goto LABEL_132;
    }
LABEL_140:
    __fastfail(3u);
  }
LABEL_132:
  v74 = (volatile signed __int64 *)&Process[274];
LABEL_133:
  if ( (_InterlockedExchangeAdd64(v74, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v74);
  }
  KeAbPostRelease((ULONG_PTR)v74);
  v75 = v83;
  v34 = v83->SpecialApcDisable++ == -1;
  if ( v34 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v75->ApcState.ApcListHead[0].Flink != &v75->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  ExReleaseRundownProtection_0(RunRef);
  return (unsigned int)Interface;
}

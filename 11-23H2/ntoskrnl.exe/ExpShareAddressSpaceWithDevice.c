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
  struct _KPRCB *v29; // r10
  int v30; // eax
  bool v31; // zf
  struct _KTHREAD *v32; // rsi
  __int64 v33; // rdi
  unsigned int v34; // eax
  unsigned int v35; // ecx
  struct _KPRCB *v36; // rcx
  signed __int32 *v37; // r8
  signed __int32 v38; // eax
  signed __int32 v39; // ett
  struct _NAMED_PIPE_CREATE_PARAMETERS **v41; // rax
  struct _NAMED_PIPE_CREATE_PARAMETERS **v42; // rsi
  struct _NAMED_PIPE_CREATE_PARAMETERS **v43; // rdi
  unsigned __int64 *Pool2; // rax
  char v45; // si
  unsigned __int8 v46; // di
  _DWORD *v47; // r9
  __int64 v48; // rdx
  _EX_RUNDOWN_REF *v49; // r13
  _EX_RUNDOWN_REF *v50; // rcx
  _EX_RUNDOWN_REF *i; // rdx
  unsigned __int64 v52; // rax
  unsigned __int8 v53; // cl
  struct _KPRCB *v54; // r10
  _DWORD *v55; // r9
  int v56; // eax
  unsigned __int8 v57; // di
  _DWORD *v58; // r8
  __int64 v59; // r9
  unsigned __int64 v60; // rcx
  unsigned __int64 **v61; // rax
  unsigned __int8 v62; // al
  struct _KPRCB *v63; // r10
  _DWORD *v64; // r9
  int v65; // eax
  _EX_RUNDOWN_REF *v66; // rdi
  struct _KTHREAD *v67; // rdx
  __int64 Count; // [rsp+48h] [rbp-C0h] BYREF
  PVOID Object; // [rsp+50h] [rbp-B8h]
  PVOID P; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v71; // [rsp+60h] [rbp-A8h]
  __int64 v72; // [rsp+68h] [rbp-A0h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-98h] BYREF
  __int64 v74; // [rsp+88h] [rbp-80h]
  struct _KTHREAD *v75; // [rsp+A0h] [rbp-68h]
  PEX_RUNDOWN_REF RunRef; // [rsp+A8h] [rbp-60h]
  _QWORD v77[18]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int32 v79; // [rsp+160h] [rbp+58h]
  unsigned int v81; // [rsp+170h] [rbp+68h]

  memset(v77, 0, 0x50uLL);
  v5 = -1;
  *a3 = -1;
  *(_OWORD *)&LockHandle.LockQueue.Lock = 0LL;
  v74 = 0LL;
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
  v75 = CurrentThread;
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
  Interface = IoQueryInterface(a1, 0, (ULONG_PTR)&GUID_IOMMU_BUS_INTERFACE, 0x50u, 1u, a1, (USHORT *)v77);
  if ( Interface < 0 )
  {
    goto LABEL_132;
  }
  --CurrentThread->SpecialApcDisable;
  v72 = (__int64)&Process[274];
  v14 = KeGetCurrentThread();
  v15 = 0LL;
  _disable();
  AbEntrySummary = v14->AbEntrySummary;
  if ( v14->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(v11, v14)) != 0 )
  {
    _BitScanForward(&v18, AbEntrySummary);
    v81 = v18;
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
    v15 = (__int64)(&v14[1].Process + 12 * v81);
    if ( (unsigned __int64)(v72 - qword_140C65AA8) >= 0x8000000000LL )
    {
      SessionId = -1;
    }
    else
    {
      SessionId = MmGetSessionIdEx((__int64)v14->ApcState.Process);
    }
    *(_DWORD *)(v15 + 8) = SessionId;
    v17 = 0x7FFFFFFFFFFFFFFCLL;
    *(_QWORD *)v15 = v72 & 0x7FFFFFFFFFFFFFFCLL;
  }
  if ( _interlockedbittestandset64((volatile signed __int32 *)v72, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v72, (__int64 *)v15, v72);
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
  v79 = --v24;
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
    KxReleaseQueuedSpinLock((_KLOCK_QUEUE_HANDLE *)&LockHandle.LockQueue.Lock);
    if ( (_DWORD)KiIrqlFlags )
    {
      v17 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && (unsigned __int8)v17 <= 0xFu
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v17 >= 2u )
      {
        v29 = KeGetCurrentPrcb();
        v17 = (unsigned int)CurrentIrql + 1;
        v12 = v29->SchedulerAssist;
        v30 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v31 = (v30 & v12[5]) == 0;
        v12[5] &= v30;
        if ( v31 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v29);
        }
      }
    }
    __writecr8(CurrentIrql);
    if ( v7 )
    {
      (*(void (__fastcall **)(__int64))(HalIommuDispatch + 64))(v7);
    }
  }
  LODWORD(v71) = 0;
  v32 = KeGetCurrentThread();
  v33 = 0LL;
  _disable();
  v34 = v32->AbEntrySummary;
  if ( v32->AbEntrySummary || (v34 = KiAbTryReclaimOrphanedEntries(v17, v32)) != 0 )
  {
    _BitScanForward(&v35, v34);
    LODWORD(v71) = v35;
    v32->AbEntrySummary = v34 & ~(1 << v35);
    v36 = KeGetCurrentPrcb();
    v37 = (signed __int32 *)v36->SchedulerAssist;
    if ( v37 )
    {
      _m_prefetchw(v37);
      v38 = *v37;
      do
      {
        v39 = v38;
        v38 = _InterlockedCompareExchange(v37, v38 & 0xFFDFFFFF, v38);
      }
      while ( v39 != v38 );
      if ( (v38 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v36);
      }
    }
    _enable();
    v33 = (__int64)(&v32[1].Process + 12 * (unsigned int)v71);
    if ( (unsigned __int64)&ExpAtsSvmDeviceListLock - qword_140C65AA8 < 0x8000000000LL )
    {
      v5 = MmGetSessionIdEx((__int64)v32->ApcState.Process);
    }
    *(_DWORD *)(v33 + 8) = v5;
    *(_QWORD *)v33 = (unsigned __int64)&ExpAtsSvmDeviceListLock & 0x7FFFFFFFFFFFFFFCLL;
  }
  if ( _interlockedbittestandset64((volatile signed __int32 *)&ExpAtsSvmDeviceListLock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&ExpAtsSvmDeviceListLock, (__int64 *)v33, (__int64)&ExpAtsSvmDeviceListLock);
  }
  if ( v33 )
  {
    *(_BYTE *)(v33 + 18) = 1;
  }
  v41 = (struct _NAMED_PIPE_CREATE_PARAMETERS **)ExpAtsSvmDevices;
  if ( (__int64 *)ExpAtsSvmDevices == &ExpAtsSvmDevices )
  {
    goto LABEL_68;
  }
  do
  {
    v42 = v41;
    v43 = v41;
    P = v41;
    if ( v41[3] == a1 )
    {
      break;
    }
    v41 = (struct _NAMED_PIPE_CREATE_PARAMETERS **)*v41;
  }
  while ( v41 != (struct _NAMED_PIPE_CREATE_PARAMETERS **)&ExpAtsSvmDevices );
  if ( v42[3] != a1 )
  {
    P = 0LL;
    goto LABEL_68;
  }
  if ( !v42 )
  {
LABEL_68:
    Interface = ExpPrepareNewSvmDevice((__int64)a1, Count, (__int64)v77, (char)v12, &P);
    if ( Interface >= 0 )
    {
      goto LABEL_69;
    }
LABEL_76:
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpAtsSvmDeviceListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((_EX_RUNDOWN_REF *)&ExpAtsSvmDeviceListLock);
    }
    KeAbPostRelease((ULONG_PTR)&ExpAtsSvmDeviceListLock);
    goto LABEL_79;
  }
  if ( *((_BYTE *)v42 + 17) )
  {
    Interface = -1073741637;
    goto LABEL_76;
  }
  if ( *((_BYTE *)v42 + 16) )
  {
    Interface = ExpConvertSvmDevice(Count, v43);
    if ( Interface < 0 )
    {
      goto LABEL_76;
    }
    *((_BYTE *)v42 + 16) = 0;
  }
  ++*((_DWORD *)v43 + 8);
  ++*((_DWORD *)v43 + 9);
LABEL_69:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpAtsSvmDeviceListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((_EX_RUNDOWN_REF *)&ExpAtsSvmDeviceListLock);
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
  v45 = 0;
  Pool2[2] = (unsigned __int64)P;
  v46 = KeGetCurrentIrql();
  __writecr8(0xFuLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v46 <= 0xFu )
  {
    v47 = KeGetCurrentPrcb()->SchedulerAssist;
    if ( v46 == 15 )
    {
      LODWORD(v48) = LockHandle.LockQueue.Next;
    }
    else
    {
      v48 = (-1LL << (v46 + 1)) & 0xFFFC;
    }
    v47[5] |= v48;
  }
  v49 = (_EX_RUNDOWN_REF *)Object;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)Object + 275, (PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
  v50 = v49 + 276;
  for ( i = (_EX_RUNDOWN_REF *)v49[276].Count; i != v50; i = (_EX_RUNDOWN_REF *)i->Count )
  {
    if ( *(struct _NAMED_PIPE_CREATE_PARAMETERS **)(i[2].Count + 24) == a1 )
    {
      v45 = 1;
      goto LABEL_97;
    }
  }
  v52 = v50->Count;
  if ( *(_EX_RUNDOWN_REF **)(v50->Count + 8) != v50 )
  {
    goto LABEL_140;
  }
  *v6 = v52;
  v6[1] = (unsigned __int64)v50;
  *(_QWORD *)(v52 + 8) = v6;
  v50->Count = (unsigned __int64)v6;
LABEL_97:
  KxReleaseQueuedSpinLock((_KLOCK_QUEUE_HANDLE *)&LockHandle.LockQueue.Lock);
  if ( (_DWORD)KiIrqlFlags )
  {
    v53 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v53 <= 0xFu && v46 <= 0xFu && v53 >= 2u )
    {
      v54 = KeGetCurrentPrcb();
      v55 = v54->SchedulerAssist;
      v56 = ~(unsigned __int16)(-1LL << (v46 + 1));
      v31 = (v56 & v55[5]) == 0;
      v55[5] &= v56;
      if ( v31 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v54);
      }
    }
  }
  __writecr8(v46);
  if ( v45 )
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
      Process = v49;
      Interface = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(HalIommuDispatch + 40))(
                    Count,
                    v49[5].Count & 0xFFFFFFFFFFFFF000uLL);
      goto LABEL_107;
    }
  }
  Process = v49;
LABEL_107:
  v24 = v79;
LABEL_108:
  ((void (__fastcall *)(_QWORD))v77[3])(v77[1]);
  if ( Interface >= 0 )
  {
    *a3 = v24;
    v66 = (_EX_RUNDOWN_REF *)v72;
    goto LABEL_133;
  }
  if ( P )
  {
    ExpSvmDereferenceDevice(P, Count);
  }
  if ( v6 )
  {
    v57 = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v57 <= 0xFu )
    {
      v58 = KeGetCurrentPrcb()->SchedulerAssist;
      if ( v57 == 15 )
      {
        LODWORD(v59) = LockHandle.LockQueue.Next;
      }
      else
      {
        v59 = (-1LL << (v57 + 1)) & 0xFFFC;
      }
      v58[5] |= v59;
    }
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&Process[275].Count, (PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
    v60 = *v6;
    v61 = (unsigned __int64 **)v6[1];
    if ( *(unsigned __int64 **)(*v6 + 8) == v6 && *v61 == v6 )
    {
      *v61 = (unsigned __int64 *)v60;
      *(_QWORD *)(v60 + 8) = v61;
      KxReleaseQueuedSpinLock((_KLOCK_QUEUE_HANDLE *)&LockHandle.LockQueue.Lock);
      if ( (_DWORD)KiIrqlFlags )
      {
        v62 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v62 <= 0xFu && v57 <= 0xFu && v62 >= 2u )
        {
          v63 = KeGetCurrentPrcb();
          v64 = v63->SchedulerAssist;
          v65 = ~(unsigned __int16)(-1LL << (v57 + 1));
          v31 = (v65 & v64[5]) == 0;
          v64[5] &= v65;
          if ( v31 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v63);
          }
        }
      }
      __writecr8(v57);
      ExFreePoolWithTag(v6, 0);
      goto LABEL_132;
    }
LABEL_140:
    __fastfail(3u);
  }
LABEL_132:
  v66 = Process + 274;
LABEL_133:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v66, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v66);
  }
  KeAbPostRelease((ULONG_PTR)v66);
  v67 = v75;
  v31 = v75->SpecialApcDisable++ == -1;
  if ( v31 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v67->ApcState.ApcListHead[0].Flink != &v67->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  ExReleaseRundownProtection_0(RunRef);
  return (unsigned int)Interface;
}

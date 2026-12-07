/*
 * XREFs of MiInsertVad
 * Callers:
 *     MiAllocateEnclaveVad
 *     MiAllocateNewSubAllocatedRegion
 *     MiInsertChildVads
 *     MiInsertProcessVads
 *     MiInsertViewOfPhysicalSection
 *     MiMapLockedPagesInUserSpaceHelper
 *     MiMapViewOfDataSection
 *     MiMapViewOfImageSection
 *     MiPerformVadSplitting
 *     MiRemoveVad
 *     MiReserveUserMemory
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     Feature_1486491962__private_IsEnabledNoReporting
 *     Feature_2563479867__private_IsEnabledNoReporting
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     MiAweViewInserter
 *     MiIsVadLargePrivate
 *     MiLocateLockedVadEvent
 *     RtlAvlInsertNodeEx
 */

void __fastcall MiInsertVad(unsigned __int64 a1, __int64 a2, char a3)
{
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rbp
  int v9; // ecx
  __int64 v10; // rax
  unsigned __int64 v11; // rsi
  int v12; // ecx
  int v13; // r14d
  KIRQL v14; // si
  bool v15; // r8
  unsigned __int64 v16; // r10
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v20; // eax
  bool v21; // zf
  _QWORD *v22; // rsi
  __int64 *v23; // rax
  __int64 v24; // r14
  struct _KTHREAD *CurrentThread; // rax
  __int64 v26; // rax
  __int64 v27; // rbp
  __int64 v28; // rcx
  _QWORD *v29; // rax
  struct _KTHREAD *v30; // rsi
  __int64 v31; // rdx
  __int64 v32; // rcx

  v6 = 0LL;
  v7 = *(unsigned int *)(a1 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 33) << 32);
  v8 = *(unsigned int *)(a1 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 32) << 32);
  if ( (unsigned int)Feature_2563479867__private_IsEnabledNoReporting() )
  {
    if ( (unsigned int)Feature_1486491962__private_IsEnabledNoReporting() && *(_DWORD *)(a1 + 36) )
    {
      if ( !_InterlockedIncrement((volatile signed __int32 *)(a1 + 36)) )
      {
        __fastfail(0xEu);
      }
    }
    else
    {
      *(_DWORD *)(a1 + 36) = 1;
    }
  }
  v9 = *(_DWORD *)(a1 + 48);
  if ( (v9 & 0x180000) == 0x80000 )
  {
    v10 = *(_QWORD *)(a2 + 1680);
    if ( (v9 & 0x200000) != 0 )
    {
      ++*(_QWORD *)(v10 + 408);
    }
    else
    {
      ++*(_QWORD *)(v10 + 416);
    }
  }
  if ( v7 <= *(_QWORD *)(a2 + 1496) >> 12 && (a3 & 2) == 0 )
  {
    v11 = *(_QWORD *)(a2 + 1176) + ((v7 - v8 + 1) << 12);
    *(_QWORD *)(a2 + 1176) = v11;
    if ( *(_QWORD *)(a2 + 1168) < v11 )
    {
      *(_QWORD *)(a2 + 1168) = v11;
    }
  }
  v12 = *(_DWORD *)(a1 + 48);
  if ( (*(_BYTE *)(a1 + 48) & 0x70) == 0x30
    && ((v12 & 0x200000) == 0 || (v12 & 0x2000000) != 0 || (v12 & 0x4000000) == 0) )
  {
    v6 = MiLocateLockedVadEvent(a1, 256) + 8;
  }
  if ( MiIsVadLargePrivate(a1) )
  {
    ++*(_DWORD *)(a2 + 2140);
  }
  if ( (*(_DWORD *)(a1 + 48) & 0x70) == 0x10 )
  {
    ++*(_QWORD *)(*(_QWORD *)(a2 + 1680) + 296LL);
  }
  ++*(_QWORD *)(a2 + 2024);
  v13 = a3 & 1;
  if ( v13 )
  {
    v14 = 17;
  }
  else
  {
    v14 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(KeGetCurrentThread()->ApcState.Process[1].ActiveProcessors.StaticBitmap[28]
                                                   + 284));
  }
  *(_QWORD *)(a2 + 2016) = a1;
  v15 = 0;
  v16 = *(_QWORD *)(a2 + 2008);
  if ( v16 )
  {
    while ( 1 )
    {
      while ( v8 <= (*(unsigned int *)(v16 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v16 + 33) << 32))
           && v8 < (*(unsigned int *)(v16 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v16 + 32) << 32)) )
      {
        if ( !*(_QWORD *)v16 )
        {
          goto LABEL_35;
        }
        v16 = *(_QWORD *)v16;
      }
      if ( !*(_QWORD *)(v16 + 8) )
      {
        break;
      }
      v16 = *(_QWORD *)(v16 + 8);
    }
    v15 = 1;
  }
LABEL_35:
  RtlAvlInsertNodeEx((unsigned __int64 *)(a2 + 2008), v16, v15, a1);
  if ( v14 != 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(KeGetCurrentThread()->ApcState.Process[1].ActiveProcessors.StaticBitmap[28]
                                                         + 284));
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v14 <= 0xFu && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v20 = ~(unsigned __int16)(-1LL << (v14 + 1));
        v21 = (v20 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v20;
        if ( v21 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(v14);
  }
  if ( !v13 )
  {
    if ( (*(_DWORD *)(a1 + 48) & 0x200000) == 0 )
    {
      v22 = (_QWORD *)(a1 + 96);
      v23 = *(__int64 **)(a1 + 72);
      *(_QWORD *)(a1 + 112) = (__int64)KeGetCurrentThread()->ApcState.Process | 1;
      v24 = *v23;
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->SpecialApcDisable;
      v26 = KeAbPreAcquire(v24 + 104, 0LL, 0LL);
      v27 = v26;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v24 + 104), 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v24 + 104, v26, v24 + 104);
      }
      if ( v27 )
      {
        *(_BYTE *)(v27 + 18) = 1;
      }
      if ( (*(_DWORD *)(v24 + 56) & 0x400) == 0 )
      {
        v28 = *(_QWORD *)(v24 + 8);
        v29 = (_QWORD *)(v24 + 8);
        if ( *(_QWORD *)(v28 + 8) != v24 + 8 )
        {
          __fastfail(3u);
        }
        *v22 = v28;
        *(_QWORD *)(a1 + 104) = v29;
        *(_QWORD *)(v28 + 8) = v22;
        *v29 = v22;
      }
      v30 = KeGetCurrentThread();
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v24 + 104), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(v24 + 104));
      }
      KeAbPostRelease(v24 + 104);
      v21 = v30->SpecialApcDisable++ == -1;
      if ( v21 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v30->ApcState.ApcListHead[0].Flink != &v30->152 )
      {
        KiCheckForKernelApcDelivery(v32, v31);
      }
    }
    if ( v6 )
    {
      MiAweViewInserter((__int64)KeGetCurrentThread()->ApcState.Process, v6);
    }
  }
}

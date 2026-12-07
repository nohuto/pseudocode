/*
 * XREFs of MiPersistMdl
 * Callers:
 *     MiFlushFileOnlyMdl
 * Callees:
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeInvalidateRangeAllCaches
 *     KePersistMemory
 *     KiAbTryReclaimOrphanedEntries
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     MiFlushTbList
 *     MiInsertTbFlushEntry
 *     MiMakeValidPte
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiWritePteShadow
 *     MmGetSessionIdEx
 *     MmMapLockedPagesSpecifyCache
 *     MmUnmapLockedPages
 */

void __fastcall MiPersistMdl(PMDL MemoryDescriptorList)
{
  __int64 v2; // rcx
  unsigned __int64 v3; // rsi
  PVOID MappedSystemVa; // rax
  __int64 v5; // rsi
  __int64 *v6; // r14
  __int64 *v7; // r12
  struct _KTHREAD *CurrentThread; // rax
  __int64 v9; // r15
  struct _KTHREAD *v10; // rbp
  __int64 v11; // rdi
  unsigned int AbEntrySummary; // eax
  unsigned int v13; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v16; // eax
  signed __int32 v17; // ett
  int SessionId; // eax
  BOOL v19; // edi
  unsigned __int64 ValidPte; // rax
  int v21; // r8d
  __int64 v22; // rdx
  __int64 v23; // rdx
  int v24; // r8d
  __int64 v25; // rdx
  struct _KTHREAD *v26; // rcx
  bool v27; // zf
  unsigned int v28; // [rsp+30h] [rbp-108h]
  _QWORD v29[24]; // [rsp+40h] [rbp-F8h] BYREF

  memset(v29, 0, 0xB8uLL);
  if ( byte_140C65BA8 )
  {
    return;
  }
  v2 = 1LL;
  v3 = (((LODWORD(MemoryDescriptorList->StartVa) + MemoryDescriptorList->ByteOffset) & 0xFFF)
      + (unsigned __int64)MemoryDescriptorList->ByteCount
      + 4095) >> 12;
  if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
  {
    MappedSystemVa = MemoryDescriptorList->MappedSystemVa;
  }
  else
  {
    MappedSystemVa = MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0xC0000010);
  }
  if ( MappedSystemVa )
  {
    v5 = v3 << 12;
    if ( _bittest64(&KeFeatureBits, 0x24u) )
    {
      KePersistMemory((__int64)MappedSystemVa, v5);
    }
    else
    {
      KeInvalidateRangeAllCaches(MappedSystemVa, v5);
    }
    MmUnmapLockedPages(MemoryDescriptorList->MappedSystemVa, MemoryDescriptorList);
    return;
  }
  v6 = (__int64 *)qword_140C697A8;
  v7 = (__int64 *)&MemoryDescriptorList[1];
  v29[3] = 0LL;
  LODWORD(v29[1]) = 20;
  CurrentThread = KeGetCurrentThread();
  v9 = qword_140C697A8 << 25 >> 16;
  --CurrentThread->SpecialApcDisable;
  v10 = KeGetCurrentThread();
  v11 = 0LL;
  _disable();
  AbEntrySummary = v10->AbEntrySummary;
  if ( v10->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(v2, (__int64)v10)) != 0 )
  {
    _BitScanForward(&v13, AbEntrySummary);
    v28 = v13;
    v10->AbEntrySummary = AbEntrySummary & ~(1 << v13);
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v16 = *SchedulerAssist;
      do
      {
        v17 = v16;
        v16 = _InterlockedCompareExchange(SchedulerAssist, v16 & 0xFFDFFFFF, v16);
      }
      while ( v17 != v16 );
      if ( (v16 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
    _enable();
    v11 = (__int64)(&v10[1].Process + 12 * v28);
    if ( (unsigned __int64)&qword_140C65970 - qword_140C65AA8 >= 0x8000000000LL )
    {
      SessionId = -1;
    }
    else
    {
      SessionId = MmGetSessionIdEx((__int64)v10->ApcState.Process);
    }
    *(_DWORD *)(v11 + 8) = SessionId;
    *(_QWORD *)v11 = (unsigned __int64)&qword_140C65970 & 0x7FFFFFFFFFFFFFFCLL;
  }
  if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140C65970, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140C65970, v11, &qword_140C65970);
  }
  if ( v11 )
  {
    *(_BYTE *)(v11 + 18) = 1;
  }
  if ( v3 )
  {
    v19 = MiPteInShadowRange((unsigned __int64)v6);
    do
    {
      ValidPte = MiMakeValidPte((unsigned __int64)v6, *v7, 536870913);
      v21 = 0;
      v22 = ValidPte;
      if ( !v19 )
      {
        goto LABEL_34;
      }
      if ( MiPteHasShadow() )
      {
        v21 = 1;
        if ( HIBYTE(word_140C66DBC) )
        {
          goto LABEL_34;
        }
      }
      else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
      {
        goto LABEL_34;
      }
      if ( (v22 & 1) != 0 )
      {
        v22 |= 0x8000000000000000uLL;
      }
LABEL_34:
      *v6 = v22;
      if ( v21 )
      {
        MiWritePteShadow((__int64)v6, v22);
      }
      if ( !byte_140C65BA8 )
      {
        if ( _bittest64(&KeFeatureBits, 0x24u) )
        {
          KePersistMemory(v9, 4096LL);
        }
        else
        {
          KeInvalidateRangeAllCaches((PVOID)v9, 0x1000u);
        }
      }
      v23 = ZeroPte;
      v24 = 0;
      if ( !v19 )
      {
        goto LABEL_47;
      }
      if ( MiPteHasShadow() )
      {
        v24 = 1;
        if ( !HIBYTE(word_140C66DBC) )
        {
          goto LABEL_45;
        }
      }
      else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
      {
LABEL_45:
        if ( (v23 & 1) != 0 )
        {
          v23 |= 0x8000000000000000uLL;
        }
      }
LABEL_47:
      *v6 = v23;
      if ( v24 )
      {
        MiWritePteShadow((__int64)v6, v23);
      }
      MiInsertTbFlushEntry((__int64)v29, v9, 1LL, 0);
      MiFlushTbList(v29);
      ++v7;
      --v3;
    }
    while ( v3 );
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C65970, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140C65970);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140C65970);
  v26 = KeGetCurrentThread();
  v27 = v26->SpecialApcDisable++ == -1;
  if ( v27 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v26->ApcState.ApcListHead[0].Flink != &v26->152 )
  {
    KiCheckForKernelApcDelivery(v26, v25);
  }
}

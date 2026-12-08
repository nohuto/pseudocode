/*
 * XREFs of MiGetLargePage
 * Callers:
 *     MiGetClusterPage
 *     MiGetLargePagesDemoteAsNeeded
 *     MiGetPageChain
 *     MiIdealClusterPage
 *     MiPrefetchPreallocatePages
 *     MiProcessVaContiguityInformation
 *     MiResolvePrivateZeroFault
 * Callees:
 *     __security_check_cookie
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     MiAddPageToHeatRanges
 *     MiGetFreeLargePagesSearchTypes
 *     MiInitializeLargePageAllocationPacket
 *     MiInsertDemotedPages
 *     MiLockFreeLargePageLists
 *     MiNotifyPageHeat
 *     MiReleaseLargePageAllocationLocks
 *     MiSetOriginalPtePfnFromFreeList
 *     MiUpdatePageFileHighInPte
 *     MiWakeLargePageWaiters
 *     MiZeroLargePage
 *     MiZeroPhysicalPage
 */

__int64 __fastcall MiGetLargePage(__int64 a1, unsigned __int64 a2, int a3, unsigned int a4, int a5, int a6, __int64 a7)
{
  __int64 v10; // rdi
  int v11; // r12d
  __int64 v12; // rbp
  unsigned __int64 v13; // rax
  BOOL v14; // r15d
  int v15; // r13d
  __int64 v16; // rdi
  volatile signed __int32 *v17; // rsi
  __int64 v18; // rcx
  _QWORD *v19; // r14
  int v20; // r14d
  __int64 v21; // rsi
  unsigned __int8 v22; // di
  _DWORD *v23; // rbp
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v27; // eax
  bool v28; // zf
  int v29; // [rsp+50h] [rbp-1D8h] BYREF
  int v30; // [rsp+54h] [rbp-1D4h]
  unsigned __int64 v31; // [rsp+58h] [rbp-1D0h] BYREF
  __int64 CurrentIrql; // [rsp+60h] [rbp-1C8h]
  __int64 v33; // [rsp+68h] [rbp-1C0h]
  __int64 v34; // [rsp+70h] [rbp-1B8h]
  __int64 v35[24]; // [rsp+80h] [rbp-1A8h] BYREF
  _DWORD v36[36]; // [rsp+140h] [rbp-E8h] BYREF
  __int64 retaddr; // [rsp+228h] [rbp+0h]

  v29 = a3;
  v31 = a2;
  v34 = a7;
  v10 = a4;
  v30 = a5;
  memset(v36, 0, 0x8CuLL);
  v33 = 25408 * v10 + *(_QWORD *)(a1 + 16);
  if ( !*(_QWORD *)(v33 + 22832) && (MiFlags & 0x30) != 0 )
  {
    return 0LL;
  }
  v11 = a3 + 1;
  CurrentIrql = KeGetCurrentIrql();
  v12 = 0LL;
  while ( 1 )
  {
    --v11;
    memset(v35, 0, 0xB8uLL);
    if ( (unsigned int)MiInitializeLargePageAllocationPacket(
                         (__int64)v35,
                         a1,
                         a2,
                         v11,
                         1LL,
                         v10,
                         4,
                         a5,
                         a6 | 0x102u,
                         v12) )
    {
      do
      {
        if ( !(unsigned int)MiLockFreeLargePageLists((__int64)v35) )
        {
          break;
        }
        MiGetFreeLargePagesSearchTypes((__int64)v35);
        MiReleaseLargePageAllocationLocks((__int64)v35);
      }
      while ( !LOBYTE(v35[7]) );
      v12 = v35[14];
      if ( v35[14] )
      {
        break;
      }
    }
    if ( !v11 )
    {
      return 0LL;
    }
  }
  v13 = *(_QWORD *)(v35[14] + 16);
  v14 = (v13 & 0x3E0) != 0;
  if ( qword_140C65C00 && (v13 & 0x10) == 0 )
  {
    v13 &= ~qword_140C65C00;
  }
  if ( HIDWORD(v13) != 4294967293 || (v15 = 1, (HvlEnlightenments & 0x200000) == 0) )
  {
    v15 = 0;
  }
  if ( v11 == v29 )
  {
    v16 = 25408 * v10 + *(_QWORD *)(a1 + 16);
    v17 = (volatile signed __int32 *)(v16 + 23104);
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
    {
      ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented((int *)(v16 + 23104), 0xFFu);
    }
    else
    {
      LODWORD(v31) = 0;
      if ( _interlockedbittestandset(v17, 0x1Fu) )
      {
        LODWORD(v31) = ExpWaitForSpinLockExclusiveAndAcquire((int *)(v16 + 23104), 0xFFu);
      }
      while ( 1 )
      {
        v18 = *(unsigned int *)v17;
        if ( (*v17 & 0xBFFFFFFF) == 0x80000000 )
        {
          break;
        }
        if ( (v18 & 0x40000000) == 0 )
        {
          _InterlockedOr(v17, 0x40000000u);
        }
        KeYieldProcessorEx(&v31);
      }
      v12 = v35[14];
    }
    --*(_DWORD *)(v16 + 23004);
    v19 = *(_QWORD **)(v16 + 23008);
    *(_QWORD *)(v16 + 23008) = 0LL;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
    {
      ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented((_DWORD *)(v16 + 23104), retaddr);
    }
    else
    {
      *v17 = 0;
    }
    if ( v19 )
    {
      MiWakeLargePageWaiters(v19);
    }
    v20 = v29;
    v21 = v12;
  }
  else
  {
    v20 = v29;
    v21 = v35[14] + 48 * MiLargePageSizes[v29] * (v31 % (MiLargePageSizes[v11] << 12) / (MiLargePageSizes[v29] << 12));
    MiInsertDemotedPages(v33, v35[14], v11, v29, v21);
    v29 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v21 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v29);
      }
      while ( *(__int64 *)(v21 + 24) < 0 );
    }
    *(_BYTE *)(v21 + 34) = *(_BYTE *)(v21 + 34) & 0xF8 | 5;
    _InterlockedAnd64((volatile signed __int64 *)(v21 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  v22 = CurrentIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v18 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && (unsigned __int8)v18 <= 0xFu
      && (unsigned __int8)CurrentIrql <= 0xFu
      && (unsigned __int8)v18 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v18 = (unsigned int)(unsigned __int8)CurrentIrql + 1;
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v27 = ~(unsigned __int16)(-1LL << ((unsigned __int8)CurrentIrql + 1));
      v28 = (v27 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v27;
      if ( v28 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v22);
  if ( (a6 & 8) != 0 )
  {
    if ( v11 != v20 )
    {
      v18 = v21 + 16;
      if ( v14 )
      {
        MiSetOriginalPtePfnFromFreeList((_SLIST_ENTRY *)v18);
      }
      else
      {
        *(_QWORD *)v18 &= 0xFFFFFFFFFFFFFC1FuLL;
      }
    }
  }
  else
  {
    *(_QWORD *)(v21 + 16) &= 0xFFFFFFFFFFFFFC1FuLL;
  }
  v23 = v36;
  if ( v15 )
  {
    if ( !v34 )
    {
      v36[0] = 1;
      v36[2] = 16;
    }
    v23 = v36;
    if ( v34 )
    {
      v23 = (_DWORD *)v34;
    }
    if ( (unsigned int)MiAddPageToHeatRanges((__int64)v23, 0xAAAAAAAAAAAAAAABuLL * ((v21 + 0x220000000000LL) >> 4), v20) )
    {
      MiNotifyPageHeat((__int64)v23);
    }
    if ( v23[1] && v23 == v36 )
    {
      MiNotifyPageHeat((__int64)v23);
    }
    *(_QWORD *)(v21 + 16) = MiUpdatePageFileHighInPte(*(_QWORD *)(v21 + 16), 0LL);
  }
  if ( (a6 & 8) == 0 && v14 )
  {
    if ( v23[1] )
    {
      MiNotifyPageHeat((__int64)v23);
    }
    if ( v11 == 3 )
    {
      MiZeroPhysicalPage(v18, 0xAAAAAAAAAAAAAAABuLL * ((v21 + 0x220000000000LL) >> 4), 0, v30);
    }
    else
    {
      MiZeroLargePage(v18, v21, v20, v30);
    }
  }
  return v21;
}

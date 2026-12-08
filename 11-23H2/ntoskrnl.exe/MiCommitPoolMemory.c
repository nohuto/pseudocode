/*
 * XREFs of MiCommitPoolMemory
 * Callers:
 *     MmAllocatePoolMemory
 *     MmAllocateSecurePoolMemory
 * Callees:
 *     KeShouldYieldProcessor
 *     MiClearNonPagedPtes
 *     MiFillPoolCommitPageTable
 *     MiFreeExcessSegments
 *     MiGetSharedVm
 *     MiLinkPoolCommitChain
 *     MiLockPoolCommitPageTable
 *     MiLockWorkingSetShared
 *     MiLogPerfMemoryRangeEvent
 *     MiMakeZeroedPageTablesEx
 *     MiReturnExcessPoolCommit
 *     MiUnlockPageTableInternal
 *     MiUnlockPoolCommitWs
 */

__int64 __fastcall MiCommitPoolMemory(__int64 a1)
{
  unsigned __int64 v2; // rdi
  unsigned __int8 CurrentIrql; // dl
  __int64 v4; // rbp
  _KPROCESS *v5; // rcx
  unsigned int v6; // esi
  unsigned __int64 v7; // rdx
  unsigned __int16 v8; // ax
  unsigned int v9; // edx
  int v10; // ecx
  unsigned __int64 v11; // rax
  _DWORD *SchedulerAssist; // r10
  __int64 v14; // r8
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  int ZeroedPageTables; // eax
  unsigned __int8 v18; // dl
  _KPROCESS *v19; // rcx
  unsigned __int8 v20; // dl
  _KPROCESS *v21; // rcx
  _DWORD *v22; // r10
  __int64 v23; // r8
  _DWORD *v24; // r10
  __int64 v25; // r8
  _DWORD *v26; // r9
  _KPROCESS *v27; // rcx
  __int64 v28; // r8
  int v29; // eax
  unsigned int v30; // r9d

  v2 = ((*(_QWORD *)a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  LODWORD(v4) = 4;
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v14) = 4;
    }
    else
    {
      v14 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v14;
  }
  v5 = *(_KPROCESS **)(a1 + 48);
  *(_BYTE *)(a1 + 76) = CurrentIrql;
  MiLockWorkingSetShared(v5);
  v6 = 0;
  while ( v2 <= *(_QWORD *)(a1 + 56) )
  {
    v7 = *(_QWORD *)(a1 + 64);
    if ( v7 )
    {
      MiUnlockPageTableInternal(*(_QWORD *)(a1 + 48), v7);
      *(_QWORD *)(a1 + 64) = 0LL;
    }
    if ( *(_BYTE *)(a1 + 76) < 2u
      && ((*(_DWORD *)MiGetSharedVm(*(_MMSUPPORT_FULL **)(a1 + 48)) & 0x40000000) != 0 || KeShouldYieldProcessor()) )
    {
      MiUnlockPoolCommitWs(a1);
      v20 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v20 <= 0xFu )
      {
        v24 = KeGetCurrentPrcb()->SchedulerAssist;
        if ( v20 == 2 )
        {
          LODWORD(v25) = 4;
        }
        else
        {
          v25 = (-1LL << (v20 + 1)) & 4;
        }
        v24[5] |= v25;
      }
      v21 = *(_KPROCESS **)(a1 + 48);
      *(_BYTE *)(a1 + 76) = v20;
      MiLockWorkingSetShared(v21);
    }
    if ( (unsigned int)MiLockPoolCommitPageTable(a1, v2) )
    {
      MiLinkPoolCommitChain(a1, v2);
      v2 = (v2 & 0xFFFFFFFFFFFFF000uLL) + 4096;
    }
    else
    {
      MiUnlockPoolCommitWs(a1);
      v16 = (v2 & 0xFFFFFFFFFFFFF000uLL) + 4088;
      if ( v16 > *(_QWORD *)(a1 + 56) )
      {
        v16 = *(_QWORD *)(a1 + 56);
      }
      ZeroedPageTables = MiMakeZeroedPageTablesEx(
                           v2,
                           v16,
                           (*(_WORD *)(a1 + 78) & 4 | 0x400u) >> 1,
                           *(_DWORD *)(a1 + 40),
                           *(_DWORD *)(a1 + 72) + 1);
      v18 = KeGetCurrentIrql();
      if ( !ZeroedPageTables )
      {
        *(_WORD *)(a1 + 78) |= 1u;
        __writecr8(2uLL);
        if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v18 <= 0xFu )
        {
          v26 = KeGetCurrentPrcb()->SchedulerAssist;
          if ( v18 != 2 )
          {
            v4 = (-1LL << (v18 + 1)) & 4;
          }
          v26[5] |= v4;
        }
        v27 = *(_KPROCESS **)(a1 + 48);
        *(_BYTE *)(a1 + 76) = v18;
        MiLockWorkingSetShared(v27);
        break;
      }
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v18 <= 0xFu )
      {
        v22 = KeGetCurrentPrcb()->SchedulerAssist;
        if ( v18 == 2 )
        {
          LODWORD(v23) = 4;
        }
        else
        {
          v23 = (-1LL << (v18 + 1)) & 4;
        }
        v22[5] |= v23;
      }
      v19 = *(_KPROCESS **)(a1 + 48);
      *(_BYTE *)(a1 + 76) = v18;
      MiLockWorkingSetShared(v19);
    }
  }
  MiFillPoolCommitPageTable(a1);
  MiUnlockPoolCommitWs(a1);
  v8 = *(_WORD *)(a1 + 78);
  v9 = v8;
  if ( (v8 & 1) != 0 )
  {
    if ( (v8 & 2) == 0 )
    {
      v28 = (*(_QWORD *)a1 >> 9) & 0x7FFFFFFFF8LL;
      if ( v2 != v28 - 0x98000000000LL )
      {
        v29 = (v8 >> 2) & 1;
        v30 = (v9 >> 2) & 1 | 2;
        if ( (v9 & 0x100) == 0 )
        {
          v30 = v29;
        }
        MiClearNonPagedPtes(*(_QWORD *)a1, (__int64)(v2 - v28 + 0x98000000000LL) >> 3, 0x4000u, v30);
      }
    }
    v6 = -1073741670;
  }
  else
  {
    if ( (v8 & 0x104) == 0 && (BYTE4(PerfGlobalGroupMask[0]) & 1) != 0 )
    {
      MiLogPerfMemoryRangeEvent(*(_QWORD *)a1, 0LL, 0xBu, *(_QWORD *)(a1 + 8));
    }
    v10 = *(_DWORD *)(a1 + 40);
    v11 = *(_QWORD *)(a1 + 24);
    switch ( v10 )
    {
      case 5:
        v15 = v11 + _InterlockedExchangeAdd64(&qword_140C65548, v11);
        if ( v15 >= MiState[0] || MiState[0] - v15 < 0x300 )
        {
          MiFreeExcessSegments();
        }
        break;
      case 6:
        _InterlockedExchangeAdd64(&qword_140C699E8, v11);
        break;
      case 15:
        _InterlockedExchangeAdd64(&qword_140C65550, v11);
        break;
      default:
        _InterlockedExchangeAdd64(0LL, v11);
        break;
    }
  }
  MiReturnExcessPoolCommit(a1);
  return v6;
}

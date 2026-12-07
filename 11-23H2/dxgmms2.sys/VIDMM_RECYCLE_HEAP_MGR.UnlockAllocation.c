/*
 * XREFs of ?UnlockAllocation@VIDMM_RECYCLE_HEAP_MGR@@UEAAXPEAX_K1E@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AddToUnlockDebounce@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?GetNextRange@VIDMM_RECYCLE_RANGE@@QEAAPEAV1@XZ
 *     ?MergeSubrangesWherePossible@VIDMM_RECYCLE_MULTIRANGE@@QEAAEE@Z
 *     ?NotifyRangeEvent@VIDMM_RECYCLE_BLOCK@@QEAAXW4RangeOp@1@PEAX@Z
 *     ?ProcessDebounceListsGlobally@VIDMM_RECYCLE_HEAP_MGR@@SAX_N@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Unlock@VIDMM_RECYCLE_RANGE@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqq_EtwWriteTransfer
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_RECYCLE_HEAP_MGR::UnlockAllocation(
        VIDMM_RECYCLE_HEAP_MGR *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5)
{
  _MDL *v8; // rcx
  struct VIDMM_RECYCLE_RANGE *NextRange; // rdi
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rbp
  __int64 v12; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8
  unsigned __int64 *v16; // rsi
  void *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  void *v20; // rcx
  __int64 v21; // [rsp+20h] [rbp-58h]
  __int64 v22; // [rsp+28h] [rbp-50h]
  DXGFASTMUTEX *v23; // [rsp+50h] [rbp-28h]
  char v24; // [rsp+58h] [rbp-20h]

  v23 = (VIDMM_RECYCLE_HEAP_MGR *)((char *)this + 1328);
  v24 = 0;
  if ( this == (VIDMM_RECYCLE_HEAP_MGR *)-1328LL )
  {
    WdLogSingleEntry1(1LL, 592LL);
    DxgkLogInternalTriageEvent(v18, 262146LL, v19, (__int64)L"m_pMutex != NULL", 592LL, 0LL, 0LL, 0LL);
  }
  DXGFASTMUTEX::Acquire(v23);
  v24 = 1;
  WdLogSingleEntry3(4LL, a2, a3, a4);
  v8 = *(_MDL **)(a2 + 184);
  NextRange = *(struct VIDMM_RECYCLE_RANGE **)(a2 + 64);
  if ( v8 )
  {
    MmUnlockPages(v8);
    IoFreeMdl(*(PMDL *)(a2 + 184));
    *(_QWORD *)(a2 + 184) = 0LL;
    *(_QWORD *)(a2 + 176) = 0LL;
  }
  v10 = *(_QWORD *)(a2 + 48) + a3;
  v11 = v10 + a4;
  while ( 1 )
  {
    if ( *((_QWORD *)NextRange + 4) < v10 )
    {
      v16 = (unsigned __int64 *)((char *)NextRange + 40);
      if ( *((_QWORD *)NextRange + 5) > v10 )
      {
        VIDMM_RECYCLE_RANGE::Unlock(NextRange);
      }
    }
    else
    {
      v12 = *((int *)NextRange + 16);
      if ( (_DWORD)v12 == 2 )
      {
        if ( (*((_DWORD *)NextRange + 23))-- == 1 )
        {
          VIDMM_RECYCLE_HEAP_MGR::AddToUnlockDebounce(
            *(VIDMM_RECYCLE_HEAP_MGR **)(*(_QWORD *)(*((_QWORD *)NextRange + 9) + 32LL) + 8LL),
            NextRange);
          WdLogSingleEntry3(4LL, (__int64)NextRange, *((int *)NextRange + 16), 3LL);
          if ( (byte_1C0076A42 & 2) != 0 )
          {
            LODWORD(v22) = 3;
            LODWORD(v21) = *((_DWORD *)NextRange + 16);
            McTemplateK0pqq_EtwWriteTransfer(v14, &EventRecycleRangeTransition, v15, NextRange, v21, v22);
          }
          VIDMM_RECYCLE_BLOCK::NotifyRangeEvent(*((_QWORD *)NextRange + 9), 2, (__int64)NextRange);
          *((_DWORD *)NextRange + 16) = 3;
        }
      }
      else
      {
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 52LL, 3LL, v12, 0LL);
      }
      v16 = (unsigned __int64 *)((char *)NextRange + 40);
    }
    if ( *v16 >= v11 )
    {
      break;
    }
    NextRange = VIDMM_RECYCLE_RANGE::GetNextRange(NextRange);
  }
  --*(_DWORD *)(a2 + 92);
  if ( a5 )
  {
    v20 = *(void **)(a2 + 104);
    *(_BYTE *)(a2 + 129) = 0;
    if ( v20 )
    {
      ExFreePoolWithTag(v20, 0);
      *(_QWORD *)(a2 + 104) = 0LL;
    }
  }
  else
  {
    v17 = *(void **)(a2 + 96);
    *(_BYTE *)(a2 + 128) = 0;
    if ( v17 )
    {
      ExFreePoolWithTag(v17, 0);
      *(_QWORD *)(a2 + 96) = 0LL;
    }
  }
  if ( !*(_DWORD *)(a2 + 92) )
  {
    *(_DWORD *)(a2 + 216) = 3;
  }
  VIDMM_RECYCLE_MULTIRANGE::MergeSubrangesWherePossible((VIDMM_RECYCLE_MULTIRANGE *)a2);
  if ( v24 )
  {
    v24 = 0;
    DXGFASTMUTEX::Release(v23);
  }
  if ( (__int64)VIDMM_RECYCLE_HEAP_MGR::_GlobalOutstandingDebouncedDecommit >= (__int64)((unsigned __int64)(unsigned int)dword_1C00764A0 << 20)
    || VIDMM_RECYCLE_HEAP_MGR::_GlobalOutstandingDebouncedUnlock >= (__int64)((unsigned __int64)(unsigned int)dword_1C00764A4 << 20) )
  {
    VIDMM_RECYCLE_HEAP_MGR::ProcessDebounceListsGlobally(1);
  }
}

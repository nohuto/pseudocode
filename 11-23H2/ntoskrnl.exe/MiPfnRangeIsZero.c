/*
 * XREFs of MiPfnRangeIsZero
 * Callers:
 *     MiFreedUnusedPfnPagesWorker
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MI_IS_PHYSICAL_ADDRESS
 *     MI_READ_PTE_LOCK_FREE
 *     MiClearSystemAccessBits
 *     MiDemoteValidLargePageOneLevel
 *     MiFreeLargeZeroPages
 *     MiGetContainingPageTable
 *     MiGetLeafVa
 *     MiInitializeLargePfnList
 *     MiPreparePfnDatabasePageForFree
 *     MiReplacePfnWithGapMapping
 *     MiReturnCommit
 */

void __fastcall MiPfnRangeIsZero(unsigned __int64 LeafVa, unsigned __int64 a2)
{
  unsigned __int64 v4; // rdi
  int v5; // eax
  int v6; // esi
  unsigned __int64 v7; // rbx
  __int64 v8; // r12
  __int64 v9; // r14
  int v10; // ebp
  __int64 v11; // rax
  _QWORD *v12; // rdx
  _QWORD *v13; // rax
  _QWORD *v14; // rcx
  unsigned __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  struct _KPRCB *CurrentPrcb; // r9
  unsigned __int64 v19; // r8
  __int64 CachedResidentAvailable; // rdx
  bool v21; // zf
  signed __int32 v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rdx
  unsigned __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // [rsp+28h] [rbp-B0h] BYREF
  _QWORD v28[12]; // [rsp+30h] [rbp-A8h] BYREF

  memset(v28, 0, sizeof(v28));
  if ( a2 > MmPfnDatabase + (MxPfnAllocation << 12) )
  {
    a2 = MmPfnDatabase + (MxPfnAllocation << 12);
  }
  if ( LeafVa >= a2 )
  {
    return;
  }
  MiInitializeLargePfnList(v28);
  v4 = 0LL;
  do
  {
    v5 = MI_IS_PHYSICAL_ADDRESS(LeafVa);
    v6 = v5;
    v7 = ((LeafVa >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v8 = 1LL;
    LODWORD(v9) = 3;
    if ( v5 > 0 )
    {
      v23 = (unsigned int)v5;
      do
      {
        LODWORD(v9) = v9 - 1;
        v7 = ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        --v23;
      }
      while ( v23 );
      if ( (_DWORD)v9 != 3 )
      {
        v9 = (unsigned int)(v9 - 1);
        v8 = MiLargePageSizes[v9];
      }
    }
    if ( (((v8 << 12) - 1) & LeafVa) == 0 && a2 - LeafVa >= v8 << 12 )
    {
      if ( (*(_BYTE *)v7 & 0x20) != 0 && ((unsigned __int8)(1 << v5) & (unsigned __int8)byte_140C65B4F) != 0 )
      {
        v24 = 512 - ((v7 >> 3) & 0x1FF);
        v25 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        if ( v5 > 0 )
        {
          v26 = (unsigned int)v5;
          do
          {
            v25 = ((v25 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
            --v26;
          }
          while ( v26 );
        }
        if ( ((v25 ^ v7) & 0xFFFFFFFFF000LL) == 0 )
        {
          v24 = (__int64)(v25 - v7) >> 3;
        }
        MiClearSystemAccessBits(v7, v24, v5);
      }
      v10 = v6;
      while ( v6 < 4 )
      {
        v11 = MI_READ_PTE_LOCK_FREE(v7);
        v27 = v11;
        if ( v6 != v10 && (v11 & 0x20) != 0 && ((unsigned __int8)(1 << v6) & (unsigned __int8)byte_140C65B4F) != 0 )
        {
          MiClearSystemAccessBits(v7, 1LL, 0);
        }
        MiPreparePfnDatabasePageForFree(v7, v6, v9);
        v4 += v8;
        v12 = (_QWORD *)(48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v27) >> 12) & 0xFFFFFFFFFFLL)
                       - 0x220000000000LL);
        v13 = &v28[3 * (unsigned int)v9];
        v14 = (_QWORD *)v13[1];
        if ( (_QWORD *)*v14 != v13 )
        {
          __fastfail(3u);
        }
        v12[1] = v14;
        *v12 = v13;
        *v14 = v12;
        v13[1] = v12;
        MiReplacePfnWithGapMapping((volatile signed __int64 *)v7, v6);
        if ( (*(_QWORD *)(48 * MiGetContainingPageTable(v7 & 0xFFFFFFFFFFFFF000uLL) - 0x220000000000LL + 24) & 0x3FFFFFFFFFFFFFFFLL) != 1 )
        {
          v7 += 8LL;
          break;
        }
        v8 = 1LL;
        LODWORD(v9) = 3;
        v7 = ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        ++v6;
      }
      v15 = v7;
      goto LABEL_16;
    }
    if ( !(unsigned int)MiDemoteValidLargePageOneLevel(LeafVa) )
    {
      v15 = v7 + 8;
LABEL_16:
      LeafVa = MiGetLeafVa(v15);
    }
  }
  while ( LeafVa < a2 );
  MiFreeLargeZeroPages((unsigned __int64)MiSystemPartition, (__int64)v28, 0);
  MiReturnCommit((__int64)MiSystemPartition, v4, v16, v17);
  CurrentPrcb = KeGetCurrentPrcb();
  v19 = v4;
  CachedResidentAvailable = (int)CurrentPrcb->CachedResidentAvailable;
  if ( (_DWORD)CachedResidentAvailable != -1 )
  {
    if ( v4 + CachedResidentAvailable <= 0x100 )
    {
      do
      {
        if ( v4 >= 0x80000 )
        {
          break;
        }
        v22 = _InterlockedCompareExchange(
                (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                CachedResidentAvailable + v4,
                CachedResidentAvailable);
        v21 = (_DWORD)CachedResidentAvailable == v22;
        LODWORD(CachedResidentAvailable) = v22;
        if ( v21 )
        {
          goto LABEL_22;
        }
      }
      while ( v22 != -1 && v4 + v22 <= 0x100 );
    }
    if ( (int)CachedResidentAvailable > 192
      && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                              (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                              192,
                                              CachedResidentAvailable) )
    {
      v19 = v4 + (int)CachedResidentAvailable - 192;
    }
  }
  if ( v19 )
  {
    _InterlockedExchangeAdd64(&qword_140C6F880, v19);
  }
LABEL_22:
  _InterlockedExchangeAdd64(&qword_140C69A98, -(__int64)v4);
}

/*
 * XREFs of MiUnlockPageTableCharges
 * Callers:
 *     MiCopyOnWrite
 *     MiDemoteCombinedPte
 *     MiProbeUnlockPage
 *     MiUnlockPageTableRange
 *     MiUnlockPhysicalPageByVa
 *     MiUnlockWsle
 *     NtLockVirtualMemory
 * Callees:
 *     KeBugCheckEx
 *     KeYieldProcessorEx
 *     MiIsLowestPageTablePage
 *     MiPfnShareCountIsZero
 *     MiReturnCommit
 */

void __fastcall MiUnlockPageTableCharges(__int64 BugCheckParameter2, int a2)
{
  __int64 v2; // rbp
  ULONG_PTR v3; // rbx
  int v4; // esi
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // r14
  __int64 v7; // r15
  __int64 v8; // r15
  __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  struct _KPRCB *CurrentPrcb; // r8
  __int64 CachedResidentAvailable; // rdx
  bool v13; // zf
  signed __int32 v14; // eax
  int v15; // [rsp+78h] [rbp+10h] BYREF

  v2 = 0LL;
  v3 = BugCheckParameter2;
  if ( a2 == 2 )
  {
    v4 = 3;
    if ( !MiIsLowestPageTablePage(BugCheckParameter2) )
    {
      goto LABEL_37;
    }
  }
  else
  {
    v4 = a2 != 0 ? 1 : 4;
  }
  if ( (*(_QWORD *)(v3 + 24) & 0x3FFFFFFFFFFFFFFFuLL) < 0x10000 )
  {
LABEL_37:
    KeBugCheckEx(
      0x1Au,
      0x41791uLL,
      v3,
      *(_QWORD *)(v3 + 8) | 0x8000000000000000uLL,
      *(_QWORD *)(v3 + 24) & 0x3FFFFFFFFFFFFFFFLL);
  }
  v5 = 0LL;
  v6 = 0LL;
  while ( 1 )
  {
    v7 = *(_QWORD *)(v3 + 40);
    v15 = 0;
    v8 = v7 & 0xFFFFFFFFFFLL;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v3 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v15);
      }
      while ( *(__int64 *)(v3 + 24) < 0 );
    }
    v9 = *(_QWORD *)(v3 + 24) ^ ((*(_QWORD *)(v3 + 24) - 0x10000LL) ^ *(_QWORD *)(v3 + 24)) & 0x3FFFFFFFFFFFFFFFLL;
    *(_QWORD *)(v3 + 24) = v9;
    v10 = v9 & 0x3FFFFFFFFFFFFFFFLL;
    if ( v10 >= 0x10000 )
    {
      break;
    }
    if ( !v2 )
    {
      v2 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v3 + 40) >> 43) & 0x3FFLL));
    }
    ++v5;
    if ( !v10 && (unsigned int)MiPfnShareCountIsZero(v3, 0LL) != 3 )
    {
      ++v6;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v3 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( !--v4 )
    {
      goto LABEL_8;
    }
    v3 = 48 * v8 - 0x220000000000LL;
  }
  _InterlockedAnd64((volatile signed __int64 *)(v3 + 24), 0x7FFFFFFFFFFFFFFFuLL);
LABEL_8:
  if ( v5 )
  {
    if ( (_UNKNOWN *)v2 == &MiSystemPartition )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      CachedResidentAvailable = (int)CurrentPrcb->CachedResidentAvailable;
      if ( (_DWORD)CachedResidentAvailable != -1 )
      {
        if ( v5 + CachedResidentAvailable <= 0x100 && v5 < 0x80000 )
        {
          do
          {
            v14 = _InterlockedCompareExchange(
                    (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                    CachedResidentAvailable + v5,
                    CachedResidentAvailable);
            v13 = (_DWORD)CachedResidentAvailable == v14;
            LODWORD(CachedResidentAvailable) = v14;
            if ( v13 )
            {
              goto LABEL_9;
            }
          }
          while ( v14 != -1 && v5 + v14 <= 0x100 );
        }
        if ( (int)CachedResidentAvailable > 192
          && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                                  (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                                  192,
                                                  CachedResidentAvailable) )
        {
          v5 += (int)CachedResidentAvailable - 192;
        }
        if ( !v5 )
        {
          goto LABEL_9;
        }
      }
    }
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v2 + 17280), v5);
  }
LABEL_9:
  if ( v6 )
  {
    MiReturnCommit(v2, v6);
  }
}

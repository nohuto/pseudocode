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

void __fastcall MiUnlockPageTableCharges(__int64 BugCheckParameter2, int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  ULONG_PTR v5; // rbx
  int v6; // esi
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // r14
  __int64 CurrentPrcb; // r8
  __int64 v10; // r15
  __int64 v11; // r15
  __int64 v12; // rdx
  unsigned __int64 v13; // rdx
  __int64 v14; // rdx
  bool v15; // zf
  signed __int32 v16; // eax
  int IsZero; // eax
  int v18; // [rsp+78h] [rbp+10h] BYREF

  v4 = 0LL;
  v5 = BugCheckParameter2;
  if ( a2 == 2 )
  {
    v6 = 3;
    if ( !MiIsLowestPageTablePage(BugCheckParameter2) )
    {
      goto LABEL_37;
    }
  }
  else
  {
    v6 = a2 != 0 ? 1 : 4;
  }
  if ( (*(_QWORD *)(v5 + 24) & 0x3FFFFFFFFFFFFFFFuLL) < 0x10000 )
  {
LABEL_37:
    KeBugCheckEx(
      0x1Au,
      0x41791uLL,
      v5,
      *(_QWORD *)(v5 + 8) | 0x8000000000000000uLL,
      *(_QWORD *)(v5 + 24) & 0x3FFFFFFFFFFFFFFFLL);
  }
  v7 = 0LL;
  v8 = 0LL;
  CurrentPrcb = 0x7FFFFFFFFFFFFFFFLL;
  while ( 1 )
  {
    v10 = *(_QWORD *)(v5 + 40);
    v18 = 0;
    v11 = v10 & 0xFFFFFFFFFFLL;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 24), 0x3FuLL) )
    {
      do
      {
        do
        {
          KeYieldProcessorEx(&v18);
        }
        while ( *(__int64 *)(v5 + 24) < 0 );
      }
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 24), 0x3FuLL) );
      CurrentPrcb = 0x7FFFFFFFFFFFFFFFLL;
    }
    v12 = *(_QWORD *)(v5 + 24) ^ ((*(_QWORD *)(v5 + 24) - 0x10000LL) ^ *(_QWORD *)(v5 + 24)) & 0x3FFFFFFFFFFFFFFFLL;
    *(_QWORD *)(v5 + 24) = v12;
    v13 = v12 & 0x3FFFFFFFFFFFFFFFLL;
    if ( v13 >= 0x10000 )
    {
      break;
    }
    if ( !v4 )
    {
      v4 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v5 + 40) >> 43) & 0x3FFLL));
    }
    ++v7;
    if ( !v13 )
    {
      IsZero = MiPfnShareCountIsZero(v5, 0LL);
      CurrentPrcb = 0x7FFFFFFFFFFFFFFFLL;
      if ( IsZero != 3 )
      {
        ++v8;
      }
    }
    _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( !--v6 )
    {
      goto LABEL_8;
    }
    v5 = 48 * v11 - 0x220000000000LL;
  }
  _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
LABEL_8:
  if ( v7 )
  {
    if ( (_UNKNOWN *)v4 == &MiSystemPartition )
    {
      CurrentPrcb = (__int64)KeGetCurrentPrcb();
      v14 = *(int *)(CurrentPrcb + 34460);
      if ( (_DWORD)v14 != -1 )
      {
        a4 = 256LL;
        if ( v7 + v14 <= 0x100 && v7 < 0x80000 )
        {
          do
          {
            v16 = _InterlockedCompareExchange((volatile signed __int32 *)(CurrentPrcb + 34460), v14 + v7, v14);
            v15 = (_DWORD)v14 == v16;
            LODWORD(v14) = v16;
            if ( v15 )
            {
              goto LABEL_9;
            }
          }
          while ( v16 != -1 && v7 + v16 <= 0x100 );
        }
        if ( (int)v14 > 192
          && (_DWORD)v14 == _InterlockedCompareExchange((volatile signed __int32 *)(CurrentPrcb + 34460), 192, v14) )
        {
          v7 += (int)v14 - 192;
        }
        if ( !v7 )
        {
          goto LABEL_9;
        }
      }
    }
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v4 + 17280), v7);
  }
LABEL_9:
  if ( v8 )
  {
    MiReturnCommit(v4, v8, CurrentPrcb, a4);
  }
}

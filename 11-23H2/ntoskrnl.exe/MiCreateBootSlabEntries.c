/*
 * XREFs of MiCreateBootSlabEntries
 * Callers:
 *     MiCreateKernelHalSlabRange
 *     MiCreateSlabAllocationsFromLoaderBlock
 * Callees:
 *     KeBugCheckEx
 *     MiAllocatePool
 *     MiInsertSlabEntry
 *     MiReturnCommit
 *     MiUpdateLargePageBitMap
 *     MiUpdatePageFileHighInPte
 *     RtlSetAllBits
 */

__int64 __fastcall MiCreateBootSlabEntries(__int64 a1, unsigned __int64 a2, __int64 a3, int a4)
{
  int v4; // ebx
  __int64 v5; // r12
  unsigned __int64 v6; // rsi
  __int64 v8; // r13
  RTL_BITMAP *Pool; // rax
  __int64 v10; // rdi
  __int64 v11; // r8
  __int64 v12; // r9
  _DWORD *v13; // r10
  int v14; // eax
  __int64 v15; // r14
  __int64 *v17; // r11
  int v18; // ebx
  __int64 v19; // rbp
  __int64 updated; // rax
  unsigned __int64 v21; // rbx
  struct _KPRCB *CurrentPrcb; // r9
  unsigned __int64 v23; // r8
  __int64 CachedResidentAvailable; // rdx
  bool v25; // zf
  signed __int32 v26; // eax

  v4 = a4;
  v5 = a3;
  v6 = a2;
  if ( !a3 )
  {
    return 0LL;
  }
  v8 = 48 * a2 - 0x21FFFFFFFFF0LL;
  while ( 1 )
  {
    Pool = (RTL_BITMAP *)MiAllocatePool(64LL, 0x90uLL, 0x6553694Du);
    v10 = (__int64)Pool;
    if ( !Pool )
    {
      return 3221225626LL;
    }
    Pool[2].Buffer = (unsigned int *)a1;
    Pool[3].SizeOfBitMap = 512;
    Pool[3].Buffer = &Pool[4].SizeOfBitMap;
    *(_QWORD *)&Pool[2].SizeOfBitMap = v6 + 511;
    Pool[1].Buffer = (unsigned int *)v6;
    RtlSetAllBits(Pool + 3);
    v13 = (_DWORD *)(v10 + 140);
    if ( v4 )
    {
      *v13 |= 3u;
    }
    v14 = dword_140C6F46C;
    if ( _bittest(&v14, *(_DWORD *)(a1 + 80)) )
    {
      *v13 |= 2u;
    }
    v15 = 0LL;
    if ( *(_DWORD *)(a1 + 80) <= 3u )
    {
      v17 = (__int64 *)v8;
      v18 = 512;
      v8 += 24576LL;
      do
      {
        v19 = v15;
        if ( !*(v17 - 1) )
        {
          updated = MiUpdatePageFileHighInPte(*v17, (*v13 & 2) != 0 ? 7LL : 3LL);
          *v17 = updated;
          ++v15;
          --qword_140C69A70;
          if ( (_DWORD)v12 )
          {
            v15 = v19;
          }
        }
        v17 += 6;
        --v18;
      }
      while ( v18 );
    }
    if ( (*v13 & 1) != 0 )
    {
      qword_140C6FAD0 += 512LL;
    }
    if ( (*v13 & 2) != 0 )
    {
      goto LABEL_12;
    }
    v21 = 512 - v15;
    if ( v15 != 512 )
    {
      MiReturnCommit((__int64)MiSystemPartition, 512 - v15, v11, v12);
      CurrentPrcb = KeGetCurrentPrcb();
      v23 = 512 - v15;
      CachedResidentAvailable = (int)CurrentPrcb->CachedResidentAvailable;
      if ( (_DWORD)CachedResidentAvailable == -1 )
      {
        goto LABEL_32;
      }
      if ( v21 + CachedResidentAvailable <= 0x100 && v21 < 0x80000 )
      {
        do
        {
          v26 = _InterlockedCompareExchange(
                  (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                  CachedResidentAvailable + v21,
                  CachedResidentAvailable);
          v25 = (_DWORD)CachedResidentAvailable == v26;
          LODWORD(CachedResidentAvailable) = v26;
          if ( v25 )
          {
            goto LABEL_33;
          }
        }
        while ( v26 != -1 && v21 + v26 <= 0x100 );
      }
      if ( (int)CachedResidentAvailable > 192
        && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                                (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                                192,
                                                CachedResidentAvailable) )
      {
        v23 = v21 + (int)CachedResidentAvailable - 192;
      }
      if ( v23 )
      {
LABEL_32:
        _InterlockedExchangeAdd64(&qword_140C6F880, v23);
      }
LABEL_33:
      qword_140C69A68 -= v21;
    }
    qword_140C6FAD8 += v15;
LABEL_12:
    if ( _bittest64((const signed __int64 *)qword_140C6F430, v6 >> 9) )
    {
      KeBugCheckEx(0x1Au, 0x3030311uLL, *(_QWORD *)(v10 + 24), *(int *)(a1 + 80), 0LL);
    }
    _bittestandset64((signed __int64 *)qword_140C6F430, v6 >> 9);
    MiUpdateLargePageBitMap((unsigned __int64)MiSystemPartition, v6, 0x200uLL, 1u, 0);
    MiInsertSlabEntry((__int64)MiSystemPartition, a1, v10, 0);
    v4 = a4;
    v6 += 512LL;
    v5 -= 512LL;
    if ( !v5 )
    {
      return 0LL;
    }
  }
}

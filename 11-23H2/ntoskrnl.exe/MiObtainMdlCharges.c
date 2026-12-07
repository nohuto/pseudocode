/*
 * XREFs of MiObtainMdlCharges
 * Callers:
 *     MiAllocatePagesForMdl
 * Callees:
 *     MiAcquireNonPagedResources
 *     MiAllocatePool
 *     MiReturnCommit
 */

__int64 __fastcall MiObtainMdlCharges(__int64 a1)
{
  unsigned __int64 v1; // rbx
  __int64 v2; // rax
  unsigned __int64 v3; // rsi
  int v5; // r15d
  unsigned __int64 v6; // rbp
  _WORD *Pool; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned __int64 v10; // rbp
  unsigned __int64 v12; // rcx
  volatile signed __int64 *v13; // rbp
  unsigned __int64 v14; // r8
  struct _KPRCB *CurrentPrcb; // r9
  __int64 CachedResidentAvailable; // rdx
  bool v17; // zf
  signed __int32 v18; // eax
  __int64 v19; // rcx
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // rdx
  int v25; // ecx
  __int64 v26; // rdx

  v1 = *(_QWORD *)(a1 + 32);
  LODWORD(v2) = *(_DWORD *)(a1 + 56);
  v3 = v1 >> 4;
  v5 = 0;
  if ( !(v1 >> 4) )
  {
    v3 = 1LL;
  }
  if ( (v2 & 0x40) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 24);
LABEL_5:
    v5 = 1;
    goto LABEL_6;
  }
  if ( (v2 & 0x20) != 0 )
  {
    v12 = *(_QWORD *)(a1 + 24);
    if ( v12 )
    {
      v3 = v12;
      goto LABEL_5;
    }
  }
  while ( 1 )
  {
LABEL_6:
    if ( (v2 & 0x400) == 0 && (int)MiAcquireNonPagedResources(*(void **)a1, v1, *(_QWORD *)(a1 + 40), 2LL) < 0 )
    {
      goto LABEL_30;
    }
    v6 = v1 / *(_QWORD *)(a1 + 48);
    if ( (*(_DWORD *)(a1 + 84) & 1) != 0 )
    {
      break;
    }
    Pool = MiAllocatePool(64LL, 8 * v6 + 48, 0x69646D4Du);
    if ( Pool )
    {
      goto LABEL_10;
    }
    if ( (*(_DWORD *)(a1 + 56) & 0x400) == 0 )
    {
      v13 = *(volatile signed __int64 **)a1;
      MiReturnCommit(*(_QWORD *)a1, v1, v8, v9);
      v14 = v1;
      if ( v13 != (volatile signed __int64 *)&MiSystemPartition )
      {
        goto LABEL_28;
      }
      CurrentPrcb = KeGetCurrentPrcb();
      CachedResidentAvailable = (int)CurrentPrcb->CachedResidentAvailable;
      if ( (_DWORD)CachedResidentAvailable == -1 )
      {
        goto LABEL_28;
      }
      if ( v1 + CachedResidentAvailable > 0x100 || v1 >= 0x80000 )
      {
LABEL_25:
        if ( (int)CachedResidentAvailable > 192
          && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                                  (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                                  192,
                                                  CachedResidentAvailable) )
        {
          v14 = v1 + (int)CachedResidentAvailable - 192;
        }
LABEL_28:
        if ( v14 )
        {
          _InterlockedExchangeAdd64(v13 + 2160, v14);
        }
        goto LABEL_30;
      }
      while ( 1 )
      {
        v18 = _InterlockedCompareExchange(
                (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                v1 + CachedResidentAvailable,
                CachedResidentAvailable);
        v17 = (_DWORD)CachedResidentAvailable == v18;
        LODWORD(CachedResidentAvailable) = v18;
        if ( v17 )
        {
          break;
        }
        if ( v18 == -1 || v1 + v18 > 0x100 )
        {
          goto LABEL_25;
        }
      }
    }
LABEL_30:
    if ( (*(_DWORD *)(a1 + 56) & 4) != 0 )
    {
      return 3221225626LL;
    }
    v19 = *(_QWORD *)(*(_QWORD *)a1 + 17280LL);
    if ( v19 <= 0 )
    {
      return 3221225626LL;
    }
    v20 = *(_QWORD *)(a1 + 40);
    if ( v19 <= v20 )
    {
      return 3221225626LL;
    }
    v21 = *(_QWORD *)(*(_QWORD *)a1 + 17576LL);
    v22 = v19 - v20;
    v23 = *(_QWORD *)(*(_QWORD *)a1 + 17816LL);
    if ( v21 < v23 )
    {
      v24 = v23 - v21;
      if ( v24 < v22 )
      {
        v22 = v24;
      }
    }
    if ( v1 <= v22 )
    {
      if ( v1 <= v3 )
      {
        if ( v5 || v3 == 1 )
        {
          return 3221225626LL;
        }
        while ( v1 < v3 )
        {
          v3 >>= 1;
        }
        if ( !v3 )
        {
          v3 = 1LL;
        }
      }
      v1 -= v3;
    }
    else
    {
      v1 = v22;
    }
    v25 = *(_DWORD *)(a1 + 56);
    if ( (v25 & 0x40) != 0 )
    {
      v2 = *(_QWORD *)(a1 + 24) - 1LL;
    }
    else
    {
      LOWORD(v2) = *(_DWORD *)(a1 + 56);
      if ( (v25 & 0x20) == 0 )
      {
        goto LABEL_53;
      }
      v26 = *(_QWORD *)(a1 + 24);
      if ( !v26 )
      {
        goto LABEL_53;
      }
      v2 = v26 - 1;
    }
    v1 &= ~v2;
    LOWORD(v2) = *(_DWORD *)(a1 + 56);
LABEL_53:
    if ( !v1 )
    {
      return 3221225626LL;
    }
  }
  Pool = *(_WORD **)(a1 + 64);
LABEL_10:
  v10 = v6 << 12;
  *(_QWORD *)Pool = 0LL;
  Pool[5] = 0;
  Pool[4] = 8 * ((v10 >> 12) + 6);
  *((_QWORD *)Pool + 4) = 0LL;
  *((_QWORD *)Pool + 5) = (unsigned int)v10;
  *(_QWORD *)(a1 + 32) = v1;
  *(_QWORD *)(a1 + 64) = Pool;
  if ( *(_UNKNOWN **)a1 == &MiSystemPartition && (*(_DWORD *)(a1 + 56) & 0x400) == 0 )
  {
    _InterlockedExchangeAdd64(&qword_140C69A70, v1);
  }
  return 0LL;
}

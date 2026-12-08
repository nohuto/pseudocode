/*
 * XREFs of MiReplenishLocalCommit
 * Callers:
 *     MiChargeCommit
 * Callees:
 *     MiSyncCommitSignals
 */

int __fastcall MiReplenishLocalCommit(__int64 a1, struct _KPRCB *a2, unsigned __int64 a3, __int64 a4)
{
  unsigned __int64 v5; // rsi
  signed __int64 v8; // rax
  unsigned __int64 v9; // rax
  unsigned __int64 *v10; // rdx
  unsigned __int64 v11; // rax
  __int64 CachedCommit; // r8
  unsigned __int64 i; // rax
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // r8

  v5 = a3 + a4;
  v8 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 17576), a3 + a4, a3);
  if ( a3 == v8 )
  {
    v9 = *(_QWORD *)(a1 + 16416);
    if ( v5 >= v9 && a3 < v9
      || (v10 = (unsigned __int64 *)(a1 + 16408), v11 = *(_QWORD *)(a1 + 16408), v5 >= v11) && a3 < v11 )
    {
      MiSyncCommitSignals(a1, 0);
      v10 = (unsigned __int64 *)(a1 + 16408);
    }
    if ( v5 > *(_QWORD *)(a1 + 0x4000) )
    {
      *(_QWORD *)(a1 + 0x4000) = v5;
    }
    _m_prefetchw((const void *)&a2->CachedCommit);
    CachedCommit = a2->CachedCommit;
    for ( i = a4 + CachedCommit; i <= 0x200; i = (int)v8 + a4 )
    {
      LODWORD(v8) = _InterlockedCompareExchange(
                      (volatile signed __int32 *)&a2->CachedCommit,
                      a4 + CachedCommit,
                      CachedCommit);
      if ( (int)v8 == CachedCommit )
      {
        return v8;
      }
      CachedCommit = (int)v8;
    }
    v14 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 17576), -a4);
    v15 = *(_QWORD *)(a1 + 16416);
    if ( v14 >= v15 && v14 - a4 < v15 || (LODWORD(v8) = v14 - a4, v14 - a4 < *v10) && v14 >= *v10 )
    {
      LODWORD(v8) = MiSyncCommitSignals(a1, 0);
    }
  }
  return v8;
}

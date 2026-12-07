/*
 * XREFs of MiGetFileHashPage
 * Callers:
 *     MiMapPageFileHash
 * Callees:
 *     MiAcquireNonPagedResources
 *     MiGetPage
 *     MiReturnCommit
 */

__int64 __fastcall MiGetFileHashPage(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  unsigned __int64 v3; // rbx
  __int64 Page; // rsi
  __int64 v6; // r8
  __int64 v7; // r9
  struct _KPRCB *CurrentPrcb; // r8
  __int64 CachedResidentAvailable; // rdx
  bool v10; // zf
  signed __int32 v11; // eax

  v2 = *(_QWORD *)(a1 + 248);
  v3 = 1LL;
  if ( (int)MiAcquireNonPagedResources((void *)v2, 1uLL, 128LL, 2LL) >= 0 )
  {
    Page = MiGetPage(v2, a2, 770);
    if ( Page == -1 )
    {
      ++dword_140C68014;
      MiReturnCommit(v2, 1uLL, v6, v7);
      if ( (unsigned __int16 *)v2 != MiSystemPartition )
      {
        goto LABEL_13;
      }
      CurrentPrcb = KeGetCurrentPrcb();
      CachedResidentAvailable = (int)CurrentPrcb->CachedResidentAvailable;
      if ( (_DWORD)CachedResidentAvailable == -1 )
      {
        goto LABEL_13;
      }
      if ( (unsigned __int64)(CachedResidentAvailable + 1) <= 0x100 )
      {
        do
        {
          v11 = _InterlockedCompareExchange(
                  (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                  CachedResidentAvailable + 1,
                  CachedResidentAvailable);
          v10 = (_DWORD)CachedResidentAvailable == v11;
          LODWORD(CachedResidentAvailable) = v11;
          if ( v10 )
          {
            return Page;
          }
        }
        while ( v11 != -1 && (unsigned __int64)(v11 + 1LL) <= 0x100 );
      }
      if ( (int)CachedResidentAvailable > 192
        && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                                (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                                192,
                                                CachedResidentAvailable) )
      {
        v3 = (int)CachedResidentAvailable - 192 + 1LL;
      }
      if ( v3 )
      {
LABEL_13:
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v2 + 17280), v3);
      }
    }
    else
    {
      _InterlockedAdd64(&qword_140C6A2E8, 1uLL);
    }
    return Page;
  }
  ++dword_140C68014;
  return -1LL;
}

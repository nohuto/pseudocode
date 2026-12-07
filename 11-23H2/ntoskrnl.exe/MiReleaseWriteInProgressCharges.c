/*
 * XREFs of MiReleaseWriteInProgressCharges
 * Callers:
 *     MiAddPageToInsertList
 *     MiBuildMappedCluster
 *     MiFreeModWriterEntry
 *     MiGatherPagefilePages
 *     MiInsertPagesInList
 *     MiUnlockMdlWritePages
 *     MiWriteComplete
 *     MmUnmapViewInSystemCache
 * Callees:
 *     MiReturnCommit
 */

unsigned __int64 __fastcall MiReleaseWriteInProgressCharges(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 result; // rax
  struct _KPRCB *CurrentPrcb; // r10
  __int64 CachedResidentAvailable; // rdx
  bool v9; // zf

  v4 = a2;
  if ( (_DWORD)a3 )
  {
    MiReturnCommit(a1, a2, a3, a4);
    result = (unsigned __int64)&MiSystemPartition;
    if ( (_UNKNOWN *)a1 == &MiSystemPartition )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      CachedResidentAvailable = (int)CurrentPrcb->CachedResidentAvailable;
      if ( (_DWORD)CachedResidentAvailable != -1 )
      {
        result = v4 + CachedResidentAvailable;
        if ( v4 + CachedResidentAvailable <= 0x100 && v4 < 0x80000 )
        {
          while ( 1 )
          {
            result = (unsigned int)_InterlockedCompareExchange(
                                     (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                     CachedResidentAvailable + v4,
                                     CachedResidentAvailable);
            v9 = (_DWORD)CachedResidentAvailable == (_DWORD)result;
            CachedResidentAvailable = (int)result;
            if ( v9 )
            {
              return result;
            }
            if ( (_DWORD)result != -1 )
            {
              result = v4 + (int)result;
              if ( v4 + CachedResidentAvailable <= 0x100 )
              {
                continue;
              }
            }
            goto LABEL_8;
          }
        }
        goto LABEL_8;
      }
    }
LABEL_9:
    if ( v4 )
    {
      _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 17280), v4);
    }
    return result;
  }
  result = (unsigned __int64)&MiSystemPartition;
  if ( (_UNKNOWN *)a1 != &MiSystemPartition )
  {
    goto LABEL_9;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  CachedResidentAvailable = (int)CurrentPrcb->CachedResidentAvailable;
  if ( (_DWORD)CachedResidentAvailable == -1 )
  {
    goto LABEL_9;
  }
  result = v4 + CachedResidentAvailable;
  if ( v4 + CachedResidentAvailable > 0x100 || v4 >= 0x80000 )
  {
LABEL_8:
    if ( (int)CachedResidentAvailable > 192 )
    {
      result = (unsigned int)_InterlockedCompareExchange(
                               (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                               192,
                               CachedResidentAvailable);
      if ( (_DWORD)CachedResidentAvailable == (_DWORD)result )
      {
        result = (unsigned int)(CachedResidentAvailable - 192);
        v4 += (int)result;
      }
    }
    goto LABEL_9;
  }
  while ( 1 )
  {
    result = (unsigned int)_InterlockedCompareExchange(
                             (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                             CachedResidentAvailable + v4,
                             CachedResidentAvailable);
    v9 = (_DWORD)CachedResidentAvailable == (_DWORD)result;
    CachedResidentAvailable = (int)result;
    if ( v9 )
    {
      return result;
    }
    if ( (_DWORD)result != -1 )
    {
      result = v4 + (int)result;
      if ( v4 + CachedResidentAvailable <= 0x100 )
      {
        continue;
      }
    }
    goto LABEL_8;
  }
}

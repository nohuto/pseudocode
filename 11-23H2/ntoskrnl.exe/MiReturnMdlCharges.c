/*
 * XREFs of MiReturnMdlCharges
 * Callers:
 *     MiReturnMdlExcess
 * Callees:
 *     MiReturnCommit
 */

void __fastcall MiReturnMdlCharges(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v6; // r8
  struct _KPRCB *CurrentPrcb; // r9
  __int64 CachedResidentAvailable; // rdx
  bool v9; // zf
  signed __int32 v10; // eax

  MiReturnCommit(a1, a2, a3, a4);
  v6 = a2;
  if ( (_UNKNOWN *)a1 == &MiSystemPartition )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    CachedResidentAvailable = (int)CurrentPrcb->CachedResidentAvailable;
    if ( (_DWORD)CachedResidentAvailable != -1 )
    {
      if ( a2 + CachedResidentAvailable <= 0x100 && a2 < 0x80000 )
      {
        do
        {
          v10 = _InterlockedCompareExchange(
                  (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                  CachedResidentAvailable + a2,
                  CachedResidentAvailable);
          v9 = (_DWORD)CachedResidentAvailable == v10;
          LODWORD(CachedResidentAvailable) = v10;
          if ( v9 )
          {
            goto LABEL_14;
          }
        }
        while ( v10 != -1 && a2 + v10 <= 0x100 );
      }
      if ( (int)CachedResidentAvailable > 192
        && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                                (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                                192,
                                                CachedResidentAvailable) )
      {
        v6 = a2 + (int)CachedResidentAvailable - 192;
      }
    }
  }
  if ( v6 )
  {
    _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 17280), v6);
  }
  if ( (_UNKNOWN *)a1 == &MiSystemPartition )
  {
LABEL_14:
    _InterlockedExchangeAdd64(&qword_140C69A70, -(__int64)a2);
  }
}

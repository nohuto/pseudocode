/*
 * XREFs of MiReturnPoolCharges
 * Callers:
 *     MiGetPoolPages
 *     MiInitializePoolCommitPacket
 *     MiReturnExcessPoolCommit
 *     MiReturnPhysicalPoolPages
 *     MmAllocateIndependentPagesEx
 *     MmFreeIndependentPages
 * Callees:
 *     MiReturnCommit
 *     MiReturnSystemCharges
 */

void __fastcall MiReturnPoolCharges(unsigned __int64 *a1, int a2, __int64 a3, __int64 a4)
{
  char v4; // bl
  unsigned __int64 v7; // rdi
  struct _KPRCB *CurrentPrcb; // r9
  unsigned __int64 v9; // r8
  __int64 CachedResidentAvailable; // rdx
  bool v11; // zf
  signed __int32 v12; // eax
  unsigned __int64 v13; // rax

  v4 = a3;
  if ( qword_140C6FA98 )
  {
    v7 = a1[4] - a1[1];
    MiReturnCommit((__int64)&MiSystemPartition, v7, a3, a4);
    if ( a2 == 2 )
    {
      MiReturnSystemCharges((__int64)&MiSystemPartition, v7, (v4 & 4) != 0 ? 15 : 5);
      return;
    }
    CurrentPrcb = KeGetCurrentPrcb();
    v9 = *a1;
    CachedResidentAvailable = (int)CurrentPrcb->CachedResidentAvailable;
    if ( (_DWORD)CachedResidentAvailable != -1 )
    {
      if ( v9 + CachedResidentAvailable <= 0x100 && v9 < 0x80000 )
      {
        do
        {
          v12 = _InterlockedCompareExchange(
                  (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                  CachedResidentAvailable + v9,
                  CachedResidentAvailable);
          v11 = (_DWORD)CachedResidentAvailable == v12;
          LODWORD(CachedResidentAvailable) = v12;
          if ( v11 )
          {
            goto LABEL_7;
          }
        }
        while ( v12 != -1 && v9 + v12 <= 0x100 );
      }
      if ( (int)CachedResidentAvailable > 192
        && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                                (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                                192,
                                                CachedResidentAvailable) )
      {
        v9 += (int)CachedResidentAvailable - 192;
      }
    }
    if ( v9 )
    {
      _InterlockedExchangeAdd64(&qword_140C6F880, v9);
    }
LABEL_7:
    v13 = -(__int64)a1[4];
    if ( a2 )
    {
      _InterlockedExchangeAdd64(&qword_140C69A60, v13);
    }
    else
    {
      _InterlockedExchangeAdd64(&qword_140C69A58, v13);
    }
  }
}

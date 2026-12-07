/*
 * XREFs of MiFinishLargePageFree
 * Callers:
 *     MiFreeLargePageMemory
 *     MiProbeUnlockPage
 * Callees:
 *     MiInsertLargePageInNodeList
 *     MiLockPageInline
 *     MiReturnCommit
 *     MiUpdatePageFileHighInPte
 */

unsigned __int64 __fastcall MiFinishLargePageFree(__int64 a1, unsigned int a2, int a3, int a4)
{
  __int64 v8; // rsi
  unsigned __int64 v9; // rbp
  __int64 v10; // rdx
  char v11; // al
  char v12; // r9
  char v13; // r10
  unsigned __int64 inserted; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // r8
  struct _KPRCB *CurrentPrcb; // r9
  __int64 CachedResidentAvailable; // rdx
  bool v21; // zf
  signed __int32 v22; // eax
  _QWORD v24[2]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v25; // [rsp+30h] [rbp-28h]

  v8 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL));
  v9 = 0xAAAAAAAAAAAAAAABuLL * ((a1 + 0x220000000000LL) >> 4);
  MiLockPageInline(a1);
  *(_BYTE *)(a1 + 34) = *(_BYTE *)(a1 + 34) & 0xF8 | 5;
  if ( a3 )
  {
    v10 = 0LL;
  }
  else
  {
    v10 = 4294967293LL;
  }
  *(_QWORD *)(a1 + 16) = MiUpdatePageFileHighInPte(*(_QWORD *)(a1 + 16), v10);
  v11 = *(_BYTE *)(a1 + 34);
  v24[0] = v9;
  v24[1] = a2;
  v25 = 0LL;
  *(_BYTE *)(a1 + 34) = v11 ^ (v11 ^ v12) & 7;
  LOBYTE(v25) = v13;
  inserted = MiInsertLargePageInNodeList((__int64)v24);
  v17 = inserted;
  if ( !inserted || a4 )
  {
    return v17;
  }
  MiReturnCommit(v8, inserted, v15, v16);
  v18 = v17;
  if ( (_UNKNOWN *)v8 != &MiSystemPartition )
  {
    goto LABEL_13;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  CachedResidentAvailable = (int)CurrentPrcb->CachedResidentAvailable;
  if ( (_DWORD)CachedResidentAvailable == -1 )
  {
    goto LABEL_13;
  }
  if ( v17 + CachedResidentAvailable > 0x100 || v17 >= 0x80000 )
  {
LABEL_11:
    if ( (int)CachedResidentAvailable > 192
      && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                              (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                              192,
                                              CachedResidentAvailable) )
    {
      v18 = v17 + (int)CachedResidentAvailable - 192;
    }
    if ( !v18 )
    {
      return v17;
    }
LABEL_13:
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 17280), v18);
    return v17;
  }
  while ( 1 )
  {
    v22 = _InterlockedCompareExchange(
            (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
            v17 + CachedResidentAvailable,
            CachedResidentAvailable);
    v21 = (_DWORD)CachedResidentAvailable == v22;
    LODWORD(CachedResidentAvailable) = v22;
    if ( v21 )
    {
      return v17;
    }
    if ( v22 == -1 || v17 + v22 > 0x100 )
    {
      goto LABEL_11;
    }
  }
}

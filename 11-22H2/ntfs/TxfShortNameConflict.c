/*
 * XREFs of TxfShortNameConflict @ 0x1C006A114
 * Callers:
 *     TxfDoAddRemoveNameWork @ 0x1C0289AA4 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsLookupEntry @ 0x1C00EC914 (NtfsLookupEntry.c)
 */

char __fastcall TxfShortNameConflict(int a1, __int64 a2, __int64 a3, int a4, _QWORD *a5)
{
  __int16 v5; // ax
  char v7; // bl
  _QWORD *v9; // [rsp+50h] [rbp-30h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-28h] BYREF
  __int64 v11; // [rsp+60h] [rbp-20h] BYREF
  __int128 v12; // [rsp+68h] [rbp-18h] BYREF
  __int16 v13; // [rsp+A0h] [rbp+20h] BYREF

  v5 = *(_WORD *)(a3 + 4);
  v11 = 0LL;
  v13 = 0;
  v9 = 0LL;
  Bcb = 0LL;
  v7 = 0;
  v12 = 0LL;
  if ( v5 )
  {
    WORD1(v12) = 2 * v5;
    LOWORD(v12) = 2 * v5;
    if ( 2 * v5 )
      *((_QWORD *)&v12 + 1) = a2 + *(unsigned __int16 *)(a3 + 6);
    else
      *((_QWORD *)&v12 + 1) = 0LL;
    LOBYTE(a3) = 1;
    if ( (unsigned __int8)NtfsLookupEntry(
                            a1,
                            a4,
                            a3,
                            (unsigned int)&v12,
                            (__int64)&v11,
                            (__int64)&v13,
                            0LL,
                            (__int64)&v9,
                            (__int64)&Bcb,
                            0LL) )
    {
      if ( *(_DWORD *)v9 != *(_DWORD *)(a2 + 16) )
      {
        if ( a5 )
          *a5 = *v9;
        v7 = 1;
      }
      if ( Bcb )
        CcUnpinData(Bcb);
    }
    LOBYTE(v5) = v7;
  }
  return v5;
}

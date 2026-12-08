/*
 * XREFs of NtfsCountClustersToFill
 * Callers:
 *     NtfsAllocateClustersPriv
 * Callees:
 *     NtfsLookupAllocation
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 */

__int64 __fastcall NtfsCountClustersToFill(__int64 a1, __int64 a2, LONGLONG a3, LONGLONG a4)
{
  __int64 v4; // rsi
  LONGLONG v7; // rdi
  __int64 v9; // r15
  LONGLONG v10; // rbx
  LONGLONG v11; // rax
  bool v13; // zf
  LONGLONG SectorCountFromLbn; // [rsp+90h] [rbp+40h] BYREF
  LONGLONG Lbn; // [rsp+A0h] [rbp+50h] BYREF

  v4 = *(_QWORD *)(a1 + 184);
  Lbn = 0LL;
  v7 = a3;
  SectorCountFromLbn = 0LL;
  if ( !v4 || *(_QWORD *)(v4 + 80) != a2 || (*(_DWORD *)(a1 + 16) & 0x40000) != 0 )
  {
    v4 = 0LL;
  }
  v9 = 0LL;
  if ( a3 <= a4 )
  {
    while ( 1 )
    {
      if ( v7 < 0 )
      {
        return v9;
      }
      if ( a4 - v7 == 0x7FFFFFFFFFFFFFFFLL )
      {
        v10 = 0x7FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v10 = a4 - v7 + 1;
      }
      if ( v4 )
      {
        if ( FsRtlLookupBaseMcbEntry((PBASE_MCB)v4, v7, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL) )
        {
          if ( Lbn != -1 )
          {
            goto LABEL_17;
          }
          if ( SectorCountFromLbn < v10 )
          {
            v10 = SectorCountFromLbn;
          }
        }
        if ( FsRtlLookupBaseMcbEntry((PBASE_MCB)(v4 + 40), v7, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL) && Lbn != -1 )
        {
LABEL_24:
          v11 = SectorCountFromLbn;
          goto LABEL_13;
        }
      }
      if ( NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, v7, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL, 0LL) )
      {
        break;
      }
      if ( (*(_DWORD *)(a2 + 192) & 0x208) == 0x200
        && v7 < *(__int64 *)(a2 + 24) >> *(_BYTE *)(*(_QWORD *)(a2 + 184) + 488LL) )
      {
        v13 = (unsigned __int8)NtfsLookupAllocation(a1, a2, v7, &Lbn, &SectorCountFromLbn) == 0;
LABEL_23:
        if ( !v13 )
        {
          goto LABEL_24;
        }
LABEL_17:
        v11 = SectorCountFromLbn;
        if ( SectorCountFromLbn <= v10 )
        {
          goto LABEL_12;
        }
      }
      SectorCountFromLbn = v10;
      v11 = v10;
LABEL_12:
      v9 += v11;
LABEL_13:
      v7 += v11;
      if ( v7 > a4 )
      {
        return v9;
      }
    }
    v13 = Lbn == -1;
    goto LABEL_23;
  }
  return v9;
}

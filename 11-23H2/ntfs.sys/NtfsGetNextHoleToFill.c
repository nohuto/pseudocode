/*
 * XREFs of NtfsGetNextHoleToFill
 * Callers:
 *     NtfsAllocateClustersPriv
 * Callees:
 *     NtfsGetAllocationHint
 *     NtfsLookupAllocation
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 */

char __fastcall NtfsGetNextHoleToFill(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        LONGLONG *a6,
        __int64 *a7)
{
  __int64 v7; // rbx
  __int64 v9; // r14
  char v11; // si
  LONGLONG *v12; // r12
  __int64 v13; // rdi
  __int64 *v14; // rdi
  LONGLONG SectorCountFromLbn; // [rsp+90h] [rbp+40h] BYREF
  LONGLONG Lbn; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+58h]

  v18 = a4;
  Lbn = 0LL;
  v7 = a3;
  SectorCountFromLbn = 0LL;
  v9 = *(_QWORD *)(a1 + 184);
  if ( !v9 || *(_QWORD *)(v9 + 80) != a2 || (*(_DWORD *)(a1 + 16) & 0x40000) != 0 )
  {
    v9 = 0LL;
  }
  v11 = 0;
  if ( a3 <= a4 )
  {
    v12 = a6;
    while ( 1 )
    {
      if ( v7 < 0 )
      {
        return v11;
      }
      if ( a4 - v7 == 0x7FFFFFFFFFFFFFFFLL )
      {
        v13 = 0x7FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v13 = a4 - v7 + 1;
      }
      if ( v9 )
      {
        if ( FsRtlLookupBaseMcbEntry((PBASE_MCB)v9, v7, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL) )
        {
          if ( Lbn != -1 )
          {
            goto LABEL_24;
          }
          if ( SectorCountFromLbn < v13 )
          {
            v13 = SectorCountFromLbn;
          }
        }
        if ( FsRtlLookupBaseMcbEntry((PBASE_MCB)(v9 + 40), v7, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL) && Lbn != -1 )
        {
          goto LABEL_35;
        }
      }
      if ( NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, v7, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL, 0LL) )
      {
        break;
      }
      if ( (*(_DWORD *)(a2 + 192) & 0x208) != 0x200
        || v7 >= *(__int64 *)(a2 + 24) >> *(_BYTE *)(*(_QWORD *)(a2 + 184) + 488LL) )
      {
        goto LABEL_12;
      }
      if ( !(unsigned __int8)NtfsLookupAllocation(a1, a2, v7, &Lbn, &SectorCountFromLbn) )
      {
LABEL_24:
        if ( SectorCountFromLbn > v13 )
        {
LABEL_12:
          SectorCountFromLbn = v13;
        }
        if ( v11 )
        {
          *v12 += SectorCountFromLbn;
        }
        else
        {
          v14 = a7;
          *a5 = v7;
          *v12 = SectorCountFromLbn;
          if ( v14 )
          {
            *v14 = NtfsGetAllocationHint(a1, a2, v7);
          }
          v11 = 1;
        }
      }
LABEL_17:
      v7 += SectorCountFromLbn;
      a4 = v18;
      if ( v7 > v18 )
      {
        return v11;
      }
    }
    if ( Lbn == -1 )
    {
      goto LABEL_24;
    }
LABEL_35:
    if ( v11 )
    {
      return v11;
    }
    goto LABEL_17;
  }
  return v11;
}

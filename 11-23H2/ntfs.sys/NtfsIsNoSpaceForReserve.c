/*
 * XREFs of NtfsIsNoSpaceForReserve
 * Callers:
 *     NtfsReserveClusters
 *     NtfsSetupUsnJournal
 * Callees:
 *     NtfsAddCachedRun
 *     NtfsSetTPMap
 */

char __fastcall NtfsIsNoSpaceForReserve(_LIST_ENTRY *a1, __int64 a2, __int64 a3)
{
  __int64 Flink; // rbx
  __int64 v6; // r9
  unsigned __int64 v7; // rcx
  __int64 v8; // rsi
  unsigned __int64 v9; // rax
  ULONG v10; // edi
  ULONG ClearBits; // eax
  __int64 v12; // rdi
  unsigned int v13; // esi
  int v14; // eax
  ULONG ClearBitsAndSet; // eax
  __int64 v16; // r10
  int v17; // eax

  Flink = (__int64)a1[6].Flink;
  if ( a2 <= a3 )
  {
    if ( !*(_QWORD *)(Flink + 8224) )
    {
      return 0;
    }
    v6 = *(_QWORD *)(Flink + 296) - *(_QWORD *)(Flink + 288);
    if ( a2 <= a3 - v6 )
    {
      return 0;
    }
    v7 = *(_QWORD *)(Flink + 8264);
    v8 = (a2 - 1 + v6 + *(unsigned int *)(Flink + 8240) - a3) / *(unsigned int *)(Flink + 8240);
    v9 = *(_QWORD *)(Flink + 4960) * *(unsigned int *)(Flink + 356);
    if ( v9 < v7 )
    {
      v10 = 0;
    }
    else
    {
      v10 = (v7 != 0) + (unsigned int)((v9 - v7) / *(_QWORD *)(Flink + 8232));
    }
    ClearBits = RtlFindClearBits((PRTL_BITMAP)(Flink + 8216), v8, v10);
    if ( ClearBits == -1 )
    {
      if ( !(_DWORD)v8 )
      {
        return 0;
      }
      while ( 1 )
      {
        ClearBitsAndSet = RtlFindClearBitsAndSet((PRTL_BITMAP)(Flink + 8216), 1u, v10);
        v10 = ClearBitsAndSet;
        if ( ClearBitsAndSet == -1 )
        {
          break;
        }
        v16 = ClearBitsAndSet
            ? *(_QWORD *)(Flink + 8264) / (unsigned __int64)*(unsigned int *)(Flink + 356)
            + *(unsigned int *)(Flink + 8240) * (unsigned __int64)(ClearBitsAndSet - (*(_QWORD *)(Flink + 8264) != 0LL))
            : 0LL;
        NtfsSetTPMap((__int64)a1, v16, *(unsigned int *)(Flink + 8240), 1);
        if ( v17 < 0 )
        {
          break;
        }
        LODWORD(v8) = v8 - 1;
        if ( !(_DWORD)v8 )
        {
          return 0;
        }
      }
    }
    else
    {
      if ( ClearBits )
      {
        v12 = *(_QWORD *)(Flink + 8264) / (unsigned __int64)*(unsigned int *)(Flink + 356)
            + *(unsigned int *)(Flink + 8240) * (unsigned __int64)(ClearBits - (*(_QWORD *)(Flink + 8264) != 0LL));
      }
      else
      {
        v12 = 0LL;
      }
      v13 = *(_DWORD *)(Flink + 8240) * v8;
      NtfsSetTPMap((__int64)a1, v12, v13, 1);
      if ( v14 >= 0 )
      {
        NtfsAddCachedRun(a1, Flink, v12, v13, 2, 0);
        return 0;
      }
    }
  }
  return 1;
}

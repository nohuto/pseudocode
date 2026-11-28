/*
 * XREFs of NtfsIsNoSpaceForReserve @ 0x1C00D6A00
 * Callers:
 *     NtfsReserveClusters @ 0x1C0006050 (NtfsReserveClusters.c)
 *     NtfsSetupUsnJournal @ 0x1C01B78A0 (NtfsSetupUsnJournal.c)
 * Callees:
 *     NtfsAddCachedRun @ 0x1C014F258 (NtfsAddCachedRun.c)
 *     NtfsSetTPMap @ 0x1C02073F0 (NtfsSetTPMap.c)
 */

char __fastcall NtfsIsNoSpaceForReserve(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v6; // r9
  unsigned __int64 v7; // rcx
  __int64 v8; // rsi
  unsigned __int64 v9; // rax
  ULONG v10; // edi
  ULONG ClearBits; // eax
  unsigned __int64 v12; // rdi
  unsigned int v13; // esi
  ULONG ClearBitsAndSet; // eax
  unsigned __int64 v15; // r10

  v3 = *(_QWORD *)(a1 + 96);
  if ( a2 <= a3 )
  {
    if ( !*(_QWORD *)(v3 + 8224) )
      return 0;
    v6 = *(_QWORD *)(v3 + 296) - *(_QWORD *)(v3 + 288);
    if ( a2 <= a3 - v6 )
      return 0;
    v7 = *(_QWORD *)(v3 + 8264);
    v8 = (a2 - 1 + v6 + *(unsigned int *)(v3 + 8240) - a3) / *(unsigned int *)(v3 + 8240);
    v9 = *(_QWORD *)(v3 + 4960) * *(unsigned int *)(v3 + 356);
    if ( v9 < v7 )
      v10 = 0;
    else
      v10 = (v7 != 0) + (unsigned int)((v9 - v7) / *(_QWORD *)(v3 + 8232));
    ClearBits = RtlFindClearBits((PRTL_BITMAP)(v3 + 8216), v8, v10);
    if ( ClearBits == -1 )
    {
      if ( !(_DWORD)v8 )
        return 0;
      while ( 1 )
      {
        ClearBitsAndSet = RtlFindClearBitsAndSet((PRTL_BITMAP)(v3 + 8216), 1u, v10);
        v10 = ClearBitsAndSet;
        if ( ClearBitsAndSet == -1 )
          break;
        v15 = ClearBitsAndSet
            ? *(_QWORD *)(v3 + 8264) / (unsigned __int64)*(unsigned int *)(v3 + 356)
            + *(unsigned int *)(v3 + 8240) * (unsigned __int64)(ClearBitsAndSet - (*(_QWORD *)(v3 + 8264) != 0LL))
            : 0LL;
        if ( (int)NtfsSetTPMap(a1, v15, *(unsigned int *)(v3 + 8240), 1LL) < 0 )
          break;
        LODWORD(v8) = v8 - 1;
        if ( !(_DWORD)v8 )
          return 0;
      }
    }
    else
    {
      if ( ClearBits )
        v12 = *(_QWORD *)(v3 + 8264) / (unsigned __int64)*(unsigned int *)(v3 + 356)
            + *(unsigned int *)(v3 + 8240) * (unsigned __int64)(ClearBits - (*(_QWORD *)(v3 + 8264) != 0LL));
      else
        v12 = 0LL;
      v13 = *(_DWORD *)(v3 + 8240) * v8;
      if ( (int)NtfsSetTPMap(a1, v12, v13, 1LL) >= 0 )
      {
        NtfsAddCachedRun(a1, v3, v12, v13, 2, 0);
        return 0;
      }
    }
  }
  return 1;
}

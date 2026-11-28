/*
 * XREFs of NtfsBackoutFailedLinkRemove @ 0x1C020CC70
 * Callers:
 *     NtfsCommonCleanup @ 0x1C0136860 (NtfsCommonCleanup.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsFindMatchingLcbPair @ 0x1C00291DC (NtfsFindMatchingLcbPair.c)
 */

__int64 __fastcall NtfsBackoutFailedLinkRemove(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _BYTE *a6)
{
  __int64 result; // rax
  _QWORD *MatchingLcbPair; // r9
  int *v9; // r10
  int v10; // r11d
  _BYTE *v11; // r10

  result = ClearFlagInterlocked((_DWORD *)(a2 + 4), 0x40000);
  v10 = *v9;
  v11 = a6;
  if ( (v10 & 2) == 0 && (*a6 & 0x40) == 0 )
  {
    result = ClearFlagInterlocked((_DWORD *)(a5 + 192), 2);
    v11[1] &= ~4u;
  }
  if ( (v11[1] & 0x41) != 0 && (*v11 & 0x20) == 0 )
  {
    if ( a3 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)(a5 + 176) + 4LL) &= ~0x20u;
        if ( (*(_DWORD *)(a3 + 4) & 1) == 0
          && (MatchingLcbPair || (MatchingLcbPair = NtfsFindMatchingLcbPair((_QWORD *)a3)) != 0LL) )
        {
          ClearFlagInterlocked((_DWORD *)MatchingLcbPair + 1, 1);
        }
      }
      ClearFlagInterlocked((_DWORD *)(a3 + 4), 1);
    }
    result = *(_QWORD *)(a5 + 176);
    ++*(_WORD *)(result + 188);
    v11[1] &= 0xBEu;
  }
  return result;
}

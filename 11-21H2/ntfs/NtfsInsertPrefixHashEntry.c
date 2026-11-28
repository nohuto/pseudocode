/*
 * XREFs of NtfsInsertPrefixHashEntry @ 0x1C015BB0C
 * Callers:
 *     NtfsOpenExistingPrefixFcb @ 0x1C00D8340 (NtfsOpenExistingPrefixFcb.c)
 * Callees:
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsInsertHashEntry @ 0x1C015BBB4 (NtfsInsertHashEntry.c)
 */

_DWORD *__fastcall NtfsInsertPrefixHashEntry(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  _DWORD *result; // rax

  result = *(_DWORD **)(a3 + 24);
  if ( *((_WORD *)result + 320) )
  {
    result = ExAllocatePoolWithTag(PoolType, 0x18uLL, 0x3066744Eu);
    if ( result )
    {
      result[4] = a5;
      result[5] = a4;
      *((_QWORD *)result + 1) = a3;
      NtfsInsertHashEntry(a1, a2, result);
      *(_DWORD *)(a3 + 184) = a5;
      return (_DWORD *)SetFlagInterlocked((unsigned int *)(a3 + 4), 0x20u);
    }
  }
  return result;
}

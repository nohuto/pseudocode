/*
 * XREFs of NtfsInsertPrefixHashEntry
 * Callers:
 *     NtfsOpenExistingPrefixFcb
 * Callees:
 *     NtfsInsertHashEntry
 *     SetFlagInterlocked
 */

_DWORD *__fastcall NtfsInsertPrefixHashEntry(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  _DWORD *result; // rax

  result = *(_DWORD **)(a3 + 24);
  if ( *((_WORD *)result + 320) )
  {
    result = ExAllocatePoolWithTag(PoolType, 0x18uLL, '0ftN');
    if ( result )
    {
      result[4] = a5;
      result[5] = a4;
      *((_QWORD *)result + 1) = a3;
      NtfsInsertHashEntry(a1, a2, (__int64)result);
      *(_DWORD *)(a3 + 184) = a5;
      return (_DWORD *)SetFlagInterlocked((unsigned int *)(a3 + 4), 0x20u);
    }
  }
  return result;
}

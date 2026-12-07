/*
 * XREFs of MiReduceShareCount
 * Callers:
 *     MiDeleteNonPagedPoolTail
 *     MiDeletePteList
 * Callees:
 *     MiBadShareCount
 *     MiPfnShareCountIsZero
 */

__int64 __fastcall MiReduceShareCount(ULONG_PTR a1, __int64 a2)
{
  __int64 v4; // rcx
  unsigned __int64 v5; // rdx

  if ( (*(_BYTE *)(a1 + 34) & 7) != 6 )
  {
    MiBadShareCount(a1);
  }
  v4 = *(_QWORD *)(a1 + 24);
  v5 = (v4 & 0x3FFFFFFFFFFFFFFFLL) - a2;
  *(_QWORD *)(a1 + 24) = v4 ^ (v5 ^ v4) & 0x3FFFFFFFFFFFFFFFLL;
  if ( (v4 & 0x3FFFFFFFFFFFFFFFLL) == a2 )
  {
    return MiPfnShareCountIsZero(a1, v5);
  }
  else
  {
    return 2LL;
  }
}

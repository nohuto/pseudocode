/*
 * XREFs of RaidAdapterFindUnitAtDirql
 * Callers:
 *     RaidAdapterFindUnit
 * Callees:
 *     StorFindDictionary
 */

__int64 __fastcall RaidAdapterFindUnitAtDirql(__int64 a1, int a2)
{
  __int64 v2; // rbx
  __int64 v3; // r9
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  v3 = (((unsigned __int8)a2 << 8) | (unsigned int)BYTE1(a2)) << 8;
  v5 = 0LL;
  if ( (int)StorFindDictionary(a1 + 168, v3 | BYTE2(a2), &v5, v3) >= 0 )
  {
    return v5 - 72;
  }
  return v2;
}

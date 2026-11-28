/*
 * XREFs of IPSecSALarvalLookupComparisonCallbackV4 @ 0x1C02706B8
 * Callers:
 *     IPSecSALarvalLookupComparisonCallback @ 0x1C0267F30 (IPSecSALarvalLookupComparisonCallback.c)
 * Callees:
 *     IPSecArbitrateBestMatch @ 0x1C0267240 (IPSecArbitrateBestMatch.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C02679A4 (IPSecSACommonHashLookupComparisonCallback.c)
 *     IsTrafficMatchV4 @ 0x1C0270868 (IsTrafficMatchV4.c)
 */

__int64 __fastcall IPSecSALarvalLookupComparisonCallbackV4(__int64 a1, __int64 a2, __int64 *a3, unsigned int *a4)
{
  int v5; // r9d
  __int64 v9; // rdi
  __int64 result; // rax
  unsigned int v11; // [rsp+50h] [rbp+8h] BYREF

  v5 = 0;
  v9 = (a1 - 64) & -(__int64)(a1 != 0);
  if ( (unsigned int)(*(_DWORD *)(v9 + 0x74) - 1) > 1 )
    return 0LL;
  if ( _bittest((const signed __int32 *)(a2 + 76), 0x1Cu) || _bittest((const signed __int32 *)(v9 + 504), 0x1Cu) )
    v5 = 1;
  result = IsTrafficMatchV4((int)v9 + 1064, a2, *(_DWORD *)(a2 + 72), v5, 0, a2);
  if ( (_DWORD)result )
  {
    if ( *(_QWORD *)(a2 + 64) == *(_QWORD *)(v9 + 296) )
    {
      result = IPSecSACommonHashLookupComparisonCallback(v9, a2);
      v11 = result;
      if ( (_DWORD)result )
      {
        IPSecArbitrateBestMatch(a2, v9, a1, &v11, a3, a4);
        return v11;
      }
      return result;
    }
    return 0LL;
  }
  return result;
}

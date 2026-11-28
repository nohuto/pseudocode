/*
 * XREFs of sub_180073710 @ 0x180073710
 * Callers:
 *     sub_1800B69F0 @ 0x1800B69F0 (sub_1800B69F0.c)
 *     sub_1800B6A00 @ 0x1800B6A00 (sub_1800B6A00.c)
 *     RecordFeatureUsage2 @ 0x180178350 (RecordFeatureUsage2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180073710(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // eax
  unsigned int v4; // eax

  v3 = a2;
  LODWORD(a2) = a2 & 0x7FFFFFFF;
  v4 = v3 >> 31;
  if ( !(_DWORD)a1 && !a3 && !(_DWORD)a2 )
    return sub_1801388A8(&byte_180383978);
  if ( (a2 & 0x40000000) != 0 )
    return sub_180138F90(&byte_180383978);
  if ( a3 || (_DWORD)a2 == 254 )
    return sub_180073760(&byte_180383978);
  return sub_18012C7A4(a1, a2, v4);
}

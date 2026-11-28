/*
 * XREFs of sub_18013A560 @ 0x18013A560
 * Callers:
 *     sub_18013A5A4 @ 0x18013A5A4 (sub_18013A5A4.c)
 *     sub_18013AD84 @ 0x18013AD84 (sub_18013AD84.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18013A560(__int64 a1, unsigned int a2)
{
  __int64 result; // rax

  for ( result = *(_QWORD *)(a1 + 8 * (a2 % 0xAuLL)); result; result = *(_QWORD *)(result + 8) )
  {
    if ( *(_DWORD *)result == a2 )
    {
      result += 16LL;
      return result;
    }
  }
  return result;
}

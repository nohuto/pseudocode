/*
 * XREFs of ChrCmpA_inline @ 0x1800F4438
 * Callers:
 *     StrChrA_MB @ 0x1800585E0 (StrChrA_MB.c)
 *     _StrCmpNA @ 0x180059020 (_StrCmpNA.c)
 *     StrRChrA @ 0x18012AF80 (StrRChrA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180058E40 (IsDBCSLeadByte.c)
 */

__int64 __fastcall ChrCmpA_inline(__int16 a1, __int16 a2)
{
  BOOL v4; // eax
  unsigned int v5; // ecx

  if ( (_BYTE)a1 != (_BYTE)a2 )
    return 1LL;
  v4 = IsDBCSLeadByte(a1);
  v5 = 0;
  if ( !v4 )
    return 0LL;
  LOBYTE(v5) = a1 != a2;
  return v5;
}

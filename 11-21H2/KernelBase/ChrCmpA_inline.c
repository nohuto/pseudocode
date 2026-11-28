/*
 * XREFs of ChrCmpA_inline @ 0x1800FC468
 * Callers:
 *     StrChrA_MB @ 0x180091960 (StrChrA_MB.c)
 *     _StrCmpNA @ 0x180091ED4 (_StrCmpNA.c)
 *     StrRChrA @ 0x1800FC8E0 (StrRChrA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x18004A280 (IsDBCSLeadByte.c)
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

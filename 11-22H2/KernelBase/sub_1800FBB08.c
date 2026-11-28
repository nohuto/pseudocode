/*
 * XREFs of sub_1800FBB08 @ 0x1800FBB08
 * Callers:
 *     StrChrA_MB @ 0x1800586F0 (StrChrA_MB.c)
 *     sub_180059130 @ 0x180059130 (sub_180059130.c)
 *     StrRChrA @ 0x180132690 (StrRChrA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180058F50 (IsDBCSLeadByte.c)
 */

__int64 __fastcall sub_1800FBB08(__int16 a1, __int16 a2)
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

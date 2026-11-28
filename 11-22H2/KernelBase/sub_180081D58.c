/*
 * XREFs of sub_180081D58 @ 0x180081D58
 * Callers:
 *     sub_180040294 @ 0x180040294 (sub_180040294.c)
 *     sub_180040A60 @ 0x180040A60 (sub_180040A60.c)
 *     sub_180081C20 @ 0x180081C20 (sub_180081C20.c)
 * Callees:
 *     sub_1800365C0 @ 0x1800365C0 (sub_1800365C0.c)
 */

__int64 __fastcall sub_180081D58(unsigned __int16 *a1)
{
  unsigned int v2; // ecx

  if ( dword_180381424 == 4096 )
    return 3072LL;
  if ( !(unsigned int)sub_1800365C0(a1, (unsigned __int16 *)qword_180384FB8, 85, 1) )
    return (unsigned int)dword_180381424;
  v2 = dword_180381438;
  if ( (unsigned int)dword_180381438 > 0x4C00 )
    return 3072;
  else
    dword_180381438 += 1024;
  return v2;
}

/*
 * XREFs of sub_180160EF8 @ 0x180160EF8
 * Callers:
 *     PackageFullNameFromIdA_0 @ 0x18016158C (PackageFullNameFromIdA_0.c)
 * Callees:
 *     sub_1801620F0 @ 0x1801620F0 (sub_1801620F0.c)
 */

char __fastcall sub_180160EF8(unsigned __int16 *a1, unsigned int a2, _DWORD *a3, __int64 a4)
{
  __int64 v7; // rax

  if ( (int)sub_1801620F0(a4, a2, "%hu.%hu.%hu.%hu", a1[3], a1[2], a1[1], *a1) < 0 )
    return 0;
  v7 = -1LL;
  do
    ++v7;
  while ( *(_BYTE *)(a4 + v7) );
  *a3 = v7;
  return 1;
}

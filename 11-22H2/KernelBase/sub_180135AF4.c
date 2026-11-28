/*
 * XREFs of sub_180135AF4 @ 0x180135AF4
 * Callers:
 *     sub_18005C278 @ 0x18005C278 (sub_18005C278.c)
 * Callees:
 *     sub_18002343C @ 0x18002343C (sub_18002343C.c)
 */

__int64 __fastcall sub_180135AF4(_WORD *a1)
{
  unsigned int v1; // r8d
  unsigned __int16 v2; // dx
  __int64 v3; // r9
  int v4; // edx

  v1 = 0;
  if ( *a1 == 37 && sub_18002343C(a1[1], 2u) && sub_18002343C(*(_WORD *)(v3 + 4), v2) )
    return (unsigned int)(v4 - 1);
  return v1;
}

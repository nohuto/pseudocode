/*
 * XREFs of sub_180020828 @ 0x180020828
 * Callers:
 *     sub_18001AF3C @ 0x18001AF3C (sub_18001AF3C.c)
 *     sub_18001E7F0 @ 0x18001E7F0 (sub_18001E7F0.c)
 *     sub_18001EAC0 @ 0x18001EAC0 (sub_18001EAC0.c)
 *     sub_1800FD6B4 @ 0x1800FD6B4 (sub_1800FD6B4.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180020828(char *a1, unsigned __int16 a2)
{
  char v2; // al

  v2 = *a1;
  if ( !*a1 )
    return 0;
  while ( a2 != v2 )
  {
    v2 = *++a1;
    if ( !*a1 )
      return 0;
  }
  return 1;
}

/*
 * XREFs of sub_18005BBF4 @ 0x18005BBF4
 * Callers:
 *     sub_18005BB94 @ 0x18005BB94 (sub_18005BB94.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18005BBF4(wint_t *a1)
{
  int v2; // eax
  unsigned int v3; // edx

  v2 = iswalpha(*a1);
  v3 = 0;
  if ( v2 )
    return a1[1] == 58;
  return v3;
}

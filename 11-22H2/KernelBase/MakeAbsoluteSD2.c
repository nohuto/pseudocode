/*
 * XREFs of MakeAbsoluteSD2 @ 0x180175560
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

__int64 __fastcall MakeAbsoluteSD2(void *a1, ULONG *a2)
{
  int v2; // eax

  v2 = RtlSelfRelativeToAbsoluteSD2(a1, a2);
  if ( v2 >= 0 )
    return 1LL;
  sub_18002BF60(v2);
  return 0LL;
}

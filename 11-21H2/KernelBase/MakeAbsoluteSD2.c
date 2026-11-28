/*
 * XREFs of MakeAbsoluteSD2 @ 0x180141E00
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 */

__int64 __fastcall MakeAbsoluteSD2(void *a1, ULONG *a2)
{
  int v2; // eax

  v2 = RtlSelfRelativeToAbsoluteSD2(a1, a2);
  if ( v2 >= 0 )
    return 1LL;
  BaseSetLastNTError(v2);
  return 0LL;
}

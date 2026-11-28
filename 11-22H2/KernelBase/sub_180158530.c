/*
 * XREFs of sub_180158530 @ 0x180158530
 * Callers:
 *     sub_180159F64 @ 0x180159F64 (sub_180159F64.c)
 *     GetExtensionProgIds @ 0x18015CC40 (GetExtensionProgIds.c)
 *     sub_180167A40 @ 0x180167A40 (sub_180167A40.c)
 *     sub_180167BF0 @ 0x180167BF0 (sub_180167BF0.c)
 *     sub_180167FA8 @ 0x180167FA8 (sub_180167FA8.c)
 *     sub_180168A88 @ 0x180168A88 (sub_180168A88.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180158530(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return SRCacheContext_Close(result);
  return result;
}

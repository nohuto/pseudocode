/*
 * XREFs of sub_180014AD4 @ 0x180014AD4
 * Callers:
 *     sub_180014890 @ 0x180014890 (sub_180014890.c)
 *     sub_18006E81C @ 0x18006E81C (sub_18006E81C.c)
 *     GetPackageProperty @ 0x18015F200 (GetPackageProperty.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180014AD4(__int64 a1)
{
  if ( *(_WORD *)(a1 + 28) )
    return *(unsigned int *)(a1 + 24) + a1 + *(unsigned __int16 *)(a1 + 22) + *(unsigned __int16 *)(a1 + 20) + 32LL;
  else
    return 0LL;
}

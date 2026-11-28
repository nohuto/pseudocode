/*
 * XREFs of sub_18006EA98 @ 0x18006EA98
 * Callers:
 *     sub_18006E81C @ 0x18006E81C (sub_18006E81C.c)
 *     GetCurrentPackageFamilyName @ 0x18006E990 (GetCurrentPackageFamilyName.c)
 *     GetPackageProperty @ 0x18015F200 (GetPackageProperty.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18006EA98(__int64 a1)
{
  if ( *(_WORD *)(a1 + 22) )
    return a1 + *(unsigned __int16 *)(a1 + 20) + 32LL;
  else
    return 0LL;
}

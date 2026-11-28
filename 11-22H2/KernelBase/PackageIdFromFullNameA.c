/*
 * XREFs of PackageIdFromFullNameA @ 0x18015E5E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PackageIdFromFullNameA(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  if ( (a2 & 0x100) != 0 )
    return 50LL;
  else
    return sub_180161778(a1, a2, a3, a4, a5);
}

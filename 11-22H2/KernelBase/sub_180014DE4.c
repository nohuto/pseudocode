/*
 * XREFs of sub_180014DE4 @ 0x180014DE4
 * Callers:
 *     sub_180014B04 @ 0x180014B04 (sub_180014B04.c)
 *     sub_180156A58 @ 0x180156A58 (sub_180156A58.c)
 *     AddPackageDependency @ 0x1801574A0 (AddPackageDependency.c)
 *     GetPackageApplicationIds @ 0x180157A70 (GetPackageApplicationIds.c)
 *     GetCurrentPackageContext @ 0x18015EF40 (GetCurrentPackageContext.c)
 *     GetPackageContext @ 0x18015F120 (GetPackageContext.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall sub_180014DE4(__int64 a1, unsigned int a2)
{
  _DWORD *result; // rax
  __int64 v3; // r8

  if ( a2 >= *(_DWORD *)(a1 + 12) )
    return 0LL;
  result = (_DWORD *)(a1 + 16);
  if ( a2 )
  {
    v3 = a2;
    do
    {
      result = (_DWORD *)((char *)result + *result + ((*result & 3) != 0 ? 4 - (*result & 3u) : 0));
      --v3;
    }
    while ( v3 );
  }
  return result;
}

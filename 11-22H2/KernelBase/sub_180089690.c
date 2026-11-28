/*
 * XREFs of sub_180089690 @ 0x180089690
 * Callers:
 *     GetCurrentPackageApplicationContext @ 0x180089620 (GetCurrentPackageApplicationContext.c)
 *     GetPackageApplicationContext @ 0x18015F0B0 (GetPackageApplicationContext.c)
 * Callees:
 *     sub_1800896C8 @ 0x1800896C8 (sub_1800896C8.c)
 */

__int64 __fastcall sub_180089690(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 *v4; // r9

  v2 = *(_QWORD *)(a1 + 104);
  if ( !v2 )
    return 1168LL;
  v3 = sub_1800896C8(v2, a2);
  if ( !v3 )
    return 1413LL;
  *v4 = v3;
  return 0LL;
}

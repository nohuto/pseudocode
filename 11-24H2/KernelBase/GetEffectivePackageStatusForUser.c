/*
 * XREFs of GetEffectivePackageStatusForUser @ 0x1800248C0
 * Callers:
 *     GetBestMatchPackageFullNameAndStatus @ 0x18014795C (GetBestMatchPackageFullNameAndStatus.c)
 * Callees:
 *     ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x180024B00 (-GetStatus@Internal@ARI@@YAJPEBGPEAI@Z.c)
 *     GetPackageStatusForUser @ 0x1800F3000 (GetPackageStatusForUser.c)
 */

__int64 __fastcall GetEffectivePackageStatusForUser(__int64 a1, ARI::Internal *a2, unsigned int *a3)
{
  __int64 result; // rax
  int v7; // [rsp+50h] [rbp+18h] BYREF
  int v8; // [rsp+58h] [rbp+20h] BYREF

  if ( !a3 )
    return 87LL;
  v8 = 0;
  if ( !a2 || !*(_WORD *)a2 )
    return 87LL;
  result = ARI::Internal::GetStatus(a2, (const unsigned __int16 *)&v8, a3);
  if ( !(_DWORD)result )
  {
    v7 = 0;
    result = GetPackageStatusForUser(a1, a2, &v7);
    if ( !(_DWORD)result )
      *a3 = v8 | v7;
  }
  return result;
}

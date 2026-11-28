/*
 * XREFs of VerifyPackageFamilyNameA @ 0x18015E670
 * Callers:
 *     <none>
 * Callees:
 *     PackageNameAndPublisherIdFromFamilyNameA_0 @ 0x180161A20 (PackageNameAndPublisherIdFromFamilyNameA_0.c)
 */

__int64 __fastcall VerifyPackageFamilyNameA(void *a1)
{
  __int64 result; // rax

  if ( !a1 )
    return 87LL;
  result = PackageNameAndPublisherIdFromFamilyNameA_0(a1, 0LL);
  if ( (_DWORD)result == 122 )
    return 0LL;
  return result;
}

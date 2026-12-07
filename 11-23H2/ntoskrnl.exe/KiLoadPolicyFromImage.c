/*
 * XREFs of KiLoadPolicyFromImage
 * Callers:
 *     KiIntersectFeaturesWithPolicy
 * Callees:
 *     KeHwPolicyLocateResource
 */

int __fastcall KiLoadPolicyFromImage(__int64 a1, PVOID *a2, ULONG_PTR *a3)
{
  int result; // eax

  *a2 = 0LL;
  *a3 = 0LL;
  result = KeHwPolicyLocateResource(a1, 0x65uLL, KeXSavePolicyId, a2, a3);
  if ( result < 0 && KeXSavePolicyId != 1 )
  {
    KeXSavePolicyId = 1LL;
    return KeHwPolicyLocateResource(a1, 0x65uLL, 1uLL, a2, a3);
  }
  return result;
}

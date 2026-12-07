/*
 * XREFs of KseRegisterShim
 * Callers:
 *     KseDriverScopeInitialize
 *     KseInitialize
 *     KseVersionLieInitialize
 * Callees:
 *     KseRegisterShimEx
 */

__int64 __fastcall KseRegisterShim(__int64 a1, __int64 a2, int a3)
{
  return KseRegisterShimEx(a1, a2, a3, 0LL);
}

/*
 * XREFs of SepSidInToken
 * Callers:
 *     SeExamineSacl
 *     SepExamineSaclEx
 *     SepIsImpersonationAllowedDueToCapability
 *     SepMaximumAccessCheck
 *     SepMaximumAccessCheckEx
 *     SepNormalAccessCheck
 *     SepNormalAccessCheckEx
 *     SeTokenIsAdmin
 * Callees:
 *     SepSidInTokenSidHash
 */

bool __fastcall SepSidInToken(__int64 a1, unsigned __int8 *a2, unsigned __int8 *a3, char a4, char a5, char a6)
{
  __int64 v6; // r11

  v6 = 504LL;
  if ( !a5 )
  {
    v6 = 232LL;
  }
  return SepSidInTokenSidHash((_DWORD *)(v6 + a1), a2, a3, a4, a5, a6);
}

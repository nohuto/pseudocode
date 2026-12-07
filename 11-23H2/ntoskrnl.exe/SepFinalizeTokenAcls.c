/*
 * XREFs of SepFinalizeTokenAcls
 * Callers:
 *     NtCreateLowBoxToken
 *     NtFilterToken
 *     SeCopyClientToken
 *     SeFilterToken
 *     SepCopyAnonymousTokenAndSetSilo
 *     SepCreateTokenEx
 *     SeSubProcessToken
 * Callees:
 *     SepAppendAceToTokenObjectAcl
 *     SepSetProcessTrustLabelAceForToken
 */

NTSTATUS __fastcall SepFinalizeTokenAcls(_QWORD *Object)
{
  NTSTATUS result; // eax

  result = SepAppendAceToTokenObjectAcl((__int64)Object, 8, SeAliasAdminsSid);
  if ( result >= 0 )
  {
    return SepSetProcessTrustLabelAceForToken(Object);
  }
  return result;
}

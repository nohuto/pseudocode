/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_58453337644463946889d4f567663535_@@@details@wil@@QEAA@XZ
 * Callers:
 *     ?GetAllEnrolledEnterpriseIdentities@EdpHelpers@@YAJPEAUtagPROPVARIANT@@@Z
 *     _EdpHelpers::GetAllEnrolledEnterpriseIdentities_::_1_::dtor$0
 * Callees:
 *     ??R_lambda_58453337644463946889d4f567663535_@@QEBA@XZ
 */

BOOL __fastcall wil::details::ScopeExitFn<_lambda_58453337644463946889d4f567663535_>::~ScopeExitFn<_lambda_58453337644463946889d4f567663535_>(
        __int64 a1)
{
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return _lambda_58453337644463946889d4f567663535_::operator()(a1);
  }
  return result;
}

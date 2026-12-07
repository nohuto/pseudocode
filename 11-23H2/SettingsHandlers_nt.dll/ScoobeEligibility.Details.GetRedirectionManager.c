/*
 * XREFs of ?GetRedirectionManager@Details@ScoobeEligibility@@YA?AV?$com_ptr_t@UIRedirectionManager@ScoobeEligibility@UserProfile@System@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@XZ
 * Callers:
 *     ?DoesDeviceOrUserStateBlockScoobe@ScoobeEligibility@@YA_N_N@Z
 * Callees:
 *     ??0_lambda_5fad23023891d8e3b21d0c3c6abf19e1_@@QEAA@AEAV?$com_ptr_t@UIRedirectionManager@ScoobeEligibility@UserProfile@System@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@Z
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ??R_lambda_5fad23023891d8e3b21d0c3c6abf19e1_@@QEBA@XZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ScoobeEligibilityRedirection@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall ScoobeEligibility::Details::GetRedirectionManager(_QWORD *a1)
{
  __int64 **v2; // rbx
  __int64 v3; // r8
  __int64 v4; // r9
  int v5; // eax
  int v7[2]; // [rsp+28h] [rbp-38h] BYREF
  int v8; // [rsp+34h] [rbp-2Ch]
  unsigned int v9[2]; // [rsp+38h] [rbp-28h] BYREF
  const char *v10; // [rsp+40h] [rbp-20h]
  __int64 v11; // [rsp+48h] [rbp-18h]
  __int16 v12; // [rsp+50h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]
  __int64 v14; // [rsp+78h] [rbp+18h] BYREF

  *a1 = 0LL;
  v2 = (__int64 **)_lambda_5fad23023891d8e3b21d0c3c6abf19e1_::_lambda_5fad23023891d8e3b21d0c3c6abf19e1_(
                     &v14,
                     (__int64)a1);
  *(_QWORD *)v9 = retaddr;
  v10 = "ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\Scoobe\\ScoobeEligibility.h";
  v11 = 0LL;
  v12 = 251;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScoobeEligibilityRedirection>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ScoobeEligibilityRedirection>::GetImpl'::`2'::impl,
    1u,
    v3,
    v4);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v7);
  v5 = _lambda_5fad23023891d8e3b21d0c3c6abf19e1_::operator()(v2);
  if ( v5 < 0 )
  {
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v5,
      (__int64)v7,
      (struct wil::ThreadErrorContext *)0x1A11FE0,
      (__int64)v9);
  }
  if ( *(_QWORD *)v7 )
  {
    *(_DWORD *)(*(_QWORD *)v7 + 16LL) = v8;
  }
  return a1;
}

/*
 * XREFs of ?GetRedirectionManager@Details@ScoobeEligibility@@YA?AV?$com_ptr_t@UIRedirectionManager@ScoobeEligibility@UserProfile@System@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@XZ @ 0x1800A9D70
 * Callers:
 *     ?DoesDeviceOrUserStateBlockScoobe@ScoobeEligibility@@YA_N_N@Z @ 0x1800A9A88 (-DoesDeviceOrUserStateBlockScoobe@ScoobeEligibility@@YA_N_N@Z.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18005E8D4 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180095CB0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??0_lambda_5fad23023891d8e3b21d0c3c6abf19e1_@@QEAA@AEAV?$com_ptr_t@UIRedirectionManager@ScoobeEligibility@UserProfile@System@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x1800A96F8 (--0_lambda_5fad23023891d8e3b21d0c3c6abf19e1_@@QEAA@AEAV-$com_ptr_t@UIRedirectionManager@ScoobeEl.c)
 *     ??R_lambda_5fad23023891d8e3b21d0c3c6abf19e1_@@QEBA@XZ @ 0x1800A97A8 (--R_lambda_5fad23023891d8e3b21d0c3c6abf19e1_@@QEBA@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ScoobeEligibilityRedirection@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800AA260 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ScoobeEligibilityRedirection@@@details@wi.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall ScoobeEligibility::Details::GetRedirectionManager(_QWORD *a1)
{
  __int64 **v2; // rbx
  __int64 v3; // rdx
  int v4; // eax
  int v6[2]; // [rsp+28h] [rbp-38h] BYREF
  int v7; // [rsp+34h] [rbp-2Ch]
  unsigned int v8[2]; // [rsp+38h] [rbp-28h] BYREF
  const char *v9; // [rsp+40h] [rbp-20h]
  __int64 v10; // [rsp+48h] [rbp-18h]
  __int16 v11; // [rsp+50h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]
  __int64 v13; // [rsp+78h] [rbp+18h] BYREF

  *a1 = 0LL;
  v2 = (__int64 **)_lambda_5fad23023891d8e3b21d0c3c6abf19e1_::_lambda_5fad23023891d8e3b21d0c3c6abf19e1_(
                     &v13,
                     (__int64)a1);
  *(_QWORD *)v8 = retaddr;
  v9 = "ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\Scoobe\\ScoobeEligibility.h";
  v10 = 0LL;
  v11 = 251;
  LOBYTE(v3) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScoobeEligibilityRedirection>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_ScoobeEligibilityRedirection>::GetImpl'::`2'::impl,
    v3);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v6);
  v4 = _lambda_5fad23023891d8e3b21d0c3c6abf19e1_::operator()(v2);
  if ( v4 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v4,
      (__int64)v6,
      (struct wil::ThreadErrorContext *)0x1A11FE0,
      (__int64)v8);
  if ( *(_QWORD *)v6 )
    *(_DWORD *)(*(_QWORD *)v6 + 16LL) = v7;
  return a1;
}

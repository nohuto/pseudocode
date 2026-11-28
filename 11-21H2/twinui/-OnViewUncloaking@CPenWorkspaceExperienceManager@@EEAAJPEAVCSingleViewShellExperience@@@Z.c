/*
 * XREFs of ?OnViewUncloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180222710
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18000C46C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4Repo.c)
 *     ?SetZBand@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18000E574 (-SetZBand@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x1800454A8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18004997C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z @ 0x180223680 (-SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::OnViewUncloaking(
        CPenWorkspaceExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  _DWORD *v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  _BYTE v7[32]; // [rsp+30h] [rbp-38h] BYREF

  v3 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   (__int64)this,
                   _lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v3 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v3,
      (unsigned __int8 *)dword_1804AA69F,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  CPenWorkspaceExperienceManager::SetZBand((CPenWorkspaceExperienceManager *)((char *)this - 104));
  CPenWorkspaceExperienceManager::SetBorderAccent(
    (CPenWorkspaceExperienceManager *)((char *)this - 104),
    *((_DWORD *)this + 110));
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
    1u,
    v4,
    v5);
  return 0LL;
}

/*
 * XREFs of ?StartDismiss@CPenWorkspaceExperienceManager@@AEAAJXZ
 * Callers:
 *     ?ActiveZBandChangedForMonitor@CPenWorkspaceExperienceManager@@EEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z
 *     ?ClosePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJXZ
 *     ?OnDismiss@CPenWorkspaceExperienceManager@@EEAAJXZ
 *     ?OnDismissRequested@CPenWorkspaceExperienceManager@@EEAAJXZ
 *     ?ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPenWorkspaceExperienceManager::StartDismiss(
        CPenWorkspaceExperienceManager *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  HSTRING_HEADER *v5; // rax
  HSTRING_HEADER v7; // [rsp+40h] [rbp-38h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v7, (const WCHAR **)off_1804807B0);
  return ExperienceManagerUtils::RaiseReactivatedEvent(
           *((int (__fastcall ****)(ExperienceManagerUtils *, GUID *, __int64 *))this + 21),
           (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)*((unsigned int *)this + 68),
           *((HSTRING *)this + 19),
           *((HSTRING *)this + 20),
           (HSTRING)v5[1].Reserved.Reserved1,
           0LL,
           0LL);
}

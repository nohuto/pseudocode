/*
 * XREFs of ?OnHostedApplicationReady@CAppointmentHostedWindowActivationInfo@@WEI@EAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?OnHostedApplicationReady@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UEAAJXZ
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::OnHostedApplicationReady(__int64 a1)
{
  return Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::OnHostedApplicationReady((Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *)(a1 - 72));
}

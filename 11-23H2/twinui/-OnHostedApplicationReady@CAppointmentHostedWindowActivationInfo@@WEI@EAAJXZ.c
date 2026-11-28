/*
 * XREFs of ?OnHostedApplicationReady@CAppointmentHostedWindowActivationInfo@@WEI@EAAJXZ @ 0x1800DC970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::OnHostedApplicationReady(__int64 a1)
{
  return Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::OnHostedApplicationReady((Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *)(a1 - 72));
}

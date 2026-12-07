/*
 * XREFs of ?OnWindowHosted@CAppointmentHostedWindowActivationInfo@@WEI@EAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?OnWindowHosted@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UEAAJXZ
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::OnWindowHosted(__int64 a1)
{
  return Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::OnWindowHosted((Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *)(a1 - 72));
}

/*
 * XREFs of ?OnWindowHosted@CAppointmentHostedWindowActivationInfo@@WEI@EAAJXZ @ 0x1800C09E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::OnWindowHosted(__int64 a1)
{
  return Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::OnWindowHosted((Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *)(a1 - 72));
}

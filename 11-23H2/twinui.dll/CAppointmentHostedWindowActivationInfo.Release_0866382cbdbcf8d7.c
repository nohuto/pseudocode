/*
 * XREFs of ?Release@CAppointmentHostedWindowActivationInfo@@UEAAKXZ
 * Callers:
 *     ?Release@CAppointmentHostedWindowActivationInfo@@W7EAAKXZ
 *     ?Release@CAppointmentHostedWindowActivationInfo@@WBA@EAAKXZ
 *     ?Release@CAppointmentHostedWindowActivationInfo@@WDI@EAAKXZ
 *     ?Release@CAppointmentHostedWindowActivationInfo@@WGI@EAAKXZ
 *     ?Release@CAppointmentHostedWindowActivationInfo@@WKI@EAAKXZ
 *     ?Release@CAppointmentHostedWindowActivationInfo@@WLA@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UIHostedFlyoutActivationInfo@567@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CAppointmentHostedWindowActivationInfo::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>::Release(this);
}

/*
 * XREFs of ?Release@CAppointmentHostedWindowActivationInfo@@UEAAKXZ @ 0x180190270
 * Callers:
 *     ?Release@CAppointmentHostedWindowActivationInfo@@W7EAAKXZ @ 0x1800DDED0 (-Release@CAppointmentHostedWindowActivationInfo@@W7EAAKXZ.c)
 *     ?Release@CAppointmentHostedWindowActivationInfo@@WBA@EAAKXZ @ 0x1800DDEF0 (-Release@CAppointmentHostedWindowActivationInfo@@WBA@EAAKXZ.c)
 *     ?Release@CAppointmentHostedWindowActivationInfo@@WDI@EAAKXZ @ 0x1800DDF10 (-Release@CAppointmentHostedWindowActivationInfo@@WDI@EAAKXZ.c)
 *     ?Release@CAppointmentHostedWindowActivationInfo@@WGI@EAAKXZ @ 0x1800DDF30 (-Release@CAppointmentHostedWindowActivationInfo@@WGI@EAAKXZ.c)
 *     ?Release@CAppointmentHostedWindowActivationInfo@@WKI@EAAKXZ @ 0x1800DDF50 (-Release@CAppointmentHostedWindowActivationInfo@@WKI@EAAKXZ.c)
 *     ?Release@CAppointmentHostedWindowActivationInfo@@WLA@EAAKXZ @ 0x1800DDF70 (-Release@CAppointmentHostedWindowActivationInfo@@WLA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAppointmentHostedWindowActivationInfo::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>::Release(this);
}

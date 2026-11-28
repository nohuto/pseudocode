/*
 * XREFs of ?OnWindowCreated@CAppointmentHostedWindowActivationInfo@@UEAAJPEAUIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@@Z @ 0x18015D680
 * Callers:
 *     ?OnWindowCreated@CAppointmentHostedWindowActivationInfo@@WEI@EAAJPEAUIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@@Z @ 0x1800C0980 (-OnWindowCreated@CAppointmentHostedWindowActivationInfo@@WEI@EAAJPEAUIHostedFlyoutOperation@Acti.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall CAppointmentHostedWindowActivationInfo::OnWindowCreated(
        CAppointmentHostedWindowActivationInfo *this,
        struct Windows::ApplicationModel::Actions::IHostedFlyoutOperation *a2)
{
  return Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::OnWindowCreated(this, a2);
}

/*
 * XREFs of ?Release@TrayInfoTipActivator@SystemTray@@UEAAKXZ
 * Callers:
 *     ?Release@TrayInfoTipActivator@SystemTray@@W7EAAKXZ
 *     ?Release@TrayInfoTipActivator@SystemTray@@WBA@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIWpnToastActivator@Notifications@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall SystemTray::TrayInfoTipActivator::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Notifications::IWpnToastActivator,Microsoft::WRL::FtmBase>::Release(this);
}

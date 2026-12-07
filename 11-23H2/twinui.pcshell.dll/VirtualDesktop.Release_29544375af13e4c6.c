/*
 * XREFs of ?Release@VirtualDesktop@@UEAAKXZ
 * Callers:
 *     ?Release@VirtualDesktop@@W7EAAKXZ
 *     ?Release@VirtualDesktop@@WBA@EAAKXZ
 *     ?Release@VirtualDesktop@@WBI@EAAKXZ
 *     ?Release@VirtualDesktop@@WCA@EAAKXZ
 *     ?Release@VirtualDesktop@@WCI@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIVirtualDesktop@Multitasking@ComposableShell@Internal@Windows@@UIVirtualDesktop2@5678@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@UIVirtualDesktopInternal@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall VirtualDesktop::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop,Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop2,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,IVirtualDesktopInternal,Microsoft::WRL::FtmBase>::Release(this);
}

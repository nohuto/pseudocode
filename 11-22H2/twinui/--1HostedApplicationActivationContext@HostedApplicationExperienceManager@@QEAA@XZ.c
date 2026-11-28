/*
 * XREFs of ??1HostedApplicationActivationContext@HostedApplicationExperienceManager@@QEAA@XZ @ 0x18017C76C
 * Callers:
 *     ??_GHostedApplicationActivationContext@HostedApplicationExperienceManager@@QEAAPEAXI@Z @ 0x18017E2E0 (--_GHostedApplicationActivationContext@HostedApplicationExperienceManager@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x180015614 (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180017C4C (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1CCrashDetector@@QEAA@XZ @ 0x18017C550 (--1CCrashDetector@@QEAA@XZ.c)
 */

void __fastcall HostedApplicationExperienceManager::HostedApplicationActivationContext::~HostedApplicationActivationContext(
        HostedApplicationExperienceManager::HostedApplicationActivationContext *this)
{
  _TP_TIMER *v2; // rcx

  v2 = (_TP_TIMER *)*((_QWORD *)this + 9);
  if ( v2 )
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v2);
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)this + 6);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 5);
  CCrashDetector::~CCrashDetector((HostedApplicationExperienceManager::HostedApplicationActivationContext *)((char *)this + 16));
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 1);
}

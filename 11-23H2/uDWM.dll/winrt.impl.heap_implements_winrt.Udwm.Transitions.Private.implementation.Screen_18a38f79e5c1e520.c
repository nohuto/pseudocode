/*
 * XREFs of ??_G?$heap_implements@UScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@@impl@winrt@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@UEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

winrt::Udwm::Transitions::Private::implementation::ScreenRotationResponsiveTransitionHandler *__fastcall winrt::impl::heap_implements<winrt::Udwm::Transitions::Private::implementation::ScreenRotationResponsiveTransitionHandler>::`scalar deleting destructor'(
        winrt::Udwm::Transitions::Private::implementation::ScreenRotationResponsiveTransitionHandler *a1,
        char a2)
{
  winrt::Udwm::Transitions::Private::implementation::ScreenRotationResponsiveTransitionHandler::~ScreenRotationResponsiveTransitionHandler(a1);
  if ( (a2 & 1) != 0 )
  {
    (*(void (__fastcall **)(WPF::HeapBase *, winrt::Udwm::Transitions::Private::implementation::ScreenRotationResponsiveTransitionHandler *))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(
      WPF::g_pProcessHeap,
      a1);
  }
  return a1;
}

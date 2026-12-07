/*
 * XREFs of ??_EWindowJointResizeTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@UEAAPEAXI@Z
 * Callers:
 *     ??_E?$heap_implements@UWindowJointResizeTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@@impl@winrt@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??1WindowJointResizeTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@UEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransitionHandler *__fastcall winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransitionHandler::`vector deleting destructor'(
        winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransitionHandler *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  char v4; // bl

  v4 = a2;
  winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransitionHandler::~WindowJointResizeTransitionHandler(
    this,
    a2,
    a3,
    a4);
  if ( (v4 & 1) != 0 )
  {
    (*(void (__fastcall **)(WPF::HeapBase *, winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransitionHandler *))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(
      WPF::g_pProcessHeap,
      this);
  }
  return this;
}

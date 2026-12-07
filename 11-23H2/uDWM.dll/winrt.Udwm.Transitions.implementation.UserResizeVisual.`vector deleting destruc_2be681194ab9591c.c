/*
 * XREFs of ??_EUserResizeVisual@implementation@Transitions@Udwm@winrt@@UEAAPEAXI@Z
 * Callers:
 *     ??_EUserResizeVisual@implementation@Transitions@Udwm@winrt@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??1UserResizeVisual@implementation@Transitions@Udwm@winrt@@UEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

winrt::Udwm::Transitions::implementation::UserResizeVisual *__fastcall winrt::Udwm::Transitions::implementation::UserResizeVisual::`vector deleting destructor'(
        winrt::Udwm::Transitions::implementation::UserResizeVisual *this,
        __int64 a2,
        __int64 a3)
{
  char v3; // bl

  v3 = a2;
  winrt::Udwm::Transitions::implementation::UserResizeVisual::~UserResizeVisual(this, a2, a3);
  if ( (v3 & 1) != 0 )
  {
    (*(void (__fastcall **)(WPF::HeapBase *, winrt::Udwm::Transitions::implementation::UserResizeVisual *))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(
      WPF::g_pProcessHeap,
      this);
  }
  return this;
}

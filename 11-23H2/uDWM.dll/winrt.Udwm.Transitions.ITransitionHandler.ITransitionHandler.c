/*
 * XREFs of ??0ITransitionHandler@Transitions@Udwm@winrt@@QEAA@AEBU0123@@Z
 * Callers:
 *     ?OnWindowMoveSizeChanged@?$produce@UTransitionManager@implementation@Transitions@Udwm@winrt@@UIAnimationsTransitionManager@Private@345@@impl@winrt@@UEAAH_K@Z
 * Callees:
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 */

winrt::Udwm::Transitions::ITransitionHandler *__fastcall winrt::Udwm::Transitions::ITransitionHandler::ITransitionHandler(
        winrt::Udwm::Transitions::ITransitionHandler *this,
        const struct winrt::Udwm::Transitions::ITransitionHandler *a2)
{
  *(_QWORD *)this = *(_QWORD *)a2;
  winrt::Windows::Foundation::IUnknown::add_ref(this);
  return this;
}

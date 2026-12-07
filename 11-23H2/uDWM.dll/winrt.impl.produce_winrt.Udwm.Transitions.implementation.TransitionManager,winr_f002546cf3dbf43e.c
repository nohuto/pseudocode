/*
 * XREFs of ?PreTransition@?$produce@UTransitionManager@implementation@Transitions@Udwm@winrt@@UITransitionManager@345@@impl@winrt@@UEAAHH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PreTransition@TransitionManager@implementation@Transitions@Udwm@winrt@@QEAAXW4ShellTransition@345@@Z
 */

__int64 __fastcall winrt::impl::produce<winrt::Udwm::Transitions::implementation::TransitionManager,winrt::Udwm::Transitions::ITransitionManager>::PreTransition(
        __int64 a1,
        int a2)
{
  __int64 v2; // rcx
  __int64 result; // rax
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v2 = (a1 - 8) & -(__int64)(a1 != 0);
  try
  {
    winrt::Udwm::Transitions::implementation::TransitionManager::PreTransition(v2, a2);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v4);
  }
  return result;
}

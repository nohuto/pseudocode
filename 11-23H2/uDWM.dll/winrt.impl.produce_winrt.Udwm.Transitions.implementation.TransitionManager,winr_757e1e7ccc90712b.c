/*
 * XREFs of ?UpdateRect@?$produce@UTransitionManager@implementation@Transitions@Udwm@winrt@@UITransitionManager@345@@impl@winrt@@UEAAHURect@Foundation@Windows@3@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateRect@TransitionManager@implementation@Transitions@Udwm@winrt@@QEAAXAEBURect@Foundation@Windows@5@W4ShellTransition@345@@Z
 */

__int64 __fastcall winrt::impl::produce<winrt::Udwm::Transitions::implementation::TransitionManager,winrt::Udwm::Transitions::ITransitionManager>::UpdateRect(
        __int64 a1,
        float *a2,
        int a3)
{
  __int64 v3; // rcx
  __int64 result; // rax
  int v5; // [rsp+40h] [rbp+18h] BYREF

  v3 = (a1 - 8) & -(__int64)(a1 != 0);
  try
  {
    winrt::Udwm::Transitions::implementation::TransitionManager::UpdateRect(v3, a2, a3);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v5);
  }
  return result;
}

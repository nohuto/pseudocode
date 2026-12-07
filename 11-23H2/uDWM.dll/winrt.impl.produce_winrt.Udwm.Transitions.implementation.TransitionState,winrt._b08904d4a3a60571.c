/*
 * XREFs of ?TransferJointResizeVisuals@?$produce@UTransitionState@implementation@Transitions@Udwm@winrt@@UITransitionState@345@@impl@winrt@@UEAAHPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?TransferJointResizeVisuals@TransitionState@implementation@Transitions@Udwm@winrt@@QEAA?AU?$IVector@UUserResizeVisual@Transitions@Udwm@winrt@@@Collections@Foundation@Windows@5@XZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::impl::produce<winrt::Udwm::Transitions::implementation::TransitionState,winrt::Udwm::Transitions::ITransitionState>::TransferJointResizeVisuals(
        __int64 a1,
        unsigned __int64 *a2)
{
  __int64 v3; // rcx
  unsigned __int64 *v4; // rax
  unsigned __int64 v5; // rcx
  __int64 result; // rax
  unsigned __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v3 = (a1 - 16) & -(__int64)(a1 != 0);
  try
  {
    v4 = winrt::Udwm::Transitions::implementation::TransitionState::TransferJointResizeVisuals(v3, &v7);
    v5 = *v4;
    *v4 = 0LL;
    *a2 = v5;
    if ( v7 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v7);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v7);
  }
  return result;
}

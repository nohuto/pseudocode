/*
 * XREFs of ?CreateAndInsertSnapshotVisual@?$produce@UTransitionState@implementation@Transitions@Udwm@winrt@@UITransitionState@345@@impl@winrt@@UEAAHPEAXPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?CreateAndInsertSnapshotVisual@TransitionState@implementation@Transitions@Udwm@winrt@@QEAA?AUAnimatedTransitionVisualWrapper@345@UTopLevelWindow3DWrapper@345@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::impl::produce<winrt::Udwm::Transitions::implementation::TransitionState,winrt::Udwm::Transitions::ITransitionState>::CreateAndInsertSnapshotVisual(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  winrt::Windows::Foundation::IUnknown *inserted; // rax
  __int64 v6; // rcx
  __int64 result; // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  *a3 = 0LL;
  v8 = a2;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v8);
  try
  {
    inserted = winrt::Udwm::Transitions::implementation::TransitionState::CreateAndInsertSnapshotVisual(
                 (a1 - 16) & -(__int64)(a1 != 0),
                 (winrt::Windows::Foundation::IUnknown *)&v9,
                 (winrt::Windows::Foundation::IUnknown *)&v8);
    v6 = *(_QWORD *)inserted;
    *(_QWORD *)inserted = 0LL;
    *a3 = v6;
    if ( v9 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v9);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v8);
  }
  return result;
}

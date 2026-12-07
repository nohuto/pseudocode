/*
 * XREFs of ??1?$com_ptr@UShellAnimationCoordinator@implementation@Animations@Shell@Internal@Windows@winrt@@@winrt@@QEAA@XZ
 * Callers:
 *     _winrt::Windows::Internal::Shell::Animations::implementation::ShellAnimationCoordinator::InitializeEdgyRelationshipManager_::_1_::dtor$0
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UShellAnimationCoordinator@implementation@Animations@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::com_ptr<winrt::Windows::Internal::Shell::Animations::implementation::ShellAnimationCoordinator>::~com_ptr<winrt::Windows::Internal::Shell::Animations::implementation::ShellAnimationCoordinator>(
        volatile __int64 **a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return winrt::com_ptr<winrt::Windows::Internal::Shell::Animations::implementation::ShellAnimationCoordinator>::unconditional_release_ref(a1);
  }
  return result;
}

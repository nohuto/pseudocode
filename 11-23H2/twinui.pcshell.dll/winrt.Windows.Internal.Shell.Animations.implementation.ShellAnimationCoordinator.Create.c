/*
 * XREFs of ?Create@ShellAnimationCoordinator@implementation@Animations@Shell@Internal@Windows@winrt@@SA?AU134567@XZ
 * Callers:
 *     ??0TouchEdgeGestureManager@@QEAA@XZ
 * Callees:
 *     ??$as@UShellAnimationCoordinator@Animations@Shell@Internal@Windows@winrt@@U1implementation@23456@$0A@@impl@winrt@@YA?AUShellAnimationCoordinator@Animations@Shell@Internal@Windows@1@PEAU2implementation@34561@@Z
 *     ??2@YAPEAX_K@Z
 *     ?InitializeEdgyRelationshipManager@ShellAnimationCoordinator@implementation@Animations@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UShellAnimationCoordinator@implementation@Animations@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
volatile __int64 *__fastcall winrt::Windows::Internal::Shell::Animations::implementation::ShellAnimationCoordinator::Create(
        volatile __int64 *a1)
{
  _OWORD *v2; // rbx
  volatile __int64 *v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = a1;
  v2 = operator new(32LL);
  *v2 = 0LL;
  v2[1] = 0LL;
  *((_QWORD *)v2 + 2) = &winrt::impl::produce<winrt::Windows::Internal::Shell::Animations::implementation::ShellAnimationCoordinator,winrt::Windows::Internal::Shell::Animations::IShellAnimationCoordinator>::`vftable';
  _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
  *((_QWORD *)v2 + 1) = 1LL;
  *((_QWORD *)v2 + 3) = 0LL;
  *(_QWORD *)v2 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::Animations::implementation::ShellAnimationCoordinator>::`vftable';
  v4 = (volatile __int64 *)v2;
  winrt::Windows::Internal::Shell::Animations::implementation::ShellAnimationCoordinator::InitializeEdgyRelationshipManager((winrt::Windows::Internal::Shell::Animations::implementation::ShellAnimationCoordinator *)v2);
  winrt::impl::as<winrt::Windows::Internal::Shell::Animations::ShellAnimationCoordinator,winrt::Windows::Internal::Shell::Animations::implementation::ShellAnimationCoordinator,0>(
    a1,
    (volatile signed __int64 *)v2);
  winrt::com_ptr<winrt::Windows::Internal::Shell::Animations::implementation::ShellAnimationCoordinator>::unconditional_release_ref(&v4);
  return a1;
}

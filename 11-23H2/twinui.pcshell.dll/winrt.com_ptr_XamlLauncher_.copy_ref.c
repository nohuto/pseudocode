/*
 * XREFs of ?copy_ref@?$com_ptr@VXamlLauncher@@@winrt@@AEAAXPEAVXamlLauncher@@@Z
 * Callers:
 *     XamlLauncher::LauncherDismissRequested$_ResumeCoro$1
 *     XamlLauncher::LauncherShowRequested$_ResumeCoro$1
 *     XamlLauncher::SearchDismissRequested$_ResumeCoro$1
 *     XamlLauncher::SearchShowRequested$_ResumeCoro$1
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     ?unconditional_release_ref@?$com_ptr@VXamlLauncher@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::com_ptr<XamlLauncher>::copy_ref(volatile signed __int32 **a1, volatile int *a2)
{
  __int64 result; // rax

  if ( *a1 != a2 )
  {
    if ( *a1 )
    {
      result = winrt::com_ptr<XamlLauncher>::unconditional_release_ref(a1);
    }
    *a1 = a2;
    if ( a2 )
    {
      return Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a2 + 29), a2);
    }
  }
  return result;
}

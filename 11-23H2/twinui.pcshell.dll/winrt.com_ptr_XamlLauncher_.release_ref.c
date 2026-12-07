/*
 * XREFs of ?release_ref@?$com_ptr@VXamlLauncher@@@winrt@@AEAAXXZ
 * Callers:
 *     XamlLauncher::LauncherDismissRequested$_ResumeCoro$1
 *     XamlLauncher::LauncherShowRequested$_ResumeCoro$1
 *     XamlLauncher::SearchDismissRequested$_ResumeCoro$1
 *     XamlLauncher::SearchShowRequested$_ResumeCoro$1
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VXamlLauncher@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::com_ptr<XamlLauncher>::release_ref(volatile signed __int32 **a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return winrt::com_ptr<XamlLauncher>::unconditional_release_ref(a1);
  }
  return result;
}

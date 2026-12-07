/*
 * XREFs of ??1?$com_ptr@VXamlLauncher@@@winrt@@QEAA@XZ
 * Callers:
 *     _XamlLauncher::InitializeHolographicContextIdentifier_::_1_::dtor$0
 *     _XamlLauncher::LauncherDismissRequested$_ResumeCoro$1_::_1_::dtor$1
 *     _XamlLauncher::LauncherShowRequested$_ResumeCoro$1_::_1_::dtor$1
 *     _XamlLauncher::PublishServices_::_1_::dtor$0
 *     _XamlLauncher::SearchDismissRequested$_ResumeCoro$1_::_1_::dtor$1
 *     _XamlLauncher::SearchShowRequested$_ResumeCoro$1_::_1_::dtor$1
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VXamlLauncher@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::com_ptr<XamlLauncher>::~com_ptr<XamlLauncher>(volatile signed __int32 **a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return winrt::com_ptr<XamlLauncher>::unconditional_release_ref(a1);
  }
  return result;
}

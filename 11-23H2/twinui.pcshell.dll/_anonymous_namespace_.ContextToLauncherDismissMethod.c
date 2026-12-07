/*
 * XREFs of _anonymous_namespace_::ContextToLauncherDismissMethod
 * Callers:
 *     XamlLauncher::LauncherDismissRequested$_ResumeCoro$1
 * Callees:
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z
 */

__int64 __fastcall anonymous_namespace_::ContextToLauncherDismissMethod(__int64 *a1)
{
  if ( winrt::operator==(a1, (__int64)L"StartButton") )
  {
    return 6LL;
  }
  if ( winrt::operator==(a1, (__int64)L"TaskView") )
  {
    return 7LL;
  }
  return winrt::operator==(a1, (__int64)L"Drag") ? 9 : 7;
}

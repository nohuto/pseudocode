/*
 * XREFs of _anonymous_namespace_::ContextToLauncherShowMethod
 * Callers:
 *     XamlLauncher::LauncherShowRequested$_ResumeCoro$1
 * Callees:
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z
 */

__int64 __fastcall anonymous_namespace_::ContextToLauncherShowMethod(__int64 *a1)
{
  if ( winrt::operator==(a1, (__int64)L"StartButton") )
  {
    return 11LL;
  }
  else
  {
    return winrt::operator==(a1, (__int64)L"Drag") ? 0x10 : 0;
  }
}

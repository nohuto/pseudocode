/*
 * XREFs of _anonymous_namespace_::ContextToSearchShowArgs
 * Callers:
 *     XamlLauncher::SearchShowRequested$_ResumeCoro$1
 * Callees:
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 */

const wchar_t *__fastcall anonymous_namespace_::ContextToSearchShowArgs(winrt::hstring *this)
{
  if ( winrt::operator==((__int64 *)this, (__int64)L"TaskbarSearchBox") )
  {
    return L"StartMode=Proactive&QuerySource=TaskBarSearchBox";
  }
  if ( winrt::operator==((__int64 *)this, (__int64)L"SearchButton") )
  {
    return L"StartMode=Proactive&QuerySource=SearchButton";
  }
  return winrt::hstring::c_str(this);
}

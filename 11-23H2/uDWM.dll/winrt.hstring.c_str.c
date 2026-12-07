/*
 * XREFs of ?c_str@hstring@winrt@@QEBAPEBGXZ
 * Callers:
 *     ?GetDescription@error_info_fallback@impl@winrt@@UEAAHPEAPEAG@Z
 *     ?GetErrorDetails@error_info_fallback@impl@winrt@@UEAAHPEAPEAGPEAH00@Z
 *     ?MaybeGetExceptionString@details@wil@@YAXAEBUhresult_error@winrt@@PEAG_K@Z
 * Callees:
 *     <none>
 */

wchar_t *__fastcall winrt::hstring::c_str(winrt::hstring *this)
{
  if ( *(_QWORD *)this )
  {
    return *(wchar_t **)(*(_QWORD *)this + 16LL);
  }
  else
  {
    return word_18011F0D4;
  }
}

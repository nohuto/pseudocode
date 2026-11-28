/*
 * XREFs of ?c_str@hstring@winrt@@QEBAPEB_WXZ @ 0x180187234
 * Callers:
 *     ?MaybeGetExceptionString@details@wil@@YAXAEBUhresult_error@winrt@@PEA_W_K@Z @ 0x180184FA4 (-MaybeGetExceptionString@details@wil@@YAXAEBUhresult_error@winrt@@PEA_W_K@Z.c)
 *     ?GetDescription@error_info_fallback@impl@winrt@@UEAAHPEAPEA_W@Z @ 0x180188D70 (-GetDescription@error_info_fallback@impl@winrt@@UEAAHPEAPEA_W@Z.c)
 *     ?GetErrorDetails@error_info_fallback@impl@winrt@@UEAAHPEAPEA_WPEAH00@Z @ 0x180188DB0 (-GetErrorDetails@error_info_fallback@impl@winrt@@UEAAHPEAPEA_WPEAH00@Z.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall winrt::hstring::c_str(winrt::hstring *this)
{
  if ( *(_QWORD *)this )
    return *(const wchar_t **)(*(_QWORD *)this + 16LL);
  else
    return (const wchar_t *)&LocaleName;
}

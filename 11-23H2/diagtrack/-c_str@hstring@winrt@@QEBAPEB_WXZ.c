/*
 * XREFs of ?c_str@hstring@winrt@@QEBAPEB_WXZ @ 0x1801771C4
 * Callers:
 *     ?MaybeGetExceptionString@details@wil@@YAXAEBUhresult_error@winrt@@PEA_W_K@Z @ 0x180174A94 (-MaybeGetExceptionString@details@wil@@YAXAEBUhresult_error@winrt@@PEA_W_K@Z.c)
 *     ?GetDescription@error_info_fallback@impl@winrt@@UEAAHPEAPEA_W@Z @ 0x180179190 (-GetDescription@error_info_fallback@impl@winrt@@UEAAHPEAPEA_W@Z.c)
 *     ?GetErrorDetails@error_info_fallback@impl@winrt@@UEAAHPEAPEA_WPEAH00@Z @ 0x1801791D0 (-GetErrorDetails@error_info_fallback@impl@winrt@@UEAAHPEAPEA_WPEAH00@Z.c)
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

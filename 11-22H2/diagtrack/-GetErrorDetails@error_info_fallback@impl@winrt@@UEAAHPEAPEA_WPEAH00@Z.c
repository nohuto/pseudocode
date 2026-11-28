/*
 * XREFs of ?GetErrorDetails@error_info_fallback@impl@winrt@@UEAAHPEAPEA_WPEAH00@Z @ 0x180179940
 * Callers:
 *     <none>
 * Callees:
 *     WINRT_IMPL_SysAllocString @ 0x18016D20F (WINRT_IMPL_SysAllocString.c)
 *     ?c_str@hstring@winrt@@QEBAPEB_WXZ @ 0x180177934 (-c_str@hstring@winrt@@QEBAPEB_WXZ.c)
 */

__int64 __fastcall winrt::impl::error_info_fallback::GetErrorDetails(
        winrt::impl::error_info_fallback *this,
        wchar_t **a2,
        int *a3,
        wchar_t **a4,
        wchar_t **a5)
{
  const OLECHAR *v6; // rax
  wchar_t *v7; // rax

  *a2 = 0LL;
  *a3 = *((_DWORD *)this + 2);
  *a5 = 0LL;
  v6 = (const OLECHAR *)winrt::hstring::c_str((winrt::impl::error_info_fallback *)((char *)this + 16));
  v7 = (wchar_t *)WINRT_IMPL_SysAllocString(v6);
  *a4 = v7;
  return v7 == 0LL ? 0x8007000E : 0;
}

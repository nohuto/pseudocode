/*
 * XREFs of ?GetDescription@error_info_fallback@impl@winrt@@UEAAHPEAPEA_W@Z @ 0x180179190
 * Callers:
 *     <none>
 * Callees:
 *     WINRT_IMPL_SysAllocString @ 0x18016CADF (WINRT_IMPL_SysAllocString.c)
 *     ?c_str@hstring@winrt@@QEBAPEB_WXZ @ 0x1801771C4 (-c_str@hstring@winrt@@QEBAPEB_WXZ.c)
 */

__int64 __fastcall winrt::impl::error_info_fallback::GetDescription(
        winrt::impl::error_info_fallback *this,
        wchar_t **a2)
{
  const OLECHAR *v3; // rax
  wchar_t *v4; // rax

  v3 = (const OLECHAR *)winrt::hstring::c_str((winrt::impl::error_info_fallback *)((char *)this + 24));
  v4 = (wchar_t *)WINRT_IMPL_SysAllocString(v3);
  *a2 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}

/*
 * XREFs of ?GetDescription@error_info_fallback@impl@winrt@@UEAAHPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     WINRT_IMPL_SysAllocString
 */

__int64 __fastcall winrt::impl::error_info_fallback::GetDescription(
        winrt::impl::error_info_fallback *this,
        unsigned __int16 **a2)
{
  const OLECHAR *v3; // rax
  unsigned __int16 *v4; // rax

  v3 = winrt::hstring::c_str((winrt::impl::error_info_fallback *)((char *)this + 24));
  v4 = WINRT_IMPL_SysAllocString(v3);
  *a2 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}

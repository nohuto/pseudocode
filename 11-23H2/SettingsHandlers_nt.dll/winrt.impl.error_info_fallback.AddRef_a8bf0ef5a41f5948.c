/*
 * XREFs of ?AddRef@error_info_fallback@impl@winrt@@UEAAIXZ
 * Callers:
 *     ?AddRef@error_info_fallback@impl@winrt@@W7EAAIXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::error_info_fallback::AddRef(winrt::impl::error_info_fallback *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 8);
}

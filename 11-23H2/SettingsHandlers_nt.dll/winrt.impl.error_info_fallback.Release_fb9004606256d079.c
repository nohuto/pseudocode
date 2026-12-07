/*
 * XREFs of ?Release@error_info_fallback@impl@winrt@@UEAAIXZ
 * Callers:
 *     ?Release@error_info_fallback@impl@winrt@@W7EAAIXZ
 * Callees:
 *     ??1error_info_fallback@impl@winrt@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??Fatomic_ref_count@impl@winrt@@QEAAIXZ
 */

__int64 __fastcall winrt::impl::error_info_fallback::Release(winrt::impl::error_info_fallback *this)
{
  unsigned int v2; // edi

  v2 = winrt::impl::atomic_ref_count::operator--((volatile signed __int32 *)this + 8);
  if ( !v2 && this )
  {
    winrt::impl::error_info_fallback::~error_info_fallback((volatile signed __int32 **)this);
    operator delete(this);
  }
  return v2;
}

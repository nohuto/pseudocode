/*
 * XREFs of ?Release@error_info_fallback@impl@winrt@@UEAAIXZ @ 0x180189430
 * Callers:
 *     ?Release@error_info_fallback@impl@winrt@@W7EAAIXZ @ 0x180189480 (-Release@error_info_fallback@impl@winrt@@W7EAAIXZ.c)
 * Callees:
 *     ??Fatomic_ref_count@impl@winrt@@QEAAIXZ @ 0x1800F7F90 (--Fatomic_ref_count@impl@winrt@@QEAAIXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     ??1error_info_fallback@impl@winrt@@QEAA@XZ @ 0x1801886E4 (--1error_info_fallback@impl@winrt@@QEAA@XZ.c)
 */

__int64 __fastcall winrt::impl::error_info_fallback::Release(winrt::impl::error_info_fallback *this, __int64 a2)
{
  unsigned int v3; // edi

  v3 = winrt::impl::atomic_ref_count::operator--((volatile signed __int32 *)this + 8, a2);
  if ( !v3 && this )
  {
    winrt::impl::error_info_fallback::~error_info_fallback((void **)this);
    operator delete(this);
  }
  return v3;
}

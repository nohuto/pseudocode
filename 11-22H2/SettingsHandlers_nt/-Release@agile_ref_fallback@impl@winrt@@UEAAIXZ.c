/*
 * XREFs of ?Release@agile_ref_fallback@impl@winrt@@UEAAIXZ @ 0x18014E610
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??Fatomic_ref_count@impl@winrt@@QEAAIXZ @ 0x1800F7B6C (--Fatomic_ref_count@impl@winrt@@QEAAIXZ.c)
 *     ??1agile_ref_fallback@impl@winrt@@QEAA@XZ @ 0x180140234 (--1agile_ref_fallback@impl@winrt@@QEAA@XZ.c)
 */

__int64 __fastcall winrt::impl::agile_ref_fallback::Release(winrt::impl::agile_ref_fallback *this)
{
  unsigned int v2; // edi

  v2 = winrt::impl::atomic_ref_count::operator--((volatile signed __int32 *)this + 5);
  if ( !v2 && this )
  {
    winrt::impl::agile_ref_fallback::~agile_ref_fallback(this);
    operator delete(this);
  }
  return v2;
}

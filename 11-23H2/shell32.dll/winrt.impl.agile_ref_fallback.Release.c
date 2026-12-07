/*
 * XREFs of ?Release@agile_ref_fallback@impl@winrt@@UEAAIXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1agile_ref_fallback@impl@winrt@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??Fatomic_ref_count@impl@winrt@@QEAAIXZ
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

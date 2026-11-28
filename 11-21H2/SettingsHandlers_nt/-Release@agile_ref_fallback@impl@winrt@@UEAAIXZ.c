/*
 * XREFs of ?Release@agile_ref_fallback@impl@winrt@@UEAAIXZ @ 0x18012E100
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1agile_ref_fallback@impl@winrt@@QEAA@XZ @ 0x18012AD9C (--1agile_ref_fallback@impl@winrt@@QEAA@XZ.c)
 */

__int64 __fastcall winrt::impl::agile_ref_fallback::Release(
        winrt::impl::agile_ref_fallback *this,
        __int64 a2,
        __int64 a3)
{
  int v4; // edi

  v4 = _InterlockedDecrement((volatile signed __int32 *)this + 5);
  if ( v4 )
  {
    if ( v4 < 0 )
    {
      _o_terminate(this, a2, a3);
      __debugbreak();
      JUMPOUT(0x18012E14ELL);
    }
  }
  else if ( this )
  {
    winrt::impl::agile_ref_fallback::~agile_ref_fallback(this);
    operator delete(this);
  }
  return (unsigned int)v4;
}

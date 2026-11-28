/*
 * XREFs of ?Release@error_info_fallback@impl@winrt@@UEAAIXZ @ 0x18012E160
 * Callers:
 *     ?Release@error_info_fallback@impl@winrt@@W7EAAIXZ @ 0x18012E1C0 (-Release@error_info_fallback@impl@winrt@@W7EAAIXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1error_info_fallback@impl@winrt@@QEAA@XZ @ 0x18012AE0C (--1error_info_fallback@impl@winrt@@QEAA@XZ.c)
 */

__int64 __fastcall winrt::impl::error_info_fallback::Release(
        winrt::impl::error_info_fallback *this,
        __int64 a2,
        __int64 a3)
{
  int v4; // edi

  v4 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( v4 )
  {
    if ( v4 < 0 )
    {
      _o_terminate(this, a2, a3);
      __debugbreak();
      JUMPOUT(0x18012E1AELL);
    }
  }
  else if ( this )
  {
    winrt::impl::error_info_fallback::~error_info_fallback(this, a2, a3);
    operator delete(this);
  }
  return (unsigned int)v4;
}

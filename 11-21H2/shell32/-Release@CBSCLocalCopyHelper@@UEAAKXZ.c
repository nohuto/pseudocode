/*
 * XREFs of ?Release@CBSCLocalCopyHelper@@UEAAKXZ @ 0x180504230
 * Callers:
 *     ?Release@CBSCLocalCopyHelper@@W7EAAKXZ @ 0x1801484B0 (-Release@CBSCLocalCopyHelper@@W7EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CBSCLocalCopyHelper@@AEAA@XZ @ 0x180503DF4 (--1CBSCLocalCopyHelper@@AEAA@XZ.c)
 */

__int64 __fastcall CBSCLocalCopyHelper::Release(CBSCLocalCopyHelper *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CBSCLocalCopyHelper::~CBSCLocalCopyHelper(this);
    operator delete(this);
  }
  return v2;
}

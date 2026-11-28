/*
 * XREFs of ?Release@CBSCLocalCopyHelper@@UEAAKXZ @ 0x18059BD90
 * Callers:
 *     ?Release@CBSCLocalCopyHelper@@W7EAAKXZ @ 0x18017DF50 (-Release@CBSCLocalCopyHelper@@W7EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CBSCLocalCopyHelper@@AEAA@XZ @ 0x18059B958 (--1CBSCLocalCopyHelper@@AEAA@XZ.c)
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

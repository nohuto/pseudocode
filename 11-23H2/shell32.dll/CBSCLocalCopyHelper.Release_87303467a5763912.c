/*
 * XREFs of ?Release@CBSCLocalCopyHelper@@UEAAKXZ
 * Callers:
 *     ?Release@CBSCLocalCopyHelper@@W7EAAKXZ
 * Callees:
 *     ??1CBSCLocalCopyHelper@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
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

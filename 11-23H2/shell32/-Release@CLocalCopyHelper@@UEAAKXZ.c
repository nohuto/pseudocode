/*
 * XREFs of ?Release@CLocalCopyHelper@@UEAAKXZ @ 0x180413C40
 * Callers:
 *     ?Release@CLocalCopyHelper@@W7EAAKXZ @ 0x180174720 (-Release@CLocalCopyHelper@@W7EAAKXZ.c)
 *     ?Release@CLocalCopyHelper@@WBA@EAAKXZ @ 0x180174740 (-Release@CLocalCopyHelper@@WBA@EAAKXZ.c)
 *     CLocalCopyHelper_CreateInstance @ 0x180414CE0 (CLocalCopyHelper_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CLocalCopyHelper@@IEAA@XZ @ 0x18041201C (--1CLocalCopyHelper@@IEAA@XZ.c)
 */

__int64 __fastcall CLocalCopyHelper::Release(CLocalCopyHelper *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    CLocalCopyHelper::~CLocalCopyHelper(this);
    operator delete(this);
  }
  return v2;
}

/*
 * XREFs of ?Release@COpenSearchLocationCreator@@UEAAKXZ @ 0x180577A10
 * Callers:
 *     COpenSearchLocationCreator_CreateInstance @ 0x180579780 (COpenSearchLocationCreator_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1COpenSearchLocationCreator@@QEAA@XZ @ 0x180576BD4 (--1COpenSearchLocationCreator@@QEAA@XZ.c)
 */

__int64 __fastcall COpenSearchLocationCreator::Release(COpenSearchLocationCreator *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    COpenSearchLocationCreator::~COpenSearchLocationCreator(this);
    operator delete(this);
  }
  return v2;
}

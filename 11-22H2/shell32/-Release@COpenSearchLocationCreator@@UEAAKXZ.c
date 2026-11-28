/*
 * XREFs of ?Release@COpenSearchLocationCreator@@UEAAKXZ @ 0x1806262A0
 * Callers:
 *     COpenSearchLocationCreator_CreateInstance @ 0x180628010 (COpenSearchLocationCreator_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1COpenSearchLocationCreator@@QEAA@XZ @ 0x180625464 (--1COpenSearchLocationCreator@@QEAA@XZ.c)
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

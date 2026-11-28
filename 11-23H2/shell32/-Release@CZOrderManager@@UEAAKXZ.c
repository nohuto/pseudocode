/*
 * XREFs of ?Release@CZOrderManager@@UEAAKXZ @ 0x1800D4B70
 * Callers:
 *     ?ZOrderManager_Create@@YAJPEAPEAUIZOrderManager@@@Z @ 0x1800D4AD0 (-ZOrderManager_Create@@YAJPEAPEAUIZOrderManager@@@Z.c)
 * Callees:
 *     ??1CZOrderManager@@AEAA@XZ @ 0x1800D487C (--1CZOrderManager@@AEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CZOrderManager::Release(CZOrderManager *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CZOrderManager::~CZOrderManager((struct _DSA **)this);
    operator delete(this, 0x28uLL);
  }
  return v2;
}

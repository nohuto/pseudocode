/*
 * XREFs of ?Release@CZOrderManager@@UEAAKXZ
 * Callers:
 *     ?ZOrderManager_Create@@YAJPEAPEAUIZOrderManager@@@Z
 * Callees:
 *     ??1CZOrderManager@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CZOrderManager::Release(CZOrderManager *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CZOrderManager::~CZOrderManager((struct _DSA **)this);
    operator delete(this);
  }
  return v2;
}

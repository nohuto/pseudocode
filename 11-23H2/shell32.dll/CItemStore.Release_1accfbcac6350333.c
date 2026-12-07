/*
 * XREFs of ?Release@CItemStore@@UEAAKXZ
 * Callers:
 *     ?Release@CItemStore@@W7EAAKXZ
 *     ?Release@CItemStore@@WBA@EAAKXZ
 *     CItemStore_CreateInstance
 * Callees:
 *     ??1CItemStore@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CItemStore::Release(CItemStore *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    CItemStore::~CItemStore(this);
    operator delete(this);
  }
  return v2;
}

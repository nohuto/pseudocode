/*
 * XREFs of ?Release@CDynamicStorage@@UEAAKXZ
 * Callers:
 *     ?Release@CDynamicStorage@@W7EAAKXZ
 *     ?Release@CDynamicStorage@@WBA@EAAKXZ
 *     ?Release@CDynamicStorageEnum@@UEAAKXZ
 *     CDynamicStorage_CreateInstance
 * Callees:
 *     ??1CDynamicStorage@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CDynamicStorage::Release(CDynamicStorage *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    CDynamicStorage::~CDynamicStorage(this);
    operator delete(this);
  }
  return v2;
}

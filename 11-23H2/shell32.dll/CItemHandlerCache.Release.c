/*
 * XREFs of ?Release@CItemHandlerCache@@UEAAKXZ
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z
 * Callees:
 *     ??1CItemHandlerCache@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CItemHandlerCache::Release(CItemHandlerCache *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CItemHandlerCache::~CItemHandlerCache(this);
    operator delete(this);
  }
  return v2;
}

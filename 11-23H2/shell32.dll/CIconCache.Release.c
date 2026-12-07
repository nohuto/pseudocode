/*
 * XREFs of ?Release@CIconCache@@UEAAKXZ
 * Callers:
 *     ?_CleanupProcessAttachStuff@@YAHXZ
 *     ?_ProcessDetach@@YAXH@Z
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z
 *     ?Initialize@CIconCache@@QEAAJXZ
 *     ?Release@CLayerCallback@@UEAAKXZ
 *     ?Release@CSparseCallback@@UEAAKXZ
 *     IconCacheCreate
 *     IconCacheDestroy
 * Callees:
 *     ??1CIconCache@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CIconCache::Release(CIconCache *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 18);
  if ( !v2 && this )
  {
    CIconCache::~CIconCache(this);
    operator delete(this);
  }
  return v2;
}

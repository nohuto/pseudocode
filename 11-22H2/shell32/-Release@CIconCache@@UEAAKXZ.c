/*
 * XREFs of ?Release@CIconCache@@UEAAKXZ @ 0x18000F060
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x18000EBF8 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ?Initialize@CIconCache@@QEAAJXZ @ 0x18009DB20 (-Initialize@CIconCache@@QEAAJXZ.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x1800AB7C0 (-_ProcessDetach@@YAXH@Z.c)
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x1800AB9B0 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     ?Release@CSparseCallback@@UEAAKXZ @ 0x1800BE7D0 (-Release@CSparseCallback@@UEAAKXZ.c)
 *     ?Release@CLayerCallback@@UEAAKXZ @ 0x1800BE9A0 (-Release@CLayerCallback@@UEAAKXZ.c)
 *     IconCacheCreate @ 0x1800D7AEC (IconCacheCreate.c)
 *     IconCacheDestroy @ 0x1800E144C (IconCacheDestroy.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CIconCache@@AEAA@XZ @ 0x18031EA34 (--1CIconCache@@AEAA@XZ.c)
 */

__int64 __fastcall CIconCache::Release(CIconCache *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 18);
  if ( !v2 && this )
  {
    CIconCache::~CIconCache(this);
    operator delete(this, 0x58uLL);
  }
  return v2;
}

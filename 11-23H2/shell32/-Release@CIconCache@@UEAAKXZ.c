/*
 * XREFs of ?Release@CIconCache@@UEAAKXZ @ 0x180030C40
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x1800307D4 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     IconCacheCreate @ 0x18007107C (IconCacheCreate.c)
 *     ?Release@CLayerCallback@@UEAAKXZ @ 0x180071410 (-Release@CLayerCallback@@UEAAKXZ.c)
 *     ?Release@CSparseCallback@@UEAAKXZ @ 0x180071E30 (-Release@CSparseCallback@@UEAAKXZ.c)
 *     ?Initialize@CIconCache@@QEAAJXZ @ 0x180072854 (-Initialize@CIconCache@@QEAAJXZ.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x180091B90 (-_ProcessDetach@@YAXH@Z.c)
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x180091D80 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     IconCacheDestroy @ 0x1800E15DC (IconCacheDestroy.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CIconCache@@AEAA@XZ @ 0x18031E244 (--1CIconCache@@AEAA@XZ.c)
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

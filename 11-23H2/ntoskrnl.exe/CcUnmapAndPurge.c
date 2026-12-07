/*
 * XREFs of CcUnmapAndPurge
 * Callers:
 *     CcDeleteSharedCacheMap
 * Callees:
 *     CcPurgeCacheSection
 *     CcReferenceSharedCacheMapFileObject
 *     CcUnmapVacbArray
 *     ObFastDereferenceObjectDeferDelete
 */

void __fastcall CcUnmapAndPurge(__int64 a1, char a2)
{
  PSECTION_OBJECT_POINTERS *v4; // rsi

  v4 = (PSECTION_OBJECT_POINTERS *)CcReferenceSharedCacheMapFileObject(a1);
  CcUnmapVacbArray(a1, 0LL, 0, a2, 1, 0);
  if ( (*(_DWORD *)(a1 + 152) & 0x10) != 0 )
  {
    CcPurgeCacheSection(v4[5], 0LL, 0, 2u);
  }
  ObFastDereferenceObjectDeferDelete((signed __int64 *)(a1 + 96), (unsigned __int64)v4, 0x63536343u);
}

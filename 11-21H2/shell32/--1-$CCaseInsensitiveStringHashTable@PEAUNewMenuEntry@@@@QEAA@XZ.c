/*
 * XREFs of ??1?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@QEAA@XZ @ 0x180541318
 * Callers:
 *     _StateRepoNewMenuCache::RebuildCacheWorker_::_1_::dtor$6 @ 0x180151E70 (_StateRepoNewMenuCache--RebuildCacheWorker_--_1_--dtor$6.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CCaseInsensitiveStringHashTable<NewMenuEntry *>::~CCaseInsensitiveStringHashTable<NewMenuEntry *>(
        __int64 a1)
{
  return CStringHashTable<NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::~CStringHashTable<NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>(a1);
}

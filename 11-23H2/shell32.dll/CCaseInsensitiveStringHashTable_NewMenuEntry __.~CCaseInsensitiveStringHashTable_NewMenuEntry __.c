/*
 * XREFs of ??1?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@QEAA@XZ
 * Callers:
 *     _StateRepoNewMenuCache::RebuildCacheWorker_::_1_::dtor$6
 * Callees:
 *     ??1?$CStringHashTable@PEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAA@XZ
 */

// attributes: thunk
HLOCAL __fastcall CCaseInsensitiveStringHashTable<NewMenuEntry *>::~CCaseInsensitiveStringHashTable<NewMenuEntry *>(
        __int64 a1)
{
  return CStringHashTable<NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::~CStringHashTable<NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>(a1);
}

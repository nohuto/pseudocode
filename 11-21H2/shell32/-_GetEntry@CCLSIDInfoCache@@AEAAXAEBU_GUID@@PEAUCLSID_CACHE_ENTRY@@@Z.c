/*
 * XREFs of ?_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z @ 0x180325A04
 * Callers:
 *     GetCLSIDExtensionForName @ 0x180260060 (GetCLSIDExtensionForName.c)
 *     ?CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1802F6EA0 (-CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     SHQueryShellFolderValue @ 0x180326020 (SHQueryShellFolderValue.c)
 *     ?GetChildClassID@CUniversalDelegateFolder@@MEAAJPEAU_GUID@@PEAUIPropertyBag@@@Z @ 0x180406EF0 (-GetChildClassID@CUniversalDelegateFolder@@MEAAJPEAU_GUID@@PEAUIPropertyBag@@@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x1800A06A0 (DSA_InsertItem.c)
 *     ?Search@?$CDSA_Base@UCLSID_CACHE_ENTRY@@@@QEBAHPEBUCLSID_CACHE_ENTRY@@HP6AH00_J@Z1I@Z @ 0x1803257AC (-Search@-$CDSA_Base@UCLSID_CACHE_ENTRY@@@@QEBAHPEBUCLSID_CACHE_ENTRY@@HP6AH00_J@Z1I@Z.c)
 *     ?_EnsureCacheIsValid@CCLSIDInfoCache@@AEAAHH@Z @ 0x1803258B0 (-_EnsureCacheIsValid@CCLSIDInfoCache@@AEAAHH@Z.c)
 *     ?_FindCachedEntry@CCLSIDInfoCache@@AEBAHAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z @ 0x180325964 (-_FindCachedEntry@CCLSIDInfoCache@@AEBAHAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z.c)
 *     ?_IsEntry@CCLSIDInfoCache@@AEBAHAEBU_GUID@@H@Z @ 0x180325B18 (-_IsEntry@CCLSIDInfoCache@@AEBAHAEBU_GUID@@H@Z.c)
 *     ?_LoadValuesFromRegistry@CCLSIDInfoCache@@AEBAXPEAUCLSID_CACHE_ENTRY@@@Z @ 0x180325BA4 (-_LoadValuesFromRegistry@CCLSIDInfoCache@@AEBAXPEAUCLSID_CACHE_ENTRY@@@Z.c)
 */

void __fastcall CCLSIDInfoCache::_GetEntry(CCLSIDInfoCache *this, const struct _GUID *a2, struct CLSID_CACHE_ENTRY *a3)
{
  CCLSIDInfoCache *v5; // rcx
  CCLSIDInfoCache *v6; // rcx
  __int64 v7; // r9
  int CachedEntry; // ebx
  CCLSIDInfoCache *v9; // rcx
  CCLSIDInfoCache *v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // ebx
  CCLSIDInfoCache *v14; // rcx
  __int64 v15; // [rsp+20h] [rbp-18h]

  *(_OWORD *)a3 = 0LL;
  *((_OWORD *)a3 + 1) = 0LL;
  *((_QWORD *)a3 + 4) = 0LL;
  if ( (unsigned int)CCLSIDInfoCache::_EnsureCacheIsValid(this, 0) )
  {
    AcquireSRWLockShared(&g_clsidInfoCache);
    CachedEntry = CCLSIDInfoCache::_FindCachedEntry(v6, a2, a3, v7);
    ReleaseSRWLockShared(&g_clsidInfoCache);
    if ( !CachedEntry )
    {
      *(struct _GUID *)a3 = *a2;
      CCLSIDInfoCache::_LoadValuesFromRegistry(v9, a3);
      AcquireSRWLockExclusive(&g_clsidInfoCache);
      if ( (unsigned int)CCLSIDInfoCache::_EnsureCacheIsValid(v10, 1) )
      {
        v13 = CDSA_Base<CLSID_CACHE_ENTRY>::Search(&hdsa, a3, v11, v12, v15, 3);
        if ( !CCLSIDInfoCache::_IsEntry(v14, a2, v13) )
          DSA_InsertItem(hdsa, v13, a3);
      }
      ReleaseSRWLockExclusive(&g_clsidInfoCache);
    }
  }
  else
  {
    *(struct _GUID *)a3 = *a2;
    CCLSIDInfoCache::_LoadValuesFromRegistry(v5, a3);
  }
}

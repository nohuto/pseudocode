/*
 * XREFs of LookupBackIconIndex
 * Callers:
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z
 *     ?_GetImageIndex@CFSIconOverlayManager@@AEAAHPEBUFSIconOverlay@@@Z
 *     SHAddIconsToCache
 *     UpdateRecycleBinIcon
 * Callees:
 *     ?IconCacheReady@@YAHXZ
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z
 */

__int64 __fastcall LookupBackIconIndex(unsigned __int16 *a1, unsigned int a2, int a3)
{
  _RTL_CRITICAL_SECTION *v6; // rax
  unsigned int v7; // ebx
  CIconCache *v8; // rcx
  _RTL_CRITICAL_SECTION *v9; // rax

  v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v6);
  v7 = -1;
  if ( (unsigned int)IconCacheReady() )
  {
    v7 = CIconCache::LookupBackIconIndex(v8, a1, a2, a3);
  }
  v9 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v9);
  return v7;
}

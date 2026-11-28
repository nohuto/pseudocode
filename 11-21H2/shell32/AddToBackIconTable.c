/*
 * XREFs of AddToBackIconTable @ 0x1800936A0
 * Callers:
 *     ?_PurgeAllIcons@CIconCache@@AEAAXXZ @ 0x180020128 (-_PurgeAllIcons@CIconCache@@AEAAXXZ.c)
 *     SHAddIconsToCache @ 0x1800679C4 (SHAddIconsToCache.c)
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x180067B40 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 *     ?_InitializeReservedOverlays@CFSIconOverlayManager@@AEAAJXZ @ 0x1800905C4 (-_InitializeReservedOverlays@CFSIconOverlayManager@@AEAAJXZ.c)
 *     SHELL32_AddToBackIconTable @ 0x1800EDB80 (SHELL32_AddToBackIconTable.c)
 * Callees:
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x18009204C (-AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z.c)
 *     ?IconCacheReady@@YAHXZ @ 0x180093720 (-IconCacheReady@@YAHXZ.c)
 */

__int64 __fastcall AddToBackIconTable(struct ADDICONSINFO *a1, int *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rax
  unsigned int v5; // ebx
  CIconCache *v6; // rcx
  _RTL_CRITICAL_SECTION *v7; // rax

  v4 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1);
  EnterCriticalSection(v4);
  v5 = -2147467259;
  if ( (unsigned int)IconCacheReady() )
    v5 = CIconCache::AddToBackIconTable(v6, a1, a2);
  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v6);
  LeaveCriticalSection(v7);
  return v5;
}

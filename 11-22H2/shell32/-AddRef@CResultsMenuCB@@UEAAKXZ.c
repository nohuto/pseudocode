/*
 * XREFs of ?AddRef@CResultsMenuCB@@UEAAKXZ @ 0x1800E3540
 * Callers:
 *     ?AddRef@CResultsMenuCB@@W7EAAKXZ @ 0x180168C30 (-AddRef@CResultsMenuCB@@W7EAAKXZ.c)
 *     ?AddRef@CRemovePropertiesDropTarget@@WBA@EAAKXZ @ 0x180168C50 (-AddRef@CRemovePropertiesDropTarget@@WBA@EAAKXZ.c)
 *     ?AddRef@CRemoveMediaServerCommand@@WFA@EAAKXZ @ 0x18016C730 (-AddRef@CRemoveMediaServerCommand@@WFA@EAAKXZ.c)
 *     ?AddRef@CAccessibleExWrapperBase@@WDI@EAAKXZ @ 0x18016D0F0 (-AddRef@CAccessibleExWrapperBase@@WDI@EAAKXZ.c)
 *     ?AddRef@CAccessibleExWrapperBase@@WEA@EAAKXZ @ 0x18016D110 (-AddRef@CAccessibleExWrapperBase@@WEA@EAAKXZ.c)
 *     ?AddRef@CAccessibleExWrapperBase@@WEI@EAAKXZ @ 0x18016D130 (-AddRef@CAccessibleExWrapperBase@@WEI@EAAKXZ.c)
 *     sub_18017D360 @ 0x18017D360 (sub_18017D360.c)
 *     ??0CExplorerCommandOverIContextMenu@@QEAA@XZ @ 0x180409C54 (--0CExplorerCommandOverIContextMenu@@QEAA@XZ.c)
 *     ??0CExplorerSubCommandOverIContextMenu@@QEAA@XZ @ 0x180409D10 (--0CExplorerSubCommandOverIContextMenu@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CResultsMenuCB::AddRef(CResultsMenuCB *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 6);
}

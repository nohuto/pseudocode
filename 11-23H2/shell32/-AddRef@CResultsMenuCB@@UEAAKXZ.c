/*
 * XREFs of ?AddRef@CResultsMenuCB@@UEAAKXZ @ 0x1800E3830
 * Callers:
 *     ?AddRef@CResultsMenuCB@@W7EAAKXZ @ 0x180169120 (-AddRef@CResultsMenuCB@@W7EAAKXZ.c)
 *     ?AddRef@CRemovePropertiesDropTarget@@WBA@EAAKXZ @ 0x180169140 (-AddRef@CRemovePropertiesDropTarget@@WBA@EAAKXZ.c)
 *     ?AddRef@CRemoveMediaServerCommand@@WFA@EAAKXZ @ 0x18016CC80 (-AddRef@CRemoveMediaServerCommand@@WFA@EAAKXZ.c)
 *     ?AddRef@CAccessibleExWrapperBase@@WDI@EAAKXZ @ 0x18016D640 (-AddRef@CAccessibleExWrapperBase@@WDI@EAAKXZ.c)
 *     ?AddRef@CAccessibleExWrapperBase@@WEA@EAAKXZ @ 0x18016D660 (-AddRef@CAccessibleExWrapperBase@@WEA@EAAKXZ.c)
 *     ?AddRef@CAccessibleExWrapperBase@@WEI@EAAKXZ @ 0x18016D680 (-AddRef@CAccessibleExWrapperBase@@WEI@EAAKXZ.c)
 *     sub_18017D8B0 @ 0x18017D8B0 (sub_18017D8B0.c)
 *     ??0CExplorerCommandOverIContextMenu@@QEAA@XZ @ 0x180409434 (--0CExplorerCommandOverIContextMenu@@QEAA@XZ.c)
 *     ??0CExplorerSubCommandOverIContextMenu@@QEAA@XZ @ 0x1804094F0 (--0CExplorerSubCommandOverIContextMenu@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CResultsMenuCB::AddRef(CResultsMenuCB *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 6);
}

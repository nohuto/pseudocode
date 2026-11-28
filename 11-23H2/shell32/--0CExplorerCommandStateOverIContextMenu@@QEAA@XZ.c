/*
 * XREFs of ??0CExplorerCommandStateOverIContextMenu@@QEAA@XZ @ 0x18006212C
 * Callers:
 *     CExplorerCommandStateOverIContextMenu_CreateInstance @ 0x180062090 (CExplorerCommandStateOverIContextMenu_CreateInstance.c)
 *     ?Initialize@CExplorerCommandOverIContextMenu@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x180409DC0 (-Initialize@CExplorerCommandOverIContextMenu@@UEAAJPEBGPEAUIPropertyBag@@@Z.c)
 * Callees:
 *     ??0CCommandStoreShimBase@@QEAA@AEBU_GUID@@@Z @ 0x18006218C (--0CCommandStoreShimBase@@QEAA@AEBU_GUID@@@Z.c)
 */

CExplorerCommandStateOverIContextMenu *__fastcall CExplorerCommandStateOverIContextMenu::CExplorerCommandStateOverIContextMenu(
        CExplorerCommandStateOverIContextMenu *this)
{
  CExplorerCommandStateOverIContextMenu *v1; // rcx

  CCommandStoreShimBase::CCommandStoreShimBase(this, &CLSID_ExplorerCommandStateOverIContextMenu);
  *((_QWORD *)v1 + 2) = &CExplorerCommandStateOverIContextMenu::`vftable'{for `IExplorerCommandState'};
  *(_QWORD *)v1 = &CCommandStoreShimBase::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)v1 + 3) = &CExplorerCommandStateOverIContextMenu::`vftable'{for `IExecuteCommand'};
  *((_QWORD *)v1 + 4) = &CExplorerCommandStateOverIContextMenu::`vftable'{for `IObjectWithSelection'};
  *((_QWORD *)v1 + 5) = &CCommandStoreShimBase::`vftable'{for `IPersistPropertyBag'};
  *((_QWORD *)v1 + 6) = &CCommandStoreShimBase::`vftable'{for `IInitializeCommand'};
  return v1;
}

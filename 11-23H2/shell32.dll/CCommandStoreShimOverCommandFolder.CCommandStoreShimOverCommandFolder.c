/*
 * XREFs of ??0CCommandStoreShimOverCommandFolder@@QEAA@AEBU_GUID@@@Z
 * Callers:
 *     CCommandStoreShimOverCommandFolder_CreateInstance
 *     CCommandStoreShimOverCommandFolderWithAllSupportedProtocols_CreateInstance
 * Callees:
 *     ??0CCommandStoreShimBase@@QEAA@AEBU_GUID@@@Z
 */

CCommandStoreShimOverCommandFolder *__fastcall CCommandStoreShimOverCommandFolder::CCommandStoreShimOverCommandFolder(
        CCommandStoreShimOverCommandFolder *this,
        const struct _GUID *a2)
{
  __int64 v2; // rcx

  CCommandStoreShimBase::CCommandStoreShimBase(this, a2);
  *(_BYTE *)(v2 + 136) = 0;
  *(_QWORD *)(v2 + 16) = &CCommandStoreShimOverCommandFolder::`vftable'{for `IExplorerCommandState'};
  *(_QWORD *)v2 = &CCommandStoreShimOverCommandFolder::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v2 + 24) = &CCommandStoreShimOverCommandFolder::`vftable'{for `IExecuteCommand'};
  *(_QWORD *)(v2 + 32) = &CCommandStoreShimOverCommandFolder::`vftable'{for `IObjectWithSelection'};
  *(_QWORD *)(v2 + 40) = &CCommandStoreShimOverIContextMenuCB::`vftable'{for `IPersistPropertyBag'};
  *(_QWORD *)(v2 + 48) = &CCommandStoreShimOverCommandFolder::`vftable'{for `IInitializeCommand'};
  return (CCommandStoreShimOverCommandFolder *)v2;
}

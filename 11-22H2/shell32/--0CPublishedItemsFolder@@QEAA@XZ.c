/*
 * XREFs of ??0CPublishedItemsFolder@@QEAA@XZ @ 0x18043172C
 * Callers:
 *     CPublishedItemsFolder_CreateInstance @ 0x180436730 (CPublishedItemsFolder_CreateInstance.c)
 * Callees:
 *     <none>
 */

CPublishedItemsFolder *__fastcall CPublishedItemsFolder::CPublishedItemsFolder(CPublishedItemsFolder *this)
{
  CPublishedItemsFolder *result; // rax

  *((_DWORD *)this + 4) = 1;
  *((_QWORD *)this + 1) = &CAggregatedUnknown::CUnkInner::`vftable';
  *((_QWORD *)this + 3) = (char *)this + 8;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *(_QWORD *)this = &CPublishedItemsFolder::`vftable'{for `CAggregatedUnknown'};
  *((_QWORD *)this + 4) = &CPublishedItemsFolder::`vftable'{for `CItemIDFactory<PUBITEMID,427165698>'};
  *((_QWORD *)this + 6) = &CPublishedItemsFolder::`vftable'{for `ICustomDelegateCallback'};
  *((_QWORD *)this + 7) = &CPublishedItemsFolder::`vftable'{for `IUpdateIDList'};
  *((_QWORD *)this + 8) = &CPublishedItemsFolder::`vftable'{for `ITransferProvider'};
  *((_QWORD *)this + 9) = &CPublishedItemsFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 10) = &CPublishedItemsFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 11) = &CPublishedItemsFolder::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 12) = &CPublishedItemsFolder::`vftable'{for `IFolderWithSearchRoot'};
  *((_QWORD *)this + 13) = &CPublishedItemsFolder::`vftable'{for `INameSpaceTreeControlFolderCapabilities'};
  *((_QWORD *)this + 14) = &CPublishedItemsFolder::`vftable'{for `IParentAndItem'};
  *((_QWORD *)this + 15) = &CPublishedItemsFolder::`vftable'{for `IAliasedNamespace'};
  *((_QWORD *)this + 16) = &CPublishedItemsFolder::`vftable'{for `IFolderType'};
  *((_QWORD *)this + 17) = &CPublishedItemsFolder::`vftable'{for `IShellIcon'};
  *((_QWORD *)this + 18) = &CPublishedItemsFolder::`vftable'{for `IThumbnailHandlerFactory'};
  *((_QWORD *)this + 19) = &CPublishedItemsFolder::`vftable'{for `IFrameLayoutDefinitionFactory'};
  *((_QWORD *)this + 20) = &CPublishedItemsFolder::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 22) = &CPublishedItemsFolder::`vftable'{for `IExplorerPaneVisibility'};
  result = this;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  return result;
}

/*
 * XREFs of ?_EnsureSchedulerAndDPA@CShellFolderSet@@AEAAJXZ @ 0x18006F324
 * Callers:
 *     ?Initialize@CShellFolderSet@@UEAAJKHPEAUIUpdatableItemSetCallback@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@_J@Z @ 0x18006F210 (-Initialize@CShellFolderSet@@UEAAJKHPEAUIUpdatableItemSetCallback@@PEBU_ITEMIDLIST_ABSOLUTE@@PEF.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18006F548 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?CreateDefaultTaskScheduler@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180389E4C (-CreateDefaultTaskScheduler@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CShellFolderSet::_EnsureSchedulerAndDPA(CShellFolderSet *this)
{
  void **v1; // rdi
  _QWORD *v3; // rcx
  HRESULT result; // eax

  v1 = (void **)((char *)this + 88);
  if ( *((_QWORD *)this + 11) )
    return 0;
  v3 = (_QWORD *)((char *)this + 104);
  if ( !*v3 && !(unsigned int)CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(v3, 10LL) )
    return -2147024882;
  result = IUnknown_QueryService(
             *((IUnknown **)this + 1),
             &IID_IShellTaskScheduler,
             &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
             v1);
  if ( result < 0 )
    return CreateDefaultTaskScheduler(&GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec, v1);
  return result;
}

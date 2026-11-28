/*
 * XREFs of ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x1805B4FD0
 * Callers:
 *     ?_GetFolder@CShellFolderView@@AEAAJXZ @ 0x1801022D0 (-_GetFolder@CShellFolderView@@AEAAJXZ.c)
 *     ?_Application@CFolder@@AEAAJPEAPEAUIDispatch@@@Z @ 0x1801026EC (-_Application@CFolder@@AEAAJPEAPEAUIDispatch@@@Z.c)
 *     ?SelectedItems@CShellFolderView@@UEAAJPEAPEAUFolderItems@@@Z @ 0x1805ADB20 (-SelectedItems@CShellFolderView@@UEAAJPEAPEAUFolderItems@@@Z.c)
 *     ?get_FocusedItem@CShellFolderView@@UEAAJPEAPEAUFolderItem@@@Z @ 0x1805ADCB0 (-get_FocusedItem@CShellFolderView@@UEAAJPEAPEAUFolderItem@@@Z.c)
 *     ?get_Script@CShellFolderView@@UEAAJPEAPEAUIDispatch@@@Z @ 0x1805AE200 (-get_Script@CShellFolderView@@UEAAJPEAPEAUIDispatch@@@Z.c)
 *     ?Clone@CEnumFolderItemVerbs@@UEAAJPEAPEAUIEnumVARIANT@@@Z @ 0x1805AF200 (-Clone@CEnumFolderItemVerbs@@UEAAJPEAPEAUIEnumVARIANT@@@Z.c)
 *     ?Item@CFolderItemVerbs@@UEAAJUtagVARIANT@@PEAPEAUFolderItemVerb@@@Z @ 0x1805AFB00 (-Item@CFolderItemVerbs@@UEAAJUtagVARIANT@@PEAPEAUFolderItemVerb@@@Z.c)
 *     ?Next@CEnumFolderItemVerbs@@UEAAJKPEAUtagVARIANT@@PEAK@Z @ 0x1805AFC20 (-Next@CEnumFolderItemVerbs@@UEAAJKPEAUtagVARIANT@@PEAK@Z.c)
 *     ?Verbs@CFolderItem@@UEAAJPEAPEAUFolderItemVerbs@@@Z @ 0x1805AFF70 (-Verbs@CFolderItem@@UEAAJPEAPEAUFolderItemVerbs@@@Z.c)
 *     ?_NewEnum@CFolderItemVerbs@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1805B0170 (-_NewEnum@CFolderItemVerbs@@UEAAJPEAPEAUIUnknown@@@Z.c)
 *     ?get_GetFolder@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z @ 0x1805B0310 (-get_GetFolder@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z.c)
 *     ?get_GetLink@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z @ 0x1805B0390 (-get_GetLink@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z.c)
 *     ?get_Parent@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z @ 0x1805B0660 (-get_Parent@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z.c)
 *     ?BrowseForFolder@CShellDispatch@@UEAAJJPEAGJUtagVARIANT@@PEAPEAUFolder@@@Z @ 0x1805B1BC0 (-BrowseForFolder@CShellDispatch@@UEAAJJPEAGJUtagVARIANT@@PEAPEAUFolder@@@Z.c)
 *     ?NameSpace@CShellDispatch@@UEAAJUtagVARIANT@@PEAPEAUFolder@@@Z @ 0x1805B2910 (-NameSpace@CShellDispatch@@UEAAJUtagVARIANT@@PEAPEAUFolder@@@Z.c)
 *     ?Items@CFolder@@UEAAJPEAPEAUFolderItems@@@Z @ 0x1805B3F90 (-Items@CFolder@@UEAAJPEAPEAUFolderItems@@@Z.c)
 *     ?_ParentFolder@CFolder@@AEAAJPEAPEAUFolder@@@Z @ 0x1805B4978 (-_ParentFolder@CFolder@@AEAAJPEAPEAUFolder@@@Z.c)
 *     ?get_Self@CFolder@@UEAAJPEAPEAUFolderItem@@@Z @ 0x1805B4BF0 (-get_Self@CFolder@@UEAAJPEAPEAUFolderItem@@@Z.c)
 *     ?get_Target@CShortcut@@UEAAJPEAPEAUFolderItem@@@Z @ 0x1805B6590 (-get_Target@CShortcut@@UEAAJPEAPEAUFolderItem@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?MakeSafeFor@@YAHPEAUIUnknown@@AEBU_GUID@@1KK@Z @ 0x1805B4E08 (-MakeSafeFor@@YAHPEAUIUnknown@@AEBU_GUID@@1KK@Z.c)
 */

__int64 __fastcall MakeSafeForScripting(struct IUnknown **a1, const struct _GUID *a2, const struct _GUID *a3)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( !(unsigned int)MakeSafeFor(*a1, a2, a3) )
  {
    ((void (__fastcall *)(_QWORD))(*a1)->lpVtbl->Release)(*a1);
    *a1 = 0LL;
    return (unsigned int)-2147467259;
  }
  return v4;
}

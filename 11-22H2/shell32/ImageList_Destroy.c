/*
 * XREFs of ImageList_Destroy @ 0x18000C5D8
 * Callers:
 *     CreateBitmapFromIcon @ 0x18000C348 (CreateBitmapFromIcon.c)
 *     ?EnsureImageList@CPinPropertyControl@@AEAAJXZ @ 0x18000CCB4 (-EnsureImageList@CPinPropertyControl@@AEAAJXZ.c)
 *     ?v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z @ 0x1800156A0 (-v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     ??1CPinPropertyControl@@UEAA@XZ @ 0x18004DBCC (--1CPinPropertyControl@@UEAA@XZ.c)
 *     ??1CIconListControl@@EEAA@XZ @ 0x18004DD84 (--1CIconListControl@@EEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1?ImageList_Destroy@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_IMAGELIST@@@Z @ 0x18004E5D0 (-reset@-$unique_storage@U-$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1-ImageList_Destroy@@YAH.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1800B8448 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ??1CScopeDialog@@AEAA@XZ @ 0x18028B904 (--1CScopeDialog@@AEAA@XZ.c)
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x180290680 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1?ImageList_Destroy@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1803E343C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1-ImageList_.c)
 *     ??1CBooleanCheckMarkControl@@EEAA@XZ @ 0x1803E345C (--1CBooleanCheckMarkControl@@EEAA@XZ.c)
 *     ?InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z @ 0x180498FA0 (-InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z.c)
 *     ?OnDPIChanged@CRegTreeOptions@@IEAAXXZ @ 0x1804997BC (-OnDPIChanged@CRegTreeOptions@@IEAAXXZ.c)
 *     ?Release@CRegTreeOptions@@UEAAKXZ @ 0x180499BE0 (-Release@CRegTreeOptions@@UEAAKXZ.c)
 *     ??1CViewSlider@@UEAA@XZ @ 0x1804B65A4 (--1CViewSlider@@UEAA@XZ.c)
 *     ??1CFolderMenu@@EEAA@XZ @ 0x1804C11F8 (--1CFolderMenu@@EEAA@XZ.c)
 *     ??1CRatingsControl@@EEAA@XZ @ 0x1804C7B54 (--1CRatingsControl@@EEAA@XZ.c)
 *     ?ImageList_LoadMirroredResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHKIPEBII@Z @ 0x1804C82CC (-ImageList_LoadMirroredResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHKIPEBII@Z.c)
 *     ?ImageList_LoadResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHK@Z @ 0x1804C841C (-ImageList_LoadResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHK@Z.c)
 *     ?_ReloadImages@CRatingsControl@@AEAAJXZ @ 0x1804CA38C (-_ReloadImages@CRatingsControl@@AEAAJXZ.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1805FAB8C (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18008E804 (_GetProcFromComCtl32.c)
 */

BOOL __stdcall ImageList_Destroy(HIMAGELIST himl)
{
  __int64 (__fastcall *v1)(HIMAGELIST); // rax

  v1 = (__int64 (__fastcall *)(HIMAGELIST))qword_180824C10;
  if ( qword_180824C10 == -1 )
  {
    GetProcFromComCtl32(&qword_180824C10, "ImageList_Destroy");
    v1 = (__int64 (__fastcall *)(HIMAGELIST))qword_180824C10;
  }
  if ( v1 )
    LODWORD(v1) = v1(himl);
  return (int)v1;
}

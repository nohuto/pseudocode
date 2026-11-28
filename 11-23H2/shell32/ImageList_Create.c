/*
 * XREFs of ImageList_Create @ 0x180018EA4
 * Callers:
 *     CreateBitmapFromIcon @ 0x180018CA0 (CreateBitmapFromIcon.c)
 *     ?EnsureImageList@CPinPropertyControl@@AEAAJXZ @ 0x18002E374 (-EnsureImageList@CPinPropertyControl@@AEAAJXZ.c)
 *     ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x18002E514 (-SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x180290630 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 *     ?_InitializeLists@CIconListControl@@AEAAJI@Z @ 0x1803E4CF0 (-_InitializeLists@CIconListControl@@AEAAJI@Z.c)
 *     ?CreateStandardImageList@CRegTreeOptions@@IEAAXXZ @ 0x180497078 (-CreateStandardImageList@CRegTreeOptions@@IEAAXXZ.c)
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x1804B8DB4 (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?ImageList_LoadMirroredResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHKIPEBII@Z @ 0x1804C7C3C (-ImageList_LoadMirroredResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHKIPEBII@Z.c)
 *     ?ImageList_LoadResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHK@Z @ 0x1804C7D8C (-ImageList_LoadResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHK@Z.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1805FA18C (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800CA228 (_GetProcFromComCtl32.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

HIMAGELIST __stdcall ImageList_Create(int cx, int cy, UINT flags, int cInitial, int cGrow)
{
  HIMAGELIST result; // rax

  result = (HIMAGELIST)qword_180824C20;
  if ( qword_180824C20 == -1 )
  {
    GetProcFromComCtl32(&qword_180824C20, "ImageList_Create");
    result = (HIMAGELIST)qword_180824C20;
  }
  if ( result )
    return (HIMAGELIST)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, int))result)(
                         (unsigned int)cx,
                         (unsigned int)cy,
                         flags,
                         (unsigned int)cInitial,
                         cGrow);
  return result;
}

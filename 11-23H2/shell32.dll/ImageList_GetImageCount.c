/*
 * XREFs of ImageList_GetImageCount
 * Callers:
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z
 *     ?_GetIconResourceString@CIconListControl@@AEAAJPEAUIPropertyDescription@@AEBUtagPROPVARIANT@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z
 *     ?HasVisibleContent@CIconListControl@@UEAAJXZ
 *     ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z
 *     ?v_GetValue@CIconListControl@@EEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_xfg_dispatch_icall_nop
 */

int __stdcall ImageList_GetImageCount(HIMAGELIST himl)
{
  __int64 (__fastcall *v1)(HIMAGELIST); // rax

  v1 = (__int64 (__fastcall *)(HIMAGELIST))qword_180824C10;
  if ( qword_180824C10 == -1 )
  {
    GetProcFromComCtl32(&qword_180824C10, "ImageList_GetImageCount");
    v1 = (__int64 (__fastcall *)(HIMAGELIST))qword_180824C10;
  }
  if ( v1 )
  {
    LODWORD(v1) = v1(himl);
  }
  return (int)v1;
}

/*
 * XREFs of ?IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z @ 0x18006112C
 * Callers:
 *     CanIncludeInLibrary @ 0x1800610FC (CanIncludeInLibrary.c)
 *     ?_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18030FA50 (-_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?DragEnter@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18062D550 (-DragEnter@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?OnFileOk@CLibraryLocationFileDialogEvent@@UEAAJPEAUIFileDialog@@@Z @ 0x180631670 (-OnFileOk@CLibraryLocationFileDialogEvent@@UEAAJPEAUIFileDialog@@@Z.c)
 * Callees:
 *     ?IsNonEmptyLibrary@@YAHPEAUIShellItem@@@Z @ 0x1800611E0 (-IsNonEmptyLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ?GetRealLocation@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x18006124C (-GetRealLocation@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsLibrariesFolder@@YAHPEAUIShellItem@@@Z @ 0x18030DE20 (-IsLibrariesFolder@@YAHPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall IsValidLibraryLocation(struct IShellItem *a1)
{
  unsigned int v1; // ebx
  struct IShellItem *v3; // [rsp+20h] [rbp-28h] BYREF
  int v4; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  if ( GetRealLocation(a1, &v3) >= 0 )
  {
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))v3->lpVtbl->GetAttributes)(v3, 1891631104LL, &v4) >= 0
      && (v4 & 0x60000000) == 0x60000000
      && (v4 & 0x400000) == 0
      && (v4 & 0x10800000) != 0
      && !(unsigned int)IsLibrariesFolder(v3)
      || (unsigned int)IsNonEmptyLibrary(v3) )
    {
      v1 = 1;
    }
    ((void (__fastcall *)(struct IShellItem *))v3->lpVtbl->Release)(v3);
  }
  return v1;
}

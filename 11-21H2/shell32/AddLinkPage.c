/*
 * XREFs of AddLinkPage @ 0x18050FF68
 * Callers:
 *     FileSystem_AddPages @ 0x1803F7000 (FileSystem_AddPages.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800BA820 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     SHGetUIObjectFromFullPIDL @ 0x180105910 (SHGetUIObjectFromFullPIDL.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Create_LinkPropData@@YAPEAULINKPROP_DATA@@XZ @ 0x18050DFB4 (-Create_LinkPropData@@YAPEAULINKPROP_DATA@@XZ.c)
 *     ?Release_LinkPropData@@YAJPEAULINKPROP_DATA@@@Z @ 0x18050E008 (-Release_LinkPropData@@YAJPEAULINKPROP_DATA@@@Z.c)
 *     ?ShouldAddLinkPage@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18050E190 (-ShouldAddLinkPage@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     CreatePropertySheetPageW @ 0x1805DE76C (CreatePropertySheetPageW.c)
 *     DestroyPropertySheetPage @ 0x1805DE880 (DestroyPropertySheetPage.c)
 */

__int64 __fastcall AddLinkPage(LPCITEMIDLIST pidl, unsigned int (__fastcall *a2)(HPROPSHEETPAGE, __int64), __int64 a3)
{
  struct LINKPROP_DATA *LinkPropData; // rbx
  HPROPSHEETPAGE v7; // rax
  struct _PSP *v8; // rdi
  __int64 v10; // [rsp+30h] [rbp-A8h] BYREF
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+40h] [rbp-98h] BYREF

  if ( (unsigned int)ShouldAddLinkPage(pidl)
    && (int)SHGetUIObjectFromFullPIDL(pidl, 0LL, (__int64)&GUID_000214f9_0000_0000_c000_000000000046, &v10) >= 0
    && LocalAlloc(0x40u, 0x460uLL) )
  {
    LinkPropData = Create_LinkPropData();
    if ( LinkPropData )
    {
      memset_0(&constPropSheetPagePointer, 0, sizeof(constPropSheetPagePointer));
      constPropSheetPagePointer.pfnDlgProc = (DLGPROC)_LinkDlgProc;
      constPropSheetPagePointer.hInstance = g_hinst;
      constPropSheetPagePointer.pfnCallback = (LPFNPSPCALLBACKW)_LinkPrshtCallback;
      constPropSheetPagePointer.dwSize = 104;
      constPropSheetPagePointer.dwFlags = 128;
      constPropSheetPagePointer.pszTemplate = (LPCWSTR)1040;
      constPropSheetPagePointer.lParam = (LPARAM)LinkPropData;
      SHGetNameAndFlagsW(pidl, 0x8000u, (unsigned __int16 *)LinkPropData + 38, 0x104u, 0LL);
      *((_DWORD *)LinkPropData + 10) = -1;
      *((_QWORD *)LinkPropData + 1) = v10;
      v7 = CreatePropertySheetPageW(&constPropSheetPagePointer);
      v8 = v7;
      if ( v7 )
      {
        if ( a2(v7, a3) )
          return 1LL;
        DestroyPropertySheetPage(v8);
      }
      Release_LinkPropData((volatile signed __int32 *)LinkPropData);
    }
    LocalFree(LinkPropData);
  }
  return 0LL;
}

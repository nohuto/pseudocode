/*
 * XREFs of AddLinkPage
 * Callers:
 *     FileSystem_AddPages
 * Callees:
 *     ?Create_LinkPropData@@YAPEAULINKPROP_DATA@@XZ
 *     ?Release_LinkPropData@@YAJPEAULINKPROP_DATA@@@Z
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z
 *     ?ShouldAddLinkPage@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CreatePropertySheetPageW
 *     DestroyPropertySheetPage
 *     memset_0
 *     SHGetUIObjectFromFullPIDL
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
    && LocalAlloc(0x40u, 0x468uLL) )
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
        {
          return 1LL;
        }
        DestroyPropertySheetPage(v8);
      }
      Release_LinkPropData((volatile signed __int32 *)LinkPropData);
    }
    LocalFree(LinkPropData);
  }
  return 0LL;
}

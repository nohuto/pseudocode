/*
 * XREFs of ?_SetRecurseBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802D1E14
 * Callers:
 *     ?_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802D1960 (-_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CFolderCustomize::_SetRecurseBox(CFolderCustomize *this, HWND a2)
{
  HWND DlgItem; // rax
  IPropertyBag *propBag; // [rsp+30h] [rbp-448h] BYREF
  WCHAR value[264]; // [rsp+40h] [rbp-438h] BYREF
  WCHAR String2[264]; // [rsp+250h] [rbp-228h] BYREF

  if ( SHGetViewStatePropertyBag(
         *((LPCITEMIDLIST *)this + 3),
         L"Shell",
         0x10u,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         (void **)&propBag) >= 0 )
  {
    if ( PSPropertyBag_ReadStr(propBag, L"FolderType", value, 260) >= 0
      && value[0]
      && PSPropertyBag_ReadStr(*((IPropertyBag **)this + 4), L"FolderType", String2, 260) >= 0
      && !lstrcmpiW(value, String2) )
    {
      DlgItem = GetDlgItem(a2, 14177);
      SendMessageW(DlgItem, 0xF1u, 1uLL, 0LL);
    }
    ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
  }
}

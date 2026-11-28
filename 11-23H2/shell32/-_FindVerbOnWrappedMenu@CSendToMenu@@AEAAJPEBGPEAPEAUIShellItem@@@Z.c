/*
 * XREFs of ?_FindVerbOnWrappedMenu@CSendToMenu@@AEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1801D7FFA
 * Callers:
 *     SHELL32_SendToMenu_VerifyTargetedCommand @ 0x1801D8230 (SHELL32_SendToMenu_VerifyTargetedCommand.c)
 *     ?InvokeVerbOnWrappedMenu@CSendToMenu@@QEAAJPEBG@Z @ 0x1805D82C0 (-InvokeVerbOnWrappedMenu@CSendToMenu@@QEAAJPEBG@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180091840 (SHCreateItemFromIDList.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSendToMenu::_FindVerbOnWrappedMenu(HMENU *this, const unsigned __int16 *a2, struct IShellItem **a3)
{
  int v5; // r14d
  signed int v6; // esi
  int MenuItemCount; // r12d
  void *v8; // rbx
  int (__fastcall *v9)(void *, __int64, LPCWSTR *); // rdi
  struct IShellItem *v10; // rax
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-49h] BYREF
  void *ppv; // [rsp+80h] [rbp+7h] BYREF
  LPCWSTR pszStr2; // [rsp+88h] [rbp+Fh] BYREF

  v5 = -2147023728;
  *a3 = 0LL;
  mii.cbSize = 80;
  memset_0(&mii.fMask, 0, 0x4CuLL);
  mii.fMask = 32;
  v6 = 0;
  MenuItemCount = GetMenuItemCount(this[10]);
  do
  {
    if ( v6 >= MenuItemCount )
      break;
    if ( GetMenuItemInfoW(this[10], v6, 1, &mii) )
    {
      ppv = 0LL;
      if ( mii.dwItemData
        && SHCreateItemFromIDList(
             *(LPCITEMIDLIST *)(mii.dwItemData + 16),
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &ppv) >= 0 )
      {
        pszStr2 = 0LL;
        v8 = ppv;
        v9 = *(int (__fastcall **)(void *, __int64, LPCWSTR *))(*(_QWORD *)ppv + 40LL);
        CoTaskMemFree(0LL);
        if ( v9(v8, 2147581953LL, &pszStr2) >= 0 && !StrCmpICW(a2, pszStr2) )
        {
          v5 = 0;
          v10 = (struct IShellItem *)ppv;
          ppv = 0LL;
          *a3 = v10;
        }
        CoTaskMemFree((LPVOID)pszStr2);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
    }
    ++v6;
  }
  while ( v5 < 0 );
  return (unsigned int)v5;
}

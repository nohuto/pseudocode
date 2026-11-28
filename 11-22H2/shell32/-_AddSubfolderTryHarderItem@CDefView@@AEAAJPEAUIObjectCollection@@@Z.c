/*
 * XREFs of ?_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1803782E0
 * Callers:
 *     ?OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B8C80 (-OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x180010610 (Shell_GetCachedImageIndexW.c)
 *     SHBindToFolderIDListParentEx @ 0x180011EE0 (SHBindToFolderIDListParentEx.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800B58B0 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18037B054 (-_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_IT.c)
 *     ?_ViewHasSubfolders@CDefView@@AEAAHXZ @ 0x180384D08 (-_ViewHasSubfolders@CDefView@@AEAAHXZ.c)
 *     CreateTryHarderItem @ 0x180647E28 (CreateTryHarderItem.c)
 */

__int64 __fastcall CDefView::_AddSubfolderTryHarderItem(CDefView *this, struct IObjectCollection *a2)
{
  __int64 v4; // rdx
  ITEMIDLIST *v5; // rbx
  int CachedImageIndexW; // eax
  LPCITEMIDLIST ppidlLast[2]; // [rsp+40h] [rbp-C0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-B0h] BYREF
  void *ppv; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR v11[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v12[264]; // [rsp+270h] [rbp+170h] BYREF
  WCHAR Buffer[264]; // [rsp+480h] [rbp+380h] BYREF

  if ( !*((_QWORD *)this + 76)
    && (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 169)) & 0x40000000) != 0 )
  {
    if ( (unsigned int)CDefView::_ViewHasSubfolders(this) )
    {
      v4 = *((_QWORD *)this + 99);
      *(_OWORD *)ppidlLast = *((_OWORD *)this + 30);
      if ( (int)CDefView::_CreateSearchOnAnyFolder(this, v4, ppidlLast, &PKEY_Null, 2, &pidl) >= 0 )
      {
        v5 = (ITEMIDLIST *)pidl;
        if ( SHBindToFolderIDListParentEx(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, ppidlLast) >= 0 )
        {
          LoadStringW(g_hinst, 0x5B3Du, Buffer, 260);
          LoadStringW(g_hinst, 0x5B3Eu, v12, 260);
          LoadStringW(g_hinst, 0x5B3Fu, v11, 260);
          CachedImageIndexW = Shell_GetCachedImageIndexW(L"imageres.dll", 3, 0);
          if ( (int)CreateTryHarderItem(
                      9,
                      CachedImageIndexW,
                      (unsigned int)Buffer,
                      (unsigned int)v12,
                      (__int64)v11,
                      (__int64)v5) >= 0 )
          {
            ((void (__fastcall *)(struct IObjectCollection *, LPCITEMIDLIST))a2->lpVtbl->AddObject)(a2, pidl);
            (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        CoTaskMemFree(v5);
      }
    }
  }
  return 0LL;
}

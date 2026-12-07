/*
 * XREFs of ?_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 * Callers:
 *     ?OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_ViewHasSubfolders@CDefView@@AEAAHXZ
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CreateTryHarderItem
 *     SHBindToFolderIDListParentEx
 *     Shell_GetCachedImageIndexW
 */

__int64 __fastcall CDefView::_AddSubfolderTryHarderItem(CDefView *this, struct IObjectCollection *a2)
{
  IUnknown *v4; // rdx
  struct _ITEMIDLIST_RELATIVE *v5; // rbx
  int CachedImageIndexW; // eax
  int v8; // [rsp+30h] [rbp-D0h]
  LPCITEMIDLIST ppidlLast[2]; // [rsp+40h] [rbp-C0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-B0h] BYREF
  void *ppv; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR v12[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v13[264]; // [rsp+270h] [rbp+170h] BYREF
  WCHAR Buffer[264]; // [rsp+480h] [rbp+380h] BYREF

  if ( !*((_QWORD *)this + 76)
    && (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 169)) & 0x40000000) != 0 )
  {
    if ( (unsigned int)CDefView::_ViewHasSubfolders(this) )
    {
      v4 = (IUnknown *)*((_QWORD *)this + 99);
      *(_OWORD *)ppidlLast = *((_OWORD *)this + 30);
      if ( (int)CDefView::_CreateSearchOnAnyFolder(
                  (__int64)this,
                  v4,
                  ppidlLast,
                  (__int64)&PKEY_Null,
                  2u,
                  (ITEMIDLIST **)&pidl) >= 0 )
      {
        v5 = (struct _ITEMIDLIST_RELATIVE *)pidl;
        if ( SHBindToFolderIDListParentEx(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, ppidlLast) >= 0 )
        {
          LoadStringW(g_hinst, 0x5B3Du, Buffer, 260);
          LoadStringW(g_hinst, 0x5B3Eu, v13, 260);
          LoadStringW(g_hinst, 0x5B3Fu, v12, 260);
          CachedImageIndexW = Shell_GetCachedImageIndexW(L"imageres.dll", 3, 0);
          if ( (int)CreateTryHarderItem(9, CachedImageIndexW, Buffer, v13, v12, v5, v8, &pidl) >= 0 )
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

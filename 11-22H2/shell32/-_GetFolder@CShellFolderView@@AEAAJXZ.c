/*
 * XREFs of ?_GetFolder@CShellFolderView@@AEAAJXZ @ 0x18065B3D4
 * Callers:
 *     ?SelectedItems@CShellFolderView@@UEAAJPEAPEAUFolderItems@@@Z @ 0x18065B320 (-SelectedItems@CShellFolderView@@UEAAJPEAPEAUFolderItems@@@Z.c)
 *     ?get_Application@CShellFolderView@@UEAAJPEAPEAUIDispatch@@@Z @ 0x18065B560 (-get_Application@CShellFolderView@@UEAAJPEAPEAUIDispatch@@@Z.c)
 *     ?get_FocusedItem@CShellFolderView@@UEAAJPEAPEAUFolderItem@@@Z @ 0x18065B690 (-get_FocusedItem@CShellFolderView@@UEAAJPEAPEAUFolderItem@@@Z.c)
 *     ?get_Folder@CShellFolderView@@UEAAJPEAPEAUFolder@@@Z @ 0x18065B840 (-get_Folder@CShellFolderView@@UEAAJPEAPEAUFolder@@@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180075A20 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CFolder_Create2@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@PEAPEAVCFolder@@@Z @ 0x180661104 (-CFolder_Create2@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@PEAPEAVCFolder@@@Z.c)
 *     ?SetSite@CFolder@@UEAAJPEAUIUnknown@@@Z @ 0x180662220 (-SetSite@CFolder@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x180662E68 (-MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CShellFolderView::_GetFolder(CShellFolderView *this)
{
  struct CFolder **v1; // rsi
  int (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rcx
  int SafeForScripting; // edi
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF

  v1 = (struct CFolder **)((char *)this + 112);
  if ( *((_QWORD *)this + 14) )
    return 0LL;
  v4 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 16);
  SafeForScripting = -2147467259;
  if ( v4 && (**v4)(v4, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &v8) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, GUID *, IUnknown **))(*(_QWORD *)v8 + 40LL))(
           v8,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &punk) >= 0 )
    {
      if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
      {
        SafeForScripting = CFolder_Create2(*((HWND *)this + 17), (const struct _ITEMIDLIST_RELATIVE *)ppidl, 0LL, v1);
        if ( SafeForScripting >= 0 )
        {
          if ( !*((_DWORD *)this + 8)
            || (SafeForScripting = MakeSafeForScripting((struct IUnknown **)v1), SafeForScripting >= 0) )
          {
            CFolder::SetSite((struct CFolder *)((char *)*v1 + 80), *((struct IUnknown **)this + 6));
            IUnknown_Set((IUnknown **)*v1 + 19, *((IUnknown **)this + 15));
          }
        }
        CoTaskMemFree(ppidl);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)SafeForScripting;
}

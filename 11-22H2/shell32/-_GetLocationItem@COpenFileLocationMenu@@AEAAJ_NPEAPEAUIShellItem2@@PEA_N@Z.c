/*
 * XREFs of ?_GetLocationItem@COpenFileLocationMenu@@AEAAJ_NPEAPEAUIShellItem2@@PEA_N@Z @ 0x1804117E0
 * Callers:
 *     ?QueryContextMenu@COpenFileLocationMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180411480 (-QueryContextMenu@COpenFileLocationMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z @ 0x180411E7C (-_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050F34 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _ILIsParent @ 0x1800574C0 (_ILIsParent.c)
 *     SHCreateItemFromIDList @ 0x1800A4FE0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall COpenFileLocationMenu::_GetLocationItem(
        COpenFileLocationMenu *this,
        char a2,
        struct IShellItem2 **a3,
        bool *a4)
{
  bool v8; // r15
  __int64 v9; // rdi
  int (__fastcall *v10)(__int64, _QWORD, const GUID *, GUID *, int (__fastcall ****)(_QWORD, _QWORD, _QWORD)); // rbx
  int (__fastcall ***v11)(_QWORD, _QWORD, _QWORD); // rbx
  int (__fastcall *v12)(_QWORD, GUID *, __int64 *); // rdi
  bool v13; // bl
  LPITEMIDLIST v14; // rcx
  HWND v15; // rcx
  unsigned int v16; // ebx
  HWND phwnd; // [rsp+30h] [rbp-40h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-38h] BYREF
  __int64 v20; // [rsp+40h] [rbp-30h] BYREF
  int (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-20h] BYREF
  int v23; // [rsp+58h] [rbp-18h] BYREF

  *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  v8 = 0;
  v21 = 0LL;
  v9 = *((_QWORD *)this + 5);
  v10 = *(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, int (__fastcall ****)(_QWORD, _QWORD, _QWORD)))(*(_QWORD *)v9 + 24LL);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v21);
  if ( v10(
         v9,
         0LL,
         &BHID_SFObject,
         &GUID_000214f9_0000_0000_c000_000000000046,
         (int (__fastcall ****)(_QWORD, _QWORD, _QWORD))&v21) >= 0 )
  {
    if ( a4 )
      *a4 = 1;
    v20 = 0LL;
    v11 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v21;
    v12 = **v21;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
    if ( v12(v11, &GUID_45e2b4ae_b1c3_11d0_b92f_00a0c90312e1, &v20) >= 0
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v20 + 48LL))(v20, &v23) >= 0
      && (v23 & 0x1000) == 0 )
    {
      pidl = 0LL;
      if ( a2 )
      {
        phwnd = 0LL;
        IUnknown_GetWindow(*((IUnknown **)this + 1), &phwnd);
        if ( !(*v21)[19](v21, (GUID *)phwnd, 0LL) )
          ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), LPCITEMIDLIST *))(*v21)[4])(v21, &pidl);
      }
      else
      {
        ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), LPCITEMIDLIST *))(*v21)[4])(v21, &pidl);
      }
      if ( pidl )
      {
        v13 = 0;
        phwnd = 0LL;
        if ( SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0x4000u, 0LL, (LPITEMIDLIST *)&phwnd) >= 0 )
          v13 = ILIsParent((LPCITEMIDLIST)phwnd, (void *)pidl, 1) != 0;
        ppidl = 0LL;
        if ( SHGetKnownFolderIDList(&FOLDERID_StartMenuAllPrograms, 0x4000u, 0LL, &ppidl) >= 0 )
          v8 = ILIsParent(ppidl, (void *)pidl, 1) != 0;
        if ( v13 || v8 )
          v8 = 1;
        else
          SHCreateItemFromIDList(pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)a3);
        CoTaskMemFree((LPVOID)pidl);
        v14 = ppidl;
        ppidl = 0LL;
        CoTaskMemFree(v14);
        v15 = phwnd;
        phwnd = 0LL;
        CoTaskMemFree(v15);
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
  }
  if ( !*a3 && !v8 )
  {
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, HWND *))(**((_QWORD **)this + 5) + 24LL))(
           *((_QWORD *)this + 5),
           0LL,
           &BHID_SFObject,
           &GUID_7d903fca_d6f9_4810_8332_946c0177e247,
           &phwnd) >= 0 )
    {
      if ( (*(int (__fastcall **)(HWND, __int64 *))(*(_QWORD *)phwnd + 32LL))(phwnd, &v20) >= 0 )
      {
        (**(void (__fastcall ***)(__int64, GUID *, struct IShellItem2 **))v20)(
          v20,
          &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
          a3);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
      (*(void (__fastcall **)(HWND))(*(_QWORD *)phwnd + 16LL))(phwnd);
    }
    if ( !*a3 )
      (***((void (__fastcall ****)(_QWORD, GUID *, struct IShellItem2 **))this + 5))(
        *((_QWORD *)this + 5),
        &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
        a3);
  }
  v16 = *a3 == 0LL ? 0x80004005 : 0;
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v21);
  return v16;
}

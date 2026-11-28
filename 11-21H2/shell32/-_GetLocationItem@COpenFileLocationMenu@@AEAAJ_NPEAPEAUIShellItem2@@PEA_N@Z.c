/*
 * XREFs of ?_GetLocationItem@COpenFileLocationMenu@@AEAAJ_NPEAPEAUIShellItem2@@PEA_N@Z @ 0x180390EA0
 * Callers:
 *     ?QueryContextMenu@COpenFileLocationMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180390AE0 (-QueryContextMenu@COpenFileLocationMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z @ 0x180391540 (-_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _ILIsParent @ 0x180026C60 (_ILIsParent.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromIDList @ 0x18008C4C0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
  void *v16; // rax
  unsigned int v17; // ebx
  HWND phwnd; // [rsp+30h] [rbp-40h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-38h] BYREF
  __int64 v21; // [rsp+40h] [rbp-30h] BYREF
  int (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-20h] BYREF
  int v24; // [rsp+58h] [rbp-18h] BYREF

  *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  v8 = 0;
  v22 = 0LL;
  v9 = *((_QWORD *)this + 5);
  v10 = *(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, int (__fastcall ****)(_QWORD, _QWORD, _QWORD)))(*(_QWORD *)v9 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v22);
  if ( v10(
         v9,
         0LL,
         &BHID_SFObject,
         &GUID_000214f9_0000_0000_c000_000000000046,
         (int (__fastcall ****)(_QWORD, _QWORD, _QWORD))&v22) >= 0 )
  {
    if ( a4 )
      *a4 = 1;
    v21 = 0LL;
    v11 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v22;
    v12 = **v22;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
    if ( v12(v11, &GUID_45e2b4ae_b1c3_11d0_b92f_00a0c90312e1, &v21) >= 0
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v21 + 48LL))(v21, &v24) >= 0
      && (v24 & 0x1000) == 0 )
    {
      pidl = 0LL;
      if ( a2 )
      {
        phwnd = 0LL;
        IUnknown_GetWindow(*((IUnknown **)this + 1), &phwnd);
        if ( !(*v22)[19](v22, (GUID *)phwnd, 0LL) )
          ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), LPCITEMIDLIST *))(*v22)[4])(v22, &pidl);
      }
      else
      {
        ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), LPCITEMIDLIST *))(*v22)[4])(v22, &pidl);
      }
      if ( pidl )
      {
        v13 = 0;
        phwnd = 0LL;
        if ( SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0x4000u, 0LL, (LPITEMIDLIST *)&phwnd) >= 0 )
          v13 = ILIsParent((LPCITEMIDLIST)phwnd, pidl, 1) != 0;
        ppidl = 0LL;
        if ( SHGetKnownFolderIDList(&FOLDERID_StartMenuAllPrograms, 0x4000u, 0LL, &ppidl) >= 0 )
          v8 = ILIsParent(ppidl, pidl, 1) != 0;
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
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
  }
  v16 = *a3;
  if ( !*a3 )
  {
    v16 = 0LL;
    if ( !v8 )
    {
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, HWND *))(**((_QWORD **)this + 5) + 24LL))(
             *((_QWORD *)this + 5),
             0LL,
             &BHID_SFObject,
             &GUID_7d903fca_d6f9_4810_8332_946c0177e247,
             &phwnd) >= 0 )
      {
        if ( (*(int (__fastcall **)(HWND, __int64 *))(*(_QWORD *)phwnd + 32LL))(phwnd, &v21) >= 0 )
        {
          (**(void (__fastcall ***)(__int64, GUID *, struct IShellItem2 **))v21)(
            v21,
            &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
            a3);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
        }
        (*(void (__fastcall **)(HWND))(*(_QWORD *)phwnd + 16LL))(phwnd);
      }
      v16 = *a3;
      if ( !*a3 )
      {
        (***((void (__fastcall ****)(_QWORD, GUID *, struct IShellItem2 **))this + 5))(
          *((_QWORD *)this + 5),
          &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
          a3);
        v16 = *a3;
      }
    }
  }
  v17 = v16 == 0LL ? 0x80004005 : 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v22);
  return v17;
}

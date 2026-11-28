/*
 * XREFs of ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x18002AEB8
 * Callers:
 *     ?Initialize@CShellFolderSet@@UEAAJKHPEAUIUpdatableItemSetCallback@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@_J@Z @ 0x180011830 (-Initialize@CShellFolderSet@@UEAAJKHPEAUIUpdatableItemSetCallback@@PEBU_ITEMIDLIST_ABSOLUTE@@PEF.c)
 *     ?RefreshSet@CShellFolderSet@@UEAAJXZ @ 0x18002ADA0 (-RefreshSet@CShellFolderSet@@UEAAJXZ.c)
 *     ?s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18005BF70 (-s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?HasItems@CShellFolderSet@@UEAAJPEAH@Z @ 0x18006D140 (-HasItems@CShellFolderSet@@UEAAJPEAH@Z.c)
 *     ?GetItemSet@CShellFolderSet@@UEAAJPEAIPEAPEAPEAUIShellItem@@@Z @ 0x18040AE20 (-GetItemSet@CShellFolderSet@@UEAAJPEAIPEAPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ILIsEqual @ 0x180012A20 (ILIsEqual.c)
 *     ?Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@KHHPEAUIUnknown@@@Z @ 0x18002B7B0 (-Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHI.c)
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x18005BED4 (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     ?_EnsureNotifications@CShellFolderSet@@AEAAXXZ @ 0x18006ACB0 (-_EnsureNotifications@CShellFolderSet@@AEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellFolderSet::_StartEnumeration(CShellFolderSet *this, int a2)
{
  IUnknown *v4; // rcx
  struct IUnknown *v5; // rsi
  const ITEMIDLIST *v6; // rbx
  LPITEMIDLIST v7; // rbp
  _DWORD *v8; // rax
  _DWORD *v9; // rbx
  int v10; // esi
  _QWORD v12[2]; // [rsp+50h] [rbp-38h] BYREF
  LPITEMIDLIST ppidl; // [rsp+60h] [rbp-28h] BYREF

  if ( !a2 )
    *((_DWORD *)this + 28) = 1;
  v4 = (IUnknown *)*((_QWORD *)this + 1);
  v5 = 0LL;
  v12[0] = 0LL;
  if ( SHGetIDListFromObject(v4, &ppidl) >= 0 )
  {
    v6 = (const ITEMIDLIST *)*((_QWORD *)this + 5);
    v7 = ppidl;
    if ( ILIsEqual(ppidl, v6) && (unsigned int)ILIsHiddenEqual(v7, v6, 0xFFFFFFFFLL) )
    {
      v5 = (struct IUnknown *)*((_QWORD *)this + 1);
      v12[0] = v5;
      ((void (__fastcall *)(struct IUnknown *))v5->lpVtbl->AddRef)(v5);
    }
    CoTaskMemFree(ppidl);
  }
  v8 = operator new(0x90uLL);
  v12[1] = v8;
  v9 = v8;
  if ( v8 )
  {
    v8[11] = 0;
    *((_QWORD *)v8 + 7) = 0LL;
    v8[16] = 0;
    v8[10] = 1;
    v8[12] = 2;
    *(_QWORD *)v8 = &CShellFolderSetEnumTask::`vftable'{for `IRunnableTask'};
    *((_QWORD *)v8 + 1) = &CRunnableTask::`vftable'{for `IServiceProvider'};
    *((_QWORD *)v8 + 2) = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
    *((_QWORD *)v8 + 3) = &CFrameTask::`vftable'{for `IObjectWithCancelEvent'};
    *((_QWORD *)v8 + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
    *((_QWORD *)v8 + 17) = 0LL;
    *((_QWORD *)v8 + 10) = 0LL;
    *((_QWORD *)v8 + 11) = 0LL;
    *((_QWORD *)v8 + 14) = 0LL;
    *((_QWORD *)v8 + 15) = 0LL;
    *((_QWORD *)v8 + 16) = 0LL;
    v10 = CShellFolderSetEnumTask::Initialize(
            (CShellFolderSetEnumTask *)v8,
            *((HWND *)this + 15),
            *((const struct _ITEMIDLIST_ABSOLUTE **)this + 5),
            *((const struct _ITEMID_CHILD **)this + 6),
            *((struct IViewFilters **)this + 9),
            *((_DWORD *)this + 16),
            *((_DWORD *)this + 17),
            a2,
            v5);
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, void *, _QWORD, int))(**((_QWORD **)this + 11) + 24LL))(
              *((_QWORD *)this + 11),
              v9,
              &unk_18072D2C0,
              0LL,
              0x10000000);
      if ( v10 >= 0 )
        CShellFolderSet::_EnsureNotifications(this);
    }
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  else
  {
    v10 = -2147024882;
  }
  SafeRelease<IUnknown>(v12);
  return (unsigned int)v10;
}

/*
 * XREFs of SHOpenOrGetWebBrowserApp @ 0x180324560
 * Callers:
 *     SHOpenOrGetFolderView @ 0x180324410 (SHOpenOrGetFolderView.c)
 *     SHOpenOrGetWebBrowserAppForItem @ 0x1803247E4 (SHOpenOrGetWebBrowserAppForItem.c)
 * Callees:
 *     InitVariantFromIDList @ 0x180075D04 (InitVariantFromIDList.c)
 *     ShellExecuteExW @ 0x1800ABA10 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CleanUp@CWaitForWindow@@QEAAXXZ @ 0x1803240D8 (-CleanUp@CWaitForWindow@@QEAAXXZ.c)
 *     ?Init@CWaitForWindow@@QEAAJPEAUIShellWindows@@@Z @ 0x18032413C (-Init@CWaitForWindow@@QEAAJPEAUIShellWindows@@@Z.c)
 *     ?Release@CWaitForWindow@@UEAAKXZ @ 0x180324230 (-Release@CWaitForWindow@@UEAAKXZ.c)
 *     ?WaitForWindowToOpen@CWaitForWindow@@QEAAJK@Z @ 0x180324274 (-WaitForWindowToOpen@CWaitForWindow@@QEAAJK@Z.c)
 */

__int64 __fastcall SHOpenOrGetWebBrowserApp(unsigned int a1, const struct _ITEMIDLIST_RELATIVE *a2, _QWORD *a3)
{
  HRESULT Instance; // ebx
  HRESULT v7; // eax
  HRESULT v8; // r14d
  CWaitForWindow *v9; // rax
  CWaitForWindow *v10; // rdi
  __int64 (__fastcall ***v11)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 (__fastcall ***v13)(_QWORD, GUID *, _QWORD *); // [rsp+40h] [rbp-89h] BYREF
  IUnknown *punkTarget; // [rsp+48h] [rbp-81h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-79h] BYREF
  char v16[8]; // [rsp+C0h] [rbp-9h] BYREF
  VARIANTARG pvarg; // [rsp+C8h] [rbp-1h] BYREF

  *a3 = 0LL;
  Instance = CoCreateInstance(
               &CLSID_ShellWindows,
               0LL,
               5u,
               &GUID_85cb6900_4d95_11cf_960c_0080c7f4ee85,
               (LPVOID *)&punkTarget);
  if ( Instance >= 0 )
  {
    Instance = InitVariantFromIDList(a2, &pvarg);
    if ( Instance < 0 )
    {
LABEL_20:
      ((void (__fastcall *)(IUnknown *))punkTarget->lpVtbl->Release)(punkTarget);
      return (unsigned int)Instance;
    }
    v7 = ((__int64 (__fastcall *)(IUnknown *, VARIANTARG *, void *, _QWORD, char *, int, __int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *)))punkTarget->lpVtbl[5].QueryInterface)(
           punkTarget,
           &pvarg,
           &unk_1806B3D40,
           a1,
           v16,
           3,
           &v13);
    Instance = v7;
    if ( v7 == -2147483638 || v7 == 1 )
    {
      v8 = v7;
      Instance = -2147024882;
      v9 = (CWaitForWindow *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
      v10 = v9;
      if ( !v9 )
        goto LABEL_16;
      *((_DWORD *)v9 + 3) = 0;
      *((_QWORD *)v9 + 2) = 0LL;
      *((_QWORD *)v9 + 3) = 0LL;
      *((_DWORD *)v9 + 8) = 0;
      *(_QWORD *)v9 = &CWaitForWindow::`vftable';
      *((_DWORD *)v9 + 2) = 1;
      Instance = CWaitForWindow::Init((IUnknown *)v9, punkTarget);
      if ( Instance >= 0 )
      {
        if ( v8 == 1 )
        {
          pExecInfo.cbSize = 112;
          memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
          pExecInfo.lpIDList = a2;
          pExecInfo.fMask = 260;
          pExecInfo.nShow = 1;
          ShellExecuteExW(&pExecInfo);
        }
        while ( 1 )
        {
          Instance = ((__int64 (__fastcall *)(IUnknown *, VARIANTARG *, void *, _QWORD, char *, int, __int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *)))punkTarget->lpVtbl[5].QueryInterface)(
                       punkTarget,
                       &pvarg,
                       &unk_1806B3D40,
                       a1,
                       v16,
                       3,
                       &v13);
          if ( !Instance )
            break;
          if ( (int)CWaitForWindow::WaitForWindowToOpen(v10) < 0 )
          {
            Instance = -2147467260;
            break;
          }
        }
      }
      CWaitForWindow::CleanUp(v10);
      CWaitForWindow::Release(v10);
    }
    if ( !Instance )
    {
      v11 = v13;
      if ( !v13 )
      {
        Instance = -2147467259;
        goto LABEL_17;
      }
      Instance = (**v13)(v13, &GUID_0002df05_0000_0000_c000_000000000046, a3);
    }
LABEL_16:
    v11 = v13;
LABEL_17:
    if ( v11 )
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v11)[2])(v11);
    VariantClear(&pvarg);
    goto LABEL_20;
  }
  return (unsigned int)Instance;
}

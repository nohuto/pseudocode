/*
 * XREFs of ?CreateViewObject@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B58E0
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDefaultContextMenu @ 0x180030B60 (SHCreateDefaultContextMenu.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B5B24 (-CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHCreateShellFolderView @ 0x1800B9D80 (SHCreateShellFolderView.c)
 *     ??$SafeRelease@UIShellFolderViewCB@@@@YAXPEAPEAUIShellFolderViewCB@@@Z @ 0x1800ED198 (--$SafeRelease@UIShellFolderViewCB@@@@YAXPEAPEAUIShellFolderViewCB@@@Z.c)
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z @ 0x1800ED208 (--$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z.c)
 *     ??0CControlPanelCategoryViewCallback@@QEAA@PEAVCControlPanelCategoryFolder@@@Z @ 0x180108390 (--0CControlPanelCategoryViewCallback@@QEAA@PEAVCControlPanelCategoryFolder@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelCategoryFolder::CreateViewObject(IShellFolder *this, HWND hWnd, IID *riid, void **ppv)
{
  __int64 v5; // rax
  IShellFolderViewCB *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned int v11; // ebx
  CControlPanelCategoryViewCallback *v14; // rax
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-49h] BYREF
  CControlPanelCategoryViewCallback *v16; // [rsp+80h] [rbp+7h]
  SFV_CREATE pcsfv; // [rsp+88h] [rbp+Fh] BYREF

  v5 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v5 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IShellView.Data4;
  v8 = 0LL;
  if ( v5 )
  {
    v9 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
      v9 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
    if ( v9 )
    {
      v10 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IFrameLayoutDefinition.Data1;
      if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IFrameLayoutDefinition.Data1 )
        v10 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IFrameLayoutDefinition.Data4;
      if ( v10 )
      {
        *ppv = 0LL;
        return (unsigned int)-2147467262;
      }
      return (unsigned int)CreateCommonFrame(this, 4LL);
    }
    else
    {
      pdcm.hwnd = hWnd;
      pdcm.pcmcb = 0LL;
      pdcm.pidlFolder = 0LL;
      pdcm.psf = this;
      pdcm.cidl = 0;
      memset(&pdcm.apidl, 0, 20);
      pdcm.aKeys = 0LL;
      return (unsigned int)SHCreateDefaultContextMenu(&pdcm, riid, ppv);
    }
  }
  if ( (unsigned int)SHWindowsPolicy(&POLID_NoControlPanel) )
  {
    ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)0x2601, (LPCWSTR)0x2600, 0x10u);
    return (unsigned int)-2147023673;
  }
  else
  {
    pcsfv.cbSize = 32;
    memset(&pcsfv.cbSize + 1, 0, 20);
    v14 = (CControlPanelCategoryViewCallback *)operator new(0x58uLL);
    v16 = v14;
    if ( v14 )
      v8 = (IShellFolderViewCB *)CControlPanelCategoryViewCallback::CControlPanelCategoryViewCallback(
                                   v14,
                                   (struct CControlPanelCategoryFolder *)this);
    pcsfv.psfvcb = v8;
    QISearch(this, &stru_180623200, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&pcsfv.pshf);
    v11 = SHCreateShellFolderView(&pcsfv, (IShellView **)ppv);
    SafeRelease<IShellFolder>(&pcsfv.pshf);
    SafeRelease<IShellFolderViewCB>(&pcsfv.psfvcb);
  }
  return v11;
}

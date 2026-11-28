/*
 * XREFs of ?CreateViewObject@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18047C420
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18001C834 (-CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHCreateDefaultContextMenu @ 0x18006B5E0 (SHCreateDefaultContextMenu.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     SHCreateShellFolderView @ 0x1800ABE10 (SHCreateShellFolderView.c)
 *     ??$SafeRelease@UIShellFolderViewCB@@@@YAXPEAPEAUIShellFolderViewCB@@@Z @ 0x1800E26C8 (--$SafeRelease@UIShellFolderViewCB@@@@YAXPEAPEAUIShellFolderViewCB@@@Z.c)
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z @ 0x1800E2700 (--$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??0CControlPanelCategoryViewCallback@@QEAA@PEAVCControlPanelCategoryFolder@@@Z @ 0x18047BFC4 (--0CControlPanelCategoryViewCallback@@QEAA@PEAVCControlPanelCategoryFolder@@@Z.c)
 */

__int64 __fastcall CControlPanelCategoryFolder::CreateViewObject(
        CControlPanelCategoryFolder *this,
        HWND hWnd,
        GUID *rguid1,
        IShellView **ppv)
{
  const GUID *v7; // r10
  IShellFolderViewCB *v8; // rbx
  unsigned int v9; // ebx
  CControlPanelCategoryViewCallback *v10; // rax
  const GUID *v11; // r10
  __int64 v13; // rcx
  __int64 v14; // r8
  _QWORD *v15; // r9
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-49h] BYREF
  CControlPanelCategoryViewCallback *v18; // [rsp+80h] [rbp+7h]
  SFV_CREATE pcsfv; // [rsp+88h] [rbp+Fh] BYREF

  v8 = 0LL;
  if ( IsEqualGUID(rguid1, &IID_IShellView) )
  {
    if ( (unsigned int)SHWindowsPolicy(&POLID_NoControlPanel) )
    {
      ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)0x2601, (LPCWSTR)0x2600, 0x10u);
      return (unsigned int)-2147023673;
    }
    else
    {
      pcsfv.cbSize = 32;
      memset(&pcsfv.cbSize + 1, 0, 20);
      v10 = (CControlPanelCategoryViewCallback *)operator new(0x60uLL);
      v18 = v10;
      if ( v10 )
        v8 = (IShellFolderViewCB *)CControlPanelCategoryViewCallback::CControlPanelCategoryViewCallback(v10, this);
      pcsfv.psfvcb = v8;
      QISearch(this, &stru_1806E1890, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&pcsfv.pshf);
      v9 = SHCreateShellFolderView(&pcsfv, ppv);
      SafeRelease<IShellFolder>((__int64 *)&pcsfv.pshf);
      SafeRelease<IShellFolderViewCB>((__int64 *)&pcsfv.psfvcb);
    }
  }
  else if ( IsEqualGUID(v7, &IID_IContextMenu) )
  {
    pdcm.hwnd = hWnd;
    pdcm.pcmcb = 0LL;
    pdcm.pidlFolder = 0LL;
    pdcm.psf = (IShellFolder *)this;
    pdcm.cidl = 0;
    memset(&pdcm.apidl, 0, 20);
    pdcm.aKeys = 0LL;
    return (unsigned int)SHCreateDefaultContextMenu(&pdcm, v11, (void **)ppv);
  }
  else
  {
    if ( !IsEqualGUID(v11, &IID_IFrameLayoutDefinition) )
    {
      *v15 = 0LL;
      return (unsigned int)-2147467262;
    }
    return (unsigned int)CreateCommonFrame(v13, 4u, v14, v15);
  }
  return v9;
}

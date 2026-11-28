/*
 * XREFs of ?CreateViewObject@CControlPanelFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1804AE730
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
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CControlPanelViewCallback@@QEAA@PEAVCControlPanelFolder@@@Z @ 0x1804ADD4C (--0CControlPanelViewCallback@@QEAA@PEAVCControlPanelFolder@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CControlPanelFolder::CreateViewObject(
        unsigned __int64 this,
        HWND a2,
        const struct _GUID *a3,
        IShellView **a4)
{
  const GUID *v7; // r10
  IShellFolderViewCB *v8; // rbx
  unsigned int v9; // ebx
  CControlPanelViewCallback *v10; // rax
  const GUID *v11; // r10
  __int64 v13; // rcx
  __int64 v14; // r8
  _QWORD *v15; // r9
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-49h] BYREF
  CControlPanelViewCallback *v18; // [rsp+80h] [rbp+7h]
  SFV_CREATE pcsfv; // [rsp+88h] [rbp+Fh] BYREF

  v8 = 0LL;
  if ( IsEqualGUID(a3, &IID_IShellView) )
  {
    if ( (unsigned int)SHWindowsPolicy(&POLID_NoControlPanel) )
    {
      ShellMessageBoxW(g_hinst, a2, (LPCWSTR)0x2601, (LPCWSTR)0x2600, 0x10u);
      return (unsigned int)-2147023673;
    }
    else
    {
      memset(&pcsfv.cbSize + 1, 0, 20);
      pcsfv.cbSize = 32;
      v10 = (CControlPanelViewCallback *)operator new(0x60uLL);
      v18 = v10;
      if ( v10 )
        v8 = (IShellFolderViewCB *)CControlPanelViewCallback::CControlPanelViewCallback(
                                     v10,
                                     (const struct _ITEMIDLIST_ABSOLUTE **)(this - 32));
      pcsfv.psfvcb = v8;
      (***(void (__fastcall ****)(_QWORD, GUID *, IShellFolder **))(this - 8))(
        *(_QWORD *)(this - 8),
        &GUID_000214e6_0000_0000_c000_000000000046,
        &pcsfv.pshf);
      v9 = SHCreateShellFolderView(&pcsfv, a4);
      SafeRelease<IShellFolder>((__int64 *)&pcsfv.pshf);
      SafeRelease<IShellFolderViewCB>((__int64 *)&pcsfv.psfvcb);
    }
  }
  else if ( IsEqualGUID(v7, &IID_IContextMenu) )
  {
    pdcm.hwnd = a2;
    pdcm.pcmcb = 0LL;
    pdcm.pidlFolder = 0LL;
    pdcm.psf = (IShellFolder *)(this & -(__int64)(this != 32));
    pdcm.cidl = 0;
    memset(&pdcm.apidl, 0, 20);
    pdcm.aKeys = 0LL;
    return (unsigned int)SHCreateDefaultContextMenu(&pdcm, v11, (void **)a4);
  }
  else
  {
    if ( !IsEqualGUID(v11, &IID_IFrameLayoutDefinition) )
    {
      *v15 = 0LL;
      return (unsigned int)-2147467262;
    }
    return (unsigned int)CreateCommonFrame(v13, 4 - (unsigned int)(*(_DWORD *)(this + 88) != 0), v14, v15);
  }
  return v9;
}

/*
 * XREFs of ?CreateViewObject@CTasksFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z
 *     ??$SafeRelease@UIShellFolderViewCB@@@@YAXPEAPEAUIShellFolderViewCB@@@Z
 *     ??0CTasksFolderCallback@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ??2@YAPEAX_K@Z
 *     __security_check_cookie
 *     IsEqualGUID
 *     SHCreateDefaultContextMenu
 *     SHCreateShellFolderView
 */

__int64 __fastcall CTasksFolder::CreateViewObject(
        const struct _ITEMIDLIST_ABSOLUTE **this,
        HWND a2,
        struct _GUID *a3,
        IShellView **a4)
{
  _QWORD *v6; // r9
  IShellFolderViewCB *v7; // rbx
  CTasksFolderCallback *v8; // rax
  unsigned int v9; // ebx
  HWND v10; // r8
  const IID *v11; // r9
  DEFCONTEXTMENU pdcm; // [rsp+20h] [rbp-49h] BYREF
  CTasksFolderCallback *v14; // [rsp+70h] [rbp+7h]
  SFV_CREATE pcsfv; // [rsp+78h] [rbp+Fh] BYREF

  v7 = 0LL;
  if ( IsEqualGUID(a3, &IID_IShellView) )
  {
    pcsfv.cbSize = 32;
    memset(&pcsfv.cbSize + 1, 0, 20);
    v8 = (CTasksFolderCallback *)operator new(0x58uLL);
    v14 = v8;
    if ( v8 )
    {
      v7 = (IShellFolderViewCB *)CTasksFolderCallback::CTasksFolderCallback(v8, this[11]);
    }
    pcsfv.psfvcb = v7;
    QISearch(this, &stru_1806E1920, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&pcsfv.pshf);
    v9 = SHCreateShellFolderView(&pcsfv, a4);
    SafeRelease<IShellFolder>((__int64 *)&pcsfv.pshf);
    SafeRelease<IShellFolderViewCB>((__int64 *)&pcsfv.psfvcb);
  }
  else if ( IsEqualGUID(v6, &IID_IContextMenu) )
  {
    pdcm.hwnd = v10;
    pdcm.pcmcb = 0LL;
    pdcm.pidlFolder = 0LL;
    pdcm.psf = (IShellFolder *)this;
    pdcm.cidl = 0;
    memset(&pdcm.apidl, 0, 20);
    pdcm.aKeys = 0LL;
    return (unsigned int)SHCreateDefaultContextMenu(&pdcm, v11, (void **)a4);
  }
  else
  {
    *a4 = 0LL;
    return (unsigned int)-2147467262;
  }
  return v9;
}

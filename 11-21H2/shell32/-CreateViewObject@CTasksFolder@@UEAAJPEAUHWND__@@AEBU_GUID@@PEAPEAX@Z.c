/*
 * XREFs of ?CreateViewObject@CTasksFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F8850
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDefaultContextMenu @ 0x180030B60 (SHCreateDefaultContextMenu.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     SHCreateShellFolderView @ 0x1800B9D80 (SHCreateShellFolderView.c)
 *     ??0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x1800ECB40 (--0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     ??$SafeRelease@UIShellFolderViewCB@@@@YAXPEAPEAUIShellFolderViewCB@@@Z @ 0x1800ED198 (--$SafeRelease@UIShellFolderViewCB@@@@YAXPEAPEAUIShellFolderViewCB@@@Z.c)
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z @ 0x1800ED208 (--$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CTasksFolder::CreateViewObject(CTasksFolder *this, HWND a2, const struct _GUID *a3, void **a4)
{
  __int64 v5; // rax
  CBaseShellFolderViewCB *v7; // rax
  IShellFolderViewCB *v8; // rbx
  unsigned int v9; // ebx
  __int64 v10; // rax
  DEFCONTEXTMENU pdcm; // [rsp+20h] [rbp-49h] BYREF
  CBaseShellFolderViewCB *v13; // [rsp+70h] [rbp+7h]
  SFV_CREATE pcsfv; // [rsp+78h] [rbp+Fh] BYREF

  v5 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v5 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
  if ( v5 )
  {
    v10 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
      v10 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
    if ( v10 )
    {
      *a4 = 0LL;
      return (unsigned int)-2147467262;
    }
    else
    {
      pdcm.pcmcb = 0LL;
      pdcm.pidlFolder = 0LL;
      pdcm.cidl = 0;
      memset(&pdcm.apidl, 0, 20);
      pdcm.aKeys = 0LL;
      pdcm.hwnd = a2;
      pdcm.psf = (IShellFolder *)this;
      return (unsigned int)SHCreateDefaultContextMenu(&pdcm, a3, a4);
    }
  }
  else
  {
    pcsfv.cbSize = 32;
    memset(&pcsfv.cbSize + 1, 0, 20);
    v7 = (CBaseShellFolderViewCB *)operator new(0x50uLL);
    v13 = v7;
    v8 = (IShellFolderViewCB *)v7;
    if ( v7 )
    {
      CBaseShellFolderViewCB::CBaseShellFolderViewCB(v7, *((const struct _ITEMIDLIST_ABSOLUTE **)this + 11), 0x2000);
      v8->lpVtbl = (struct IShellFolderViewCBVtbl *)&CTasksFolderCallback::`vftable'{for `IShellFolderViewCB'};
      v8[1].lpVtbl = (struct IShellFolderViewCBVtbl *)&CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
      v8[2].lpVtbl = (struct IShellFolderViewCBVtbl *)&CTasksFolderCallback::`vftable'{for `IFolderViewSettings'};
      v8[3].lpVtbl = (struct IShellFolderViewCBVtbl *)&CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
      v8[4].lpVtbl = (struct IShellFolderViewCBVtbl *)&CTasksFolderCallback::`vftable'{for `CObjectWithSite'};
    }
    else
    {
      v8 = 0LL;
    }
    pcsfv.psfvcb = v8;
    QISearch(this, &stru_18062F440, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&pcsfv.pshf);
    v9 = SHCreateShellFolderView(&pcsfv, (IShellView **)a4);
    SafeRelease<IShellFolder>((__int64 *)&pcsfv.pshf);
    SafeRelease<IShellFolderViewCB>((__int64 *)&pcsfv.psfvcb);
  }
  return v9;
}

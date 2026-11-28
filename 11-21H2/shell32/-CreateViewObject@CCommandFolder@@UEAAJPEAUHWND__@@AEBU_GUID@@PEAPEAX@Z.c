/*
 * XREFs of ?CreateViewObject@CCommandFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180445CF0
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDefaultContextMenu @ 0x180030B60 (SHCreateDefaultContextMenu.c)
 *     SHCreateShellFolderView @ 0x1800B9D80 (SHCreateShellFolderView.c)
 */

HRESULT __fastcall CCommandFolder::CreateViewObject(IShellFolder *this, HWND a2, const struct _GUID *a3, void **a4)
{
  __int64 v4; // rax
  __int64 v6; // rax
  SFV_CREATE pcsfv; // [rsp+20h] [rbp-19h] BYREF
  DEFCONTEXTMENU pdcm; // [rsp+40h] [rbp+7h] BYREF

  v4 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v4 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
  if ( v4 )
  {
    v6 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
      v6 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
    if ( v6 )
    {
      *a4 = 0LL;
      return -2147467262;
    }
    else
    {
      pdcm.hwnd = a2;
      pdcm.pcmcb = 0LL;
      pdcm.pidlFolder = 0LL;
      pdcm.psf = this;
      pdcm.cidl = 0;
      memset(&pdcm.apidl, 0, 20);
      pdcm.aKeys = 0LL;
      return SHCreateDefaultContextMenu(&pdcm, a3, a4);
    }
  }
  else
  {
    pcsfv.pshf = this;
    *(_QWORD *)&pcsfv.cbSize = 32LL;
    *(_OWORD *)&pcsfv.psvOuter = 0LL;
    return SHCreateShellFolderView(&pcsfv, (IShellView **)a4);
  }
}

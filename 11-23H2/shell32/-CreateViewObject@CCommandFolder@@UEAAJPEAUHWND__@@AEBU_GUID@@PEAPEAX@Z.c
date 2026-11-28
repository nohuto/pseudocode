/*
 * XREFs of ?CreateViewObject@CCommandFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1804CDC80
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDefaultContextMenu @ 0x18006B5E0 (SHCreateDefaultContextMenu.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     SHCreateShellFolderView @ 0x1800ABE10 (SHCreateShellFolderView.c)
 */

HRESULT __fastcall CCommandFolder::CreateViewObject(CCommandFolder *this, HWND a2, const struct _GUID *a3, void **a4)
{
  IShellFolder *v4; // r8
  IShellView **v5; // r9
  const GUID *v6; // r10
  IShellFolder *v8; // r8
  void **v9; // r9
  const IID *v10; // r10
  HWND v11; // r11
  SFV_CREATE pcsfv; // [rsp+20h] [rbp-19h] BYREF
  DEFCONTEXTMENU pdcm; // [rsp+40h] [rbp+7h] BYREF

  if ( IsEqualGUID(a3, &IID_IShellView) )
  {
    *(&pcsfv.cbSize + 1) = 0;
    pcsfv.cbSize = 32;
    pcsfv.pshf = v4;
    *(_OWORD *)&pcsfv.psvOuter = 0LL;
    return SHCreateShellFolderView(&pcsfv, v5);
  }
  else if ( IsEqualGUID(v6, &IID_IContextMenu) )
  {
    pdcm.pcmcb = 0LL;
    pdcm.pidlFolder = 0LL;
    pdcm.cidl = 0;
    memset(&pdcm.apidl, 0, 20);
    pdcm.aKeys = 0LL;
    pdcm.psf = v8;
    pdcm.hwnd = v11;
    return SHCreateDefaultContextMenu(&pdcm, v10, v9);
  }
  else
  {
    *v9 = 0LL;
    return -2147467262;
  }
}

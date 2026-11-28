/*
 * XREFs of ?Preview@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@@Z @ 0x1803C18B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetViewModeAndIconSizeFromSite@@YAJPEAUIUnknown@@PEAW4FOLDERVIEWMODE@@PEAH@Z @ 0x1803C1AE8 (-_GetViewModeAndIconSizeFromSite@@YAJPEAUIUnknown@@PEAW4FOLDERVIEWMODE@@PEAH@Z.c)
 *     ?_SetViewModeAndIconSizeForSite@@YAJPEAUIUnknown@@W4FOLDERVIEWMODE@@H@Z @ 0x1803C1C70 (-_SetViewModeAndIconSizeForSite@@YAJPEAUIUnknown@@W4FOLDERVIEWMODE@@H@Z.c)
 */

__int64 __fastcall CSelectIconSizeCommand::Preview(CSelectIconSizeCommand *this, struct IShellItemArray *a2)
{
  int ViewModeAndIconSizeFromSite; // edi
  __int64 v4; // rcx
  __int64 v5; // rsi

  ViewModeAndIconSizeFromSite = -2147467263;
  v4 = *((_QWORD *)this + 10);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, *((_QWORD *)this - 1));
    v5 = *((_QWORD *)this + 10);
    ViewModeAndIconSizeFromSite = 0;
    if ( !*(_BYTE *)(v5 + 80) )
    {
      ViewModeAndIconSizeFromSite = _GetViewModeAndIconSizeFromSite(
                                      *(struct IUnknown **)(v5 + 8),
                                      (enum FOLDERVIEWMODE *)(v5 + 84),
                                      (int *)(v5 + 88));
      *(_BYTE *)(v5 + 80) = ViewModeAndIconSizeFromSite >= 0;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 10) + 24LL))(*((_QWORD *)this + 10), 0LL);
    if ( ViewModeAndIconSizeFromSite >= 0 )
      return (unsigned int)_SetViewModeAndIconSizeForSite(
                             *((struct IUnknown **)this - 1),
                             (enum FOLDERVIEWMODE)*((_DWORD *)this + 16),
                             *((_DWORD *)this + 17));
  }
  return (unsigned int)ViewModeAndIconSizeFromSite;
}

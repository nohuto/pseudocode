/*
 * XREFs of ?Preview@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@@Z @ 0x18033F170
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetViewModeAndIconSizeFromSite@@YAJPEAUIUnknown@@PEAW4FOLDERVIEWMODE@@PEAH@Z @ 0x18002397C (-_GetViewModeAndIconSizeFromSite@@YAJPEAUIUnknown@@PEAW4FOLDERVIEWMODE@@PEAH@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_SetViewModeAndIconSizeForSite@@YAJPEAUIUnknown@@W4FOLDERVIEWMODE@@H@Z @ 0x18033F468 (-_SetViewModeAndIconSizeForSite@@YAJPEAUIUnknown@@W4FOLDERVIEWMODE@@H@Z.c)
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
      v5 = *((_QWORD *)this + 10);
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 24LL))(v5, 0LL);
    if ( ViewModeAndIconSizeFromSite >= 0 )
      return (unsigned int)_SetViewModeAndIconSizeForSite(
                             *((struct IUnknown **)this - 1),
                             (enum FOLDERVIEWMODE)*((_DWORD *)this + 16),
                             *((_DWORD *)this + 17));
  }
  return (unsigned int)ViewModeAndIconSizeFromSite;
}

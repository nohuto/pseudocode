/*
 * XREFs of ?GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDefView::GetViewModeAndIconSize(CDefView *this, enum FOLDERVIEWMODE *a2, int *a3)
{
  int v5; // eax
  __int64 v6; // rcx
  int v8; // [rsp+20h] [rbp-28h] BYREF

  *a2 = IViewSettings_GetViewMode(*((struct IViewSettings **)this + 168));
  v5 = 0;
  v6 = *((_QWORD *)this + 168);
  v8 = 0;
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 48LL))(v6, &v8);
    v5 = v8;
  }
  *a3 = GetDPIAdjustedLogicalSize(*((HWND *)this + 85), v5, 1);
  if ( (*((_DWORD *)this + 214) & 0x10000000) != 0 )
  {
    *a3 = IViewSettings_GetLogicalImageSize(*((struct IViewSettings **)this + 168));
  }
  return 0LL;
}

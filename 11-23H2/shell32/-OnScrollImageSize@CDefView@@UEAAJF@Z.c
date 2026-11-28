/*
 * XREFs of ?OnScrollImageSize@CDefView@@UEAAJF@Z @ 0x180372D30
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800ACB9C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x180380B6C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x1800A94A0 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800D50C8 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x1800E0CA0 (-IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_IsHostedInFrame@CDefView@@AEAAHXZ @ 0x180380194 (-_IsHostedInFrame@CDefView@@AEAAHXZ.c)
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z @ 0x1803841C0 (-_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z.c)
 */

__int64 __fastcall CDefView::OnScrollImageSize(struct IViewSettings **this, __int16 a2)
{
  CDefView *v2; // rsi
  int LogicalImageSize; // ecx
  int v6; // edx
  int v7; // r8d
  unsigned int v8; // ebx
  enum FOLDERVIEWMODE ViewMode; // eax
  VARIANTARG pvarg; // [rsp+20h] [rbp-28h] BYREF

  v2 = (CDefView *)(this - 41);
  if ( (unsigned int)CDefView::_IsHostedInFrame((CDefView *)(this - 41)) )
  {
    memset(&pvarg, 0, sizeof(pvarg));
    pvarg.vt = 11;
    if ( a2 <= 0 )
      pvarg.iVal = 0;
    else
      pvarg.iVal = -1;
    CDefView::_FireEvent(v2, 213, &pvarg);
    VariantClear(&pvarg);
  }
  else
  {
    LogicalImageSize = IViewSettings_GetLogicalImageSize(this[128]);
    if ( a2 <= 0 )
    {
      v6 = 9;
      v7 = 10;
    }
    else
    {
      v6 = 10;
      v7 = 9;
    }
    v8 = MulDiv(LogicalImageSize, v6, v7);
    if ( v8 >= 0x100 )
    {
      v8 = 256;
    }
    else if ( v8 <= 0x10 )
    {
      v8 = 16;
    }
    ViewMode = (unsigned int)IViewSettings_GetViewMode(this[128]);
    CDefView::_SwitchToViewModeAndIconSize(v2, ViewMode, v8);
  }
  return 0LL;
}

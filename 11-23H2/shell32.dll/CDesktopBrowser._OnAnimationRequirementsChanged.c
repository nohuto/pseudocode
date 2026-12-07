/*
 * XREFs of ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ
 * Callers:
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_EnableTransparentRaisedDesktop@CDesktopBrowser@@IEAAJ_N@Z
 *     ?_EnableTransparentView@CDesktopBrowser@@IEAAJ_N@Z
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z
 *     ?IsHighContrast@@YAHXZ
 *     ?s_IsAnimationEnabled@CDesktopBrowser@@SA_NXZ
 *     ?s_IsWallpaperForcedSolid@CDesktopBrowser@@SA_NXZ
 *     __security_check_cookie
 */

void __fastcall CDesktopBrowser::_OnAnimationRequirementsChanged(CDesktopBrowser *this)
{
  char IsAnimationEnabled; // bp
  HRESULT IsCompositionEnabled; // eax
  BOOL v4; // ecx
  char *v5; // rdi
  int v6; // eax
  BOOL pfEnabled; // [rsp+20h] [rbp-28h] BYREF

  *((_BYTE *)this + 296) = CDesktopBrowser::s_IsWallpaperForcedSolid();
  pfEnabled = 0;
  IsAnimationEnabled = CDesktopBrowser::s_IsAnimationEnabled();
  IsCompositionEnabled = DwmIsCompositionEnabled(&pfEnabled);
  v4 = pfEnabled;
  if ( IsCompositionEnabled < 0 )
  {
    v4 = 0;
  }
  pfEnabled = v4;
  if ( *((_DWORD *)this + 196) )
  {
    goto LABEL_4;
  }
  if ( *((_BYTE *)this + 295) )
  {
    CDesktopBrowser::_PrepareDesktopForAnimation((HWND *)this, 0);
    v4 = pfEnabled;
  }
  if ( IsAnimationEnabled && *((_DWORD *)this + 188) )
  {
LABEL_4:
    CDesktopBrowser::_PrepareDesktopForAnimation((HWND *)this, 1);
    v5 = (char *)this + 295;
  }
  else
  {
    v5 = (char *)this + 295;
    if ( v4 && (int)CDesktopBrowser::_EnableTransparentRaisedDesktop(this, *((_BYTE *)this + 788)) >= 0 )
    {
      v6 = IsHighContrast();
      CDesktopBrowser::_EnableTransparentView(this, v6 == 0);
    }
  }
  *v5 = IsAnimationEnabled;
}

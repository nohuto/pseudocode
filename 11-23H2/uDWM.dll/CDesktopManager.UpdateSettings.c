/*
 * XREFs of ?UpdateSettings@CDesktopManager@@QEAAJPEAK@Z
 * Callers:
 *     ?Initialize@CDesktopManager@@AEAAJPEAUIUnknown@@@Z
 *     ?SettingsChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYSETTINGSCHANGE@@@Z
 * Callees:
 *     ?EnsureWindowFrames@CTopLevelWindow@@CAJXZ
 *     ?InitializeHighContrast@CDesktopManager@@AEAAXXZ
 *     ?InvalidateColors@ColorCache@@SAXXZ
 *     ?LoadAccentColorSettings@CDesktopManager@@QEAA_NXZ
 *     ?LoadTheme@CDesktopManager@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ModeChange@CDesktopManager@@QEAAJXZ
 *     ?ReadSystemColors@CTopLevelWindow@@SAXXZ
 *     ?RecreateDesktopWindowReplacementForDesktops@CWindowList@@QEAAXXZ
 *     ?RefreshPresentationModeSettings@CContactManager@@QEAAJXZ
 *     ?ReleaseCVICache@CDesktopManager@@SAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CacheHighContrastStateInDwm@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetupColorization@CDesktopManager@@AEAAXXZ
 *     ?SetupDPIValues@CDesktopManager@@QEAAXXZ
 *     ?SetWindowAnimation@CDesktopManager@@SAX_N@Z
 *     ?UnloadTheme@CDesktopManager@@AEAAXXZ
 *     ?UpdateIsLightTheme@CWindowList@@QEAAXXZ
 *     ?UpdateWindowShadows@CDesktopManager@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

__int64 __fastcall CDesktopManager::UpdateSettings(CDesktopManager *this, unsigned int *a2, __int64 a3, int *a4)
{
  unsigned int v4; // r14d
  int Theme; // edi
  char v6; // r15
  __int64 v9; // rdx
  __int64 v10; // r8
  int *v11; // r9
  unsigned int v12; // ebx
  int v13; // eax
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  HMONITOR v18; // rax
  RECT *v19; // rdi
  int v20; // eax
  int SystemMetrics; // eax
  __int64 v22; // rcx
  int v24; // eax
  CDesktopManager *v25; // rdx
  LONG v26; // ecx
  int v27; // ecx
  _DWORD v28[2]; // [rsp+30h] [rbp-D0h] BYREF
  tagMONITORINFO mi; // [rsp+38h] [rbp-C8h] BYREF
  int pvParam; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v31[20]; // [rsp+64h] [rbp-9Ch] BYREF
  __int128 v32; // [rsp+78h] [rbp-88h]
  __int128 v33; // [rsp+88h] [rbp-78h]
  __int128 v34; // [rsp+98h] [rbp-68h]
  __int128 v35; // [rsp+A8h] [rbp-58h]
  __int128 v36; // [rsp+B8h] [rbp-48h]
  __int64 v37; // [rsp+C8h] [rbp-38h]
  int v38; // [rsp+D0h] [rbp-30h]

  v4 = *a2;
  Theme = 0;
  v6 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CacheHighContrastStateInDwm>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CacheHighContrastStateInDwm>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( (v4 & 0x40D) != 0 )
  {
    ColorCache::InvalidateColors();
  }
  v12 = v4;
  if ( (v4 & 0x10) != 0 && !CDesktopManager::LoadAccentColorSettings(this) )
  {
    v12 = v4 & 0xFFFFFFEF;
  }
  if ( (v12 & 0x20) != 0 )
  {
    v24 = CDesktopManager::ModeChange((CGraphicsDeviceManager **)this);
    Theme = v24;
    if ( v24 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v24, 0xD2Bu);
      goto LABEL_29;
    }
  }
  if ( (v12 & 1) != 0 )
  {
    memset_0(v31, 0, 0x1F4uLL);
    pvParam = 504;
    SystemParametersInfoW(0x29u, 0x1F8u, &pvParam, 0);
    v13 = v38;
    v14 = v33;
    *(_OWORD *)((char *)this + 296) = v32;
    v15 = v34;
    *(_OWORD *)((char *)this + 312) = v14;
    v16 = v35;
    *(_OWORD *)((char *)this + 328) = v15;
    v17 = v36;
    *(_OWORD *)((char *)this + 344) = v16;
    *(_QWORD *)&v16 = v37;
    *(_OWORD *)((char *)this + 360) = v17;
    *((_QWORD *)this + 47) = v16;
    *((_DWORD *)this + 96) = v13;
    *((_DWORD *)this + 97) = GetSystemMetrics(76);
    *((_DWORD *)this + 98) = GetSystemMetrics(77);
    *((_DWORD *)this + 99) = GetSystemMetrics(78);
    *((_DWORD *)this + 100) = GetSystemMetrics(79);
    v18 = MonitorFromWindow(0LL, 1u);
    mi.cbSize = 40;
    v19 = (RECT *)((char *)this + 404);
    if ( GetMonitorInfoW(v18, &mi) )
    {
      if ( !EqualRect((const RECT *)((char *)this + 404), &mi.rcMonitor) )
      {
        CDesktopManager::ReleaseCVICache();
      }
      *v19 = mi.rcMonitor;
    }
    else
    {
      v25 = CDesktopManager::s_pDesktopManagerInstance;
      v26 = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 97);
      v19->left = v26;
      *((_DWORD *)this + 103) = *((_DWORD *)v25 + 99) + v26;
      v27 = *((_DWORD *)v25 + 98);
      *((_DWORD *)this + 102) = v27;
      *((_DWORD *)this + 104) = *((_DWORD *)v25 + 100) + v27;
    }
    v20 = CTopLevelWindow::EnsureWindowFrames();
    Theme = v20;
    if ( v20 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v20, 0x295u);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, Theme, 0xD4Eu);
      goto LABEL_29;
    }
    CTopLevelWindow::s_marMinInflationThickness.cxLeftWidth = GetSystemMetrics(5);
    SystemMetrics = GetSystemMetrics(6);
    dword_18014843C = CTopLevelWindow::s_marMinInflationThickness.cxLeftWidth;
    v22 = *((_QWORD *)this + 25);
    dword_180148440 = SystemMetrics;
    dword_180148444 = SystemMetrics;
    if ( v22 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 96LL))(v22, 0LL);
    }
  }
  if ( (v12 & 0x800) == 0 )
  {
    if ( (v12 & 4) == 0 )
    {
      goto LABEL_15;
    }
LABEL_36:
    CDesktopManager::UnloadTheme(this);
    Theme = CDesktopManager::LoadTheme(this);
    if ( Theme < 0 )
    {
      goto LABEL_29;
    }
    v6 = 1;
    goto LABEL_15;
  }
  if ( (v12 & 4) != 0 )
  {
    goto LABEL_36;
  }
  CDesktopManager::InitializeHighContrast(this, v9, v10, v11);
LABEL_15:
  if ( (v12 & 0x400) != 0 || v6 )
  {
    CDesktopManager::SetupColorization(this);
    CWindowList::UpdateIsLightTheme(*((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 54));
  }
  if ( (v12 & 0x808) != 0 )
  {
    CTopLevelWindow::ReadSystemColors();
  }
  if ( (v12 & 2) != 0 )
  {
    CWindowList::RecreateDesktopWindowReplacementForDesktops(*((CWindowList **)CDesktopManager::s_pDesktopManagerInstance
                                                             + 54));
  }
  if ( (v12 & 0x40) != 0 )
  {
    CDesktopManager::UpdateWindowShadows(this);
  }
  if ( (v12 & 0x80u) != 0 )
  {
    CDesktopManager::SetupDPIValues(this);
  }
  if ( (v12 & 0x100) != 0 )
  {
    CContactManager::RefreshPresentationModeSettings(*((CContactManager **)this + 20));
  }
  if ( (v12 & 0x200) != 0 )
  {
    v28[0] = 8;
    if ( SystemParametersInfoW(0x48u, 8u, v28, 0) )
    {
      CDesktopManager::SetWindowAnimation(v28[1] != 0);
    }
  }
LABEL_29:
  *a2 = v12;
  return (unsigned int)Theme;
}

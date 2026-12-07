/*
 * XREFs of ?LoadTheme@CDesktopManager@@AEAAJXZ
 * Callers:
 *     ?UpdateSettings@CDesktopManager@@QEAAJPEAK@Z
 * Callees:
 *     ?CreateBitmapsFromAtlasImageStrip@CTopLevelWindow@@SAJQEAXHIPEAU_MARGINS@@AEAV?$DynArray@PEAVCBitmapSource@@$0A@@@@Z
 *     ?EnsureImages@CTopLevelWindow@@SAJXZ
 *     ?ForceAtlasInitialize@CContactManager@@QEAAX_K@Z
 *     ?GetTheme@CDesktopManager@@SAPEAXW4ThemeClassName@1@@Z
 *     ?InitializeHighContrast@CDesktopManager@@AEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AUTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 *     IsOpenThemeDataPresent
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CDesktopManager::LoadTheme(CDesktopManager *this)
{
  __int64 v2; // r8
  HTHEME v3; // rax
  HTHEME v4; // rax
  HTHEME v5; // rax
  HTHEME v6; // rax
  HTHEME v7; // rax
  HRESULT CurrentThemeName; // eax
  signed int v9; // ebx
  HMODULE Library; // rax
  const wchar_t *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  int *v14; // r9
  char v15; // al
  void *Theme; // rax
  int BitmapsFromAtlasImageStrip; // eax
  HRESULT ThemeInt; // eax
  CContactManager *v19; // rcx
  __int64 v20; // r8
  signed __int32 LastError; // eax
  int v23; // r9d
  signed __int32 v24; // eax
  signed __int32 v25; // eax
  signed __int32 v26; // eax
  signed __int32 v27; // eax
  signed __int32 v28; // eax
  const wchar_t *v29; // rax
  bool v30; // zf
  unsigned int pszSizeBuff; // [rsp+20h] [rbp-258h]
  _EVENT_DATA_DESCRIPTOR v32; // [rsp+30h] [rbp-248h] BYREF
  WCHAR pszThemeFileName[264]; // [rsp+40h] [rbp-238h] BYREF

  if ( !IsOpenThemeDataPresent() )
  {
    return 0LL;
  }
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      Microsoft_Windows_Dwm_Udwm_Provider_Context,
      &UdwmLoadTheme_Start,
      v2,
      1u,
      &v32);
  }
  SetLastError(0);
  v3 = OpenThemeData(0LL, L"DWMWindow");
  *((_QWORD *)this + 69) = v3;
  if ( !v3 )
  {
    LastError = GetLastError();
    v9 = LastError;
    if ( LastError > 0 )
    {
      v9 = (unsigned __int16)LastError | 0x80070000;
    }
    pszSizeBuff = 630;
    goto LABEL_29;
  }
  SetLastError(0);
  v4 = OpenThemeData(0LL, L"DWMTouch");
  *((_QWORD *)this + 71) = v4;
  if ( !v4 )
  {
    v24 = GetLastError();
    v9 = v24;
    if ( v24 > 0 )
    {
      v9 = (unsigned __int16)v24 | 0x80070000;
    }
    pszSizeBuff = 631;
    goto LABEL_29;
  }
  SetLastError(0);
  v5 = OpenThemeData(0LL, L"DWMPen");
  *((_QWORD *)this + 72) = v5;
  if ( !v5 )
  {
    v25 = GetLastError();
    v9 = v25;
    if ( v25 > 0 )
    {
      v9 = (unsigned __int16)v25 | 0x80070000;
    }
    pszSizeBuff = 632;
    goto LABEL_29;
  }
  SetLastError(0);
  v6 = OpenThemeData(0LL, L"Animations");
  *((_QWORD *)this + 73) = v6;
  if ( !v6 )
  {
    v26 = GetLastError();
    v9 = v26;
    if ( v26 > 0 )
    {
      v9 = (unsigned __int16)v26 | 0x80070000;
    }
    pszSizeBuff = 634;
    goto LABEL_29;
  }
  SetLastError(0);
  v7 = OpenThemeData(0LL, L"TimingFunction");
  *((_QWORD *)this + 74) = v7;
  if ( !v7 )
  {
    v27 = GetLastError();
    v9 = v27;
    if ( v27 > 0 )
    {
      v9 = (unsigned __int16)v27 | 0x80070000;
    }
    pszSizeBuff = 635;
    goto LABEL_29;
  }
  CurrentThemeName = GetCurrentThemeName(pszThemeFileName, 260, 0LL, 0, 0LL, 0);
  v9 = CurrentThemeName;
  if ( CurrentThemeName < 0 )
  {
    pszSizeBuff = 638;
LABEL_35:
    v23 = CurrentThemeName;
    goto LABEL_37;
  }
  SetLastError(0);
  Library = LoadLibraryExW(pszThemeFileName, 0LL, 2u);
  *((_QWORD *)this + 70) = Library;
  if ( !Library )
  {
    v28 = GetLastError();
    v9 = v28;
    if ( v28 > 0 )
    {
      v9 = (unsigned __int16)v28 | 0x80070000;
    }
    pszSizeBuff = 639;
LABEL_29:
    if ( v9 >= 0 )
    {
      v9 = -2003304445;
    }
    goto LABEL_33;
  }
  v11 = CharLowerW(pszThemeFileName);
  if ( wcsstr(v11, L"aero.msstyles")
    || (wil::details::FeatureImpl<__WilFeatureTraits_Feature_AUTest>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_AUTest>::GetImpl'::`2'::impl,
          1u,
          v13,
          v14),
        v29 = CharLowerW(pszThemeFileName),
        v30 = wcsstr(v29, L"aerotest.msstyles") == 0LL,
        v15 = 0,
        !v30) )
  {
    v15 = 1;
  }
  *((_BYTE *)this + 25) = v15;
  CDesktopManager::InitializeHighContrast(this, v12, v13, v14);
  CurrentThemeName = CTopLevelWindow::EnsureImages();
  v9 = CurrentThemeName;
  if ( CurrentThemeName < 0 )
  {
    pszSizeBuff = 649;
    goto LABEL_35;
  }
  Theme = (void *)CDesktopManager::GetTheme(0);
  BitmapsFromAtlasImageStrip = CTopLevelWindow::CreateBitmapsFromAtlasImageStrip(
                                 Theme,
                                 58,
                                 0x12u,
                                 0LL,
                                 (__int64)&CWindowIconic::s_rgpBitmapPendingImages);
  v9 = BitmapsFromAtlasImageStrip;
  if ( BitmapsFromAtlasImageStrip >= 0 )
  {
    ThemeInt = GetThemeInt(*((HTHEME *)this + 69), 0, 0, 2431, (int *)this + 110);
    v9 = ThemeInt;
    if ( ThemeInt < 0 )
    {
      v23 = ThemeInt;
      pszSizeBuff = 653;
      goto LABEL_37;
    }
    CurrentThemeName = GetThemeInt(*((HTHEME *)this + 69), 46, 1, 2431, (int *)this + 111);
    v9 = CurrentThemeName;
    if ( CurrentThemeName < 0 )
    {
      pszSizeBuff = 654;
    }
    else
    {
      CurrentThemeName = GetThemeInt(*((HTHEME *)this + 69), 46, 3, 2431, (int *)this + 112);
      v9 = CurrentThemeName;
      if ( CurrentThemeName >= 0 )
      {
        if ( GetSystemMetrics(95) > 0 )
        {
          CContactManager::ForceAtlasInitialize(v19, 0xFFFFFFFFFFFFFFFFuLL);
        }
        goto LABEL_20;
      }
      pszSizeBuff = 655;
    }
    goto LABEL_35;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, BitmapsFromAtlasImageStrip, 0x342u);
  pszSizeBuff = 650;
LABEL_33:
  v23 = v9;
LABEL_37:
  MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18011F7C0, 1LL, v23, pszSizeBuff);
LABEL_20:
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      Microsoft_Windows_Dwm_Udwm_Provider_Context,
      &UdwmLoadTheme_End,
      v20,
      1u,
      &v32);
  }
  if ( v9 < 0 )
  {
    if ( *((_BYTE *)this + 24) )
    {
      v9 = -2003302654;
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18011F7C0, 1LL, -2003302654, 0x29Eu);
    }
  }
  return (unsigned int)v9;
}

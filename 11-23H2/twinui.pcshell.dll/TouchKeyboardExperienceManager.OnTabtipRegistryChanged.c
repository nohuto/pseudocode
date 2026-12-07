/*
 * XREFs of ?OnTabtipRegistryChanged@TouchKeyboardExperienceManager@@AEAAJXZ
 * Callers:
 *     ?InitializeTabTipAdapter@TouchKeyboardExperienceManager@@AEAAJXZ
 *     wistd::__function::__func__lambda_6b3e8dc90f31d1f98bdc21a78fef236e__void___cdecl(enum_wil::RegistryChangeKind)_::operator()
 * Callees:
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??1?$value_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PATKTI@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?OnAutoInvokeInDesktopModeChanged@TabTipAdapter@KeyboardHosting@@QEAAJ_N@Z
 *     ?OnPenInvocationSettingChanged@TabTipAdapter@KeyboardHosting@@QEAAX_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?UpdateShellPreferenceBasedOnThemeString@TouchKeyboardExperienceManager@@AEAAXQEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?UpdateShellPreferencesBasedOnThemesBool@TouchKeyboardExperienceManager@@AEAAXPEBGPEA_N11@Z
 *     ?UpdateShellPreferencesBasedOnThemesDWORD@TouchKeyboardExperienceManager@@AEAAXPEBGKKPEA_NPEAK2@Z
 *     ?UpdateShellPreferencesBasedOnThemesString@TouchKeyboardExperienceManager@@AEAAXPEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z
 *     ?UpdateVisibileViewsBorder@TouchKeyboardExperienceManager@@AEAAJXZ
 *     __security_check_cookie
 *     GetBooleanRegistryValue
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall TouchKeyboardExperienceManager::OnTabtipRegistryChanged(
        TouchKeyboardExperienceManager *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  const char *v8; // r9
  LSTATUS DWORD; // eax
  char v10; // cl
  char v11; // cl
  _BYTE *v12; // r9
  unsigned int v13; // r8d
  KeyboardHosting::TabTipAdapter *v14; // rdi
  HSTRING Reserved1; // rbx
  int v16; // eax
  bool v17; // bl
  __int64 v18; // rdx
  __int64 v19; // r8
  int *v20; // r9
  int v21; // eax
  unsigned int v22; // ebx
  LSTATUS v24; // eax
  char v25; // cl
  DWORD v26; // r8d
  char v27; // al
  _BYTE *v28; // r9
  KeyboardHosting::TabTipAdapter *v29; // rdi
  HSTRING v30; // rbx
  int v31; // eax
  KeyboardHosting::TabTipAdapter *v32; // rdi
  HSTRING v33; // rbx
  int v34; // eax
  unsigned int v35; // r9d
  unsigned int v36; // r8d
  _BYTE *v37; // r9
  KeyboardHosting::TabTipAdapter *v38; // rdi
  HSTRING v39; // rbx
  int v40; // eax
  char v41; // bl
  KeyboardHosting::TabTipAdapter *v42; // rdi
  const unsigned __int16 *v43; // rax
  HSTRING v44; // rbx
  int v45; // eax
  LSTATUS v46; // eax
  char v47; // cl
  DWORD v48; // r8d
  char v49; // al
  _BYTE *v50; // r9
  KeyboardHosting::TabTipAdapter *v51; // rdi
  HSTRING v52; // rbx
  int v53; // eax
  KeyboardHosting::TabTipAdapter *v54; // rdi
  HSTRING v55; // rbx
  int v56; // eax
  __int64 v57; // r8
  __int64 v58; // r9
  __int64 v59; // r8
  __int64 v60; // r9
  const unsigned __int16 *v61; // rdx
  const WCHAR *v62; // rax
  LPCWCH v63; // r8
  const WCHAR *v64; // rax
  LPCWCH v65; // r8
  __int64 v66; // r8
  __int64 v67; // r9
  KeyboardHosting::TabTipAdapter *v68; // rdi
  HSTRING v69; // rbx
  int v70; // eax
  DWORD pcbData; // [rsp+40h] [rbp-D8h] BYREF
  bool pvData[4]; // [rsp+44h] [rbp-D4h] BYREF
  int v73[2]; // [rsp+48h] [rbp-D0h] BYREF
  unsigned int v74; // [rsp+50h] [rbp-C8h] BYREF
  HSTRING_HEADER v75; // [rsp+58h] [rbp-C0h] BYREF
  HSTRING v76; // [rsp+70h] [rbp-A8h]
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp-A0h] BYREF
  HSTRING v78; // [rsp+90h] [rbp-88h]
  HSTRING_HEADER v79[3]; // [rsp+98h] [rbp-80h] BYREF
  _BYTE v80[6]; // [rsp+E2h] [rbp-36h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  if ( *((_QWORD *)this + 73) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_PATKTI>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_PATKTI>::GetImpl'::`2'::impl,
           a2,
           a3,
           a4) )
    {
      GetBooleanRegistryValue(pvData, v5, v6);
      if ( pvData[1] )
      {
        try
        {
          LOBYTE(v7) = pvData[0];
          KeyboardHosting::TabTipAdapter::OnPenInvocationSettingChanged(
            *((KeyboardHosting::TabTipAdapter **)this + 73),
            v7);
        }
        catch ( ... )
        {
          return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                                 retaddr,
                                 (void *)0x1297,
                                 (unsigned int)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
                                 v8);
        }
      }
    }
    else
    {
      v17 = 0;
      *(_DWORD *)pvData = 0;
      pcbData = 4;
      if ( RegGetValueW(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\TabletTip\\1.7",
             L"EnableDesktopModeAutoInvoke",
             0x10u,
             0LL,
             pvData,
             &pcbData)
        && (pcbData = 4,
            RegGetValueW(
              HKEY_LOCAL_MACHINE,
              L"SOFTWARE\\Microsoft\\TabletTip\\1.7",
              L"EnableDesktopModeAutoInvoke",
              0x10u,
              0LL,
              pvData,
              &pcbData)) )
      {
        v73[0] = 0;
        if ( (int)SHRegGetBOOLWithREGSAM(
                    HKEY_CURRENT_USER,
                    L"SOFTWARE\\Microsoft\\TabletTip\\ConvertibleSlateModeChanged",
                    L"ConvertibleSlateModeChanged",
                    (unsigned int)v20,
                    v73) >= 0 )
        {
          v17 = v73[0] != 0;
        }
      }
      else
      {
        v17 = *(_DWORD *)pvData != 0;
      }
      LOBYTE(v18) = v17;
      v21 = KeyboardHosting::TabTipAdapter::OnAutoInvokeInDesktopModeChanged(
              *((RTL_SRWLOCK **)this + 73),
              v18,
              v19,
              v20);
      v22 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          4791LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v21);
        return v22;
      }
    }
    pvData[0] = 0;
    pcbData = 0;
    DWORD = SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\TabletTip\\1.7",
              L"KeyboardTheme_Updating",
              &pcbData);
    v10 = *((_BYTE *)this + 2164);
    if ( DWORD < 0 )
    {
      if ( v10 && *((_DWORD *)this + 537) == 1 )
      {
        pvData[0] = 1;
        *((_BYTE *)this + 2164) = 0;
      }
    }
    else
    {
      if ( !v10 || (v11 = 0, pcbData != *((_DWORD *)this + 537)) )
      {
        v11 = 1;
      }
      if ( v11 && pcbData <= 1 )
      {
        if ( pcbData == 1 )
        {
          v12 = v80;
          v13 = 1;
          do
          {
            v12 -= 2;
            *(_WORD *)v12 = v13 % 0xA + 48;
            v13 /= 0xAu;
          }
          while ( v13 );
          std::wstring::wstring((__int64)&v75, v12, v80);
          v14 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
          *(_QWORD *)v73 = std::wstring::c_str(&v75);
          Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(v79, (const WCHAR **)v73)[1].Reserved.Reserved1;
          v78 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &hstringHeader,
            L"KeyboardTheme_Updating",
            0x17u,
            0x16u);
          v16 = KeyboardHosting::TabTipAdapter::SetShellPreference(v14, v78, Reserved1);
          if ( v16 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              4813LL,
              (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
              (const char *)(unsigned int)v16);
          }
          *((_DWORD *)this + 537) = pcbData;
          wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)&v75);
        }
        else
        {
          pvData[0] = 1;
        }
        *((_BYTE *)this + 2164) = 1;
      }
    }
    pcbData = 0;
    v24 = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"SOFTWARE\\Microsoft\\TabletTip\\1.7",
            L"UserKeyboardScalingFactor",
            &pcbData);
    v25 = *((_BYTE *)this + 2167);
    if ( v24 < 0 )
    {
      if ( v25 )
      {
        v32 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
        v76 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v75, &Buffer, 1u, 0);
        v33 = v76;
        v78 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"UserKeyboardScalingFactor",
          0x1Au,
          0x19u);
        v34 = KeyboardHosting::TabTipAdapter::SetShellPreference(v32, v78, v33);
        if ( v34 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            4851LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v34);
        }
        *((_DWORD *)this + 539) = 0;
        *((_BYTE *)this + 2167) = 0;
      }
    }
    else
    {
      v26 = pcbData;
      if ( !v25 || (v27 = 0, pcbData != *((_DWORD *)this + 539)) )
      {
        v27 = 1;
      }
      if ( v27 && pcbData - 1 <= 0x3E7 )
      {
        v28 = v80;
        do
        {
          v28 -= 2;
          *(_WORD *)v28 = v26 % 0xA + 48;
          v26 /= 0xAu;
        }
        while ( v26 );
        std::wstring::wstring((__int64)&hstringHeader, v28, v80);
        v29 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
        *(_QWORD *)v73 = std::wstring::c_str(&hstringHeader);
        v30 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(v79, (const WCHAR **)v73)[1].Reserved.Reserved1;
        v76 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v75, L"UserKeyboardScalingFactor", 0x1Au, 0x19u);
        v31 = KeyboardHosting::TabTipAdapter::SetShellPreference(v29, v76, v30);
        if ( v31 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            4844LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v31);
        }
        *((_DWORD *)this + 539) = pcbData;
        *((_BYTE *)this + 2167) = 1;
        wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)&hstringHeader);
      }
    }
    v74 = 0;
    if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"SOFTWARE\\Microsoft\\TabletTip\\1.7", L"ThemeDataVersion", &v74) >= 0 )
    {
      v36 = v74;
      if ( v74 != *((_DWORD *)this + 536) )
      {
        v37 = v80;
        do
        {
          v37 -= 2;
          *(_WORD *)v37 = v36 % 0xA + 48;
          v36 /= 0xAu;
        }
        while ( v36 );
        std::wstring::wstring((__int64)&hstringHeader, v37, v80);
        v38 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
        *(_QWORD *)v73 = std::wstring::c_str(&hstringHeader);
        v39 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(v79, (const WCHAR **)v73)[1].Reserved.Reserved1;
        v76 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &v75,
          L"KeyboardTheme_ThemeDataVersion",
          0x1Fu,
          0x1Eu);
        v40 = KeyboardHosting::TabTipAdapter::SetShellPreference(v38, v76, v39);
        if ( v40 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            4872LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v40);
        }
        *((_DWORD *)this + 536) = v74;
        wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)&hstringHeader);
      }
    }
    v73[0] = 0;
    v41 = 1;
    if ( (int)SHRegGetBOOLWithREGSAM(
                HKEY_CURRENT_USER,
                L"SOFTWARE\\Microsoft\\TabletTip\\1.7",
                L"IsKeyBackgroundEnabled",
                v35,
                v73) >= 0 )
    {
      v41 = v73[0] != 0;
    }
    if ( !*((_BYTE *)this + 2162) || v41 != *((_BYTE *)this + 2161) )
    {
      *((_BYTE *)this + 2161) = v41;
      *((_BYTE *)this + 2162) = 1;
      v42 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
      v43 = L"1";
      if ( !v41 )
      {
        v43 = L"0";
      }
      *(_QWORD *)v73 = v43;
      v44 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(v79, (const WCHAR **)v73)[1].Reserved.Reserved1;
      v76 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &v75,
        L"KeyboardTheme_IsKeyBackgroundEnabled",
        0x25u,
        0x24u);
      v45 = KeyboardHosting::TabTipAdapter::SetShellPreference(v42, v76, v44);
      if ( v45 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          4891LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v45);
      }
    }
    pcbData = 0;
    v46 = SHRegGetDWORD(HKEY_CURRENT_USER, L"SOFTWARE\\Microsoft\\TabletTip\\1.7", L"KeyLabelSize", &pcbData);
    v47 = *((_BYTE *)this + 2165);
    if ( v46 < 0 )
    {
      if ( v47 )
      {
        v54 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
        v76 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v75, &Buffer, 1u, 0);
        v55 = v76;
        v78 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"KeyboardTheme_KeyLabelSize",
          0x1Bu,
          0x1Au);
        v56 = KeyboardHosting::TabTipAdapter::SetShellPreference(v54, v78, v55);
        if ( v56 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            4915LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v56);
        }
        *((_DWORD *)this + 538) = 0;
        *((_BYTE *)this + 2165) = 0;
      }
    }
    else
    {
      v48 = pcbData;
      if ( !v47 || (v49 = 0, pcbData != *((_DWORD *)this + 538)) )
      {
        v49 = 1;
      }
      if ( v49 && pcbData <= 2 )
      {
        v50 = v80;
        do
        {
          v50 -= 2;
          *(_WORD *)v50 = v48 % 0xA + 48;
          v48 /= 0xAu;
        }
        while ( v48 );
        std::wstring::wstring((__int64)&hstringHeader, v50, v80);
        v51 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
        *(_QWORD *)v73 = std::wstring::c_str(&hstringHeader);
        v52 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(v79, (const WCHAR **)v73)[1].Reserved.Reserved1;
        v76 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v75, L"KeyboardTheme_KeyLabelSize", 0x1Bu, 0x1Au);
        v53 = KeyboardHosting::TabTipAdapter::SetShellPreference(v51, v76, v52);
        if ( v53 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            4908LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v53);
        }
        *((_DWORD *)this + 538) = pcbData;
        *((_BYTE *)this + 2165) = 1;
        wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)&hstringHeader);
      }
    }
    TouchKeyboardExperienceManager::UpdateShellPreferenceBasedOnThemeString(
      (__int64)this,
      L"SelectedThemeName",
      (char *)this + 2080);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesDWORD(
      this,
      L"KeyboardBackgroundImageOpacity",
      v57,
      v58,
      (bool *)this + 2163,
      (unsigned int *)this + 385,
      (unsigned int *)this + 517);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      L"KeyboardBackgroundImagePath",
      (__int64)this + 1152,
      (__int64)this + 1680);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      L"KeyboardBackgroundSolidColor",
      (__int64)this + 1216,
      (__int64)this + 1744);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      L"AccentColor",
      (__int64)this + 1024,
      (__int64)this + 1552);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      L"KeyColor",
      (__int64)this + 1280,
      (__int64)this + 1808);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      L"SuggestionTextColor",
      (__int64)this + 1344,
      (__int64)this + 1872);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      L"KeyLabelColor",
      (__int64)this + 1312,
      (__int64)this + 1840);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesDWORD(
      this,
      L"KeyTransparency",
      v59,
      v60,
      (bool *)this + 2166,
      (unsigned int *)this + 384,
      (unsigned int *)this + 516);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      L"KeyboardBackgroundType",
      (__int64)this + 1248,
      (__int64)this + 1776);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      L"KeyboardBackgroundImageStretchType",
      (__int64)this + 1184,
      (__int64)this + 1712);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      L"KeyboardBackgroundGradientColorTop",
      (__int64)this + 1120,
      (__int64)this + 1648);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      L"KeyboardBackgroundGradientColorBottom",
      (__int64)this + 1088,
      (__int64)this + 1616);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesBool(
      (const WCHAR *)this,
      v61,
      (bool *)this + 2160,
      (bool *)this + 1548,
      (bool *)this + 2076);
    std::wstring::wstring(&hstringHeader, (__int64)this + 1056);
    std::wstring::wstring(&v75, (__int64)this + 1584);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      L"BorderColor",
      (__int64)this + 1056,
      (__int64)this + 1584);
    std::wstring::c_str((_QWORD *)this + 132);
    v62 = (const WCHAR *)std::wstring::c_str(&hstringHeader);
    if ( CompareStringOrdinal(v62, -1, v63, -1, 1) != 2
      || (std::wstring::c_str((_QWORD *)this + 198),
          v64 = (const WCHAR *)std::wstring::c_str(&v75),
          CompareStringOrdinal(v64, -1, v65, -1, 1) != 2) )
    {
      TouchKeyboardExperienceManager::UpdateVisibileViewsBorder((RTL_SRWLOCK *)this);
    }
    wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)&v75);
    wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)&hstringHeader);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      L"ThemeOverride",
      (__int64)this + 1376,
      (__int64)this + 1904);
    TouchKeyboardExperienceManager::UpdateShellPreferenceBasedOnThemeString(
      (__int64)this,
      L"ChineseSimplifiedImeHeightType",
      (char *)this + 2112);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesDWORD(
      this,
      L"ChineseSimplifiedImeBackgroundImageOpacity",
      v66,
      v67,
      (bool *)this + 2168,
      (unsigned int *)this + 386,
      (unsigned int *)this + 518);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      L"ChineseSimplifiedImeBackgroundImageStretchType",
      (__int64)this + 1472,
      (__int64)this + 2000);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      L"ChineseSimplifiedImeBackgroundImagePath",
      (__int64)this + 1440,
      (__int64)this + 1968);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      L"ChineseSimplifiedImeBackgroundColor",
      (__int64)this + 1408,
      (__int64)this + 1936);
    TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
      (__int64)this,
      L"ChineseSimplifiedImeTextColor",
      (__int64)this + 1504,
      (__int64)this + 2032);
    if ( pvData[0] )
    {
      v68 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
      v76 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v75, L"0", 2u, 1u);
      v69 = v76;
      v78 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"KeyboardTheme_Updating",
        0x17u,
        0x16u);
      v70 = KeyboardHosting::TabTipAdapter::SetShellPreference(v68, v78, v69);
      if ( v70 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          5023LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v70);
      }
      *((_DWORD *)this + 537) = 0;
    }
  }
  return 0LL;
}

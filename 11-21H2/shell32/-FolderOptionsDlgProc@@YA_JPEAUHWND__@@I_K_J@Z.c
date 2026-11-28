/*
 * XREFs of ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180539FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsExplorerSharedPCMode@@YA_NXZ @ 0x180007310 (-IsExplorerSharedPCMode@@YA_NXZ.c)
 *     ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@@XZ @ 0x180007E78 (-GetFileExplorerDefaultNavigationTarget@@YA-AW4NavigationTarget@@XZ.c)
 *     WriteCabinetState @ 0x18002DA90 (WriteCabinetState.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18007230C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     SHGetSetSettings @ 0x1800C4010 (SHGetSetSettings.c)
 *     SHRestricted @ 0x1800C5270 (SHRestricted.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800E6740 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801F9A94 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     CanLaunchToThisPCOption @ 0x18027CFA0 (CanLaunchToThisPCOption.c)
 *     SetNavPaneShowThisPC @ 0x18027D1A0 (SetNavPaneShowThisPC.c)
 *     ShouldNavPaneShowThisPC @ 0x18027D1F0 (ShouldNavPaneShowThisPC.c)
 *     Mirror_IsProcessRTL @ 0x1802BF444 (Mirror_IsProcessRTL.c)
 *     ??$ChangeExplorerLaunch@AEAK@FileExplorerTelemetry@@SAXAEAK@Z @ 0x1805399E0 (--$ChangeExplorerLaunch@AEAK@FileExplorerTelemetry@@SAXAEAK@Z.c)
 *     ?CheckRBtnAndSetIcon@@YAXPEAUHWND__@@HHHPEAUFOLDEROPTDATA@@H@Z @ 0x180539D44 (-CheckRBtnAndSetIcon@@YAXPEAUHWND__@@HHHPEAUFOLDEROPTDATA@@H@Z.c)
 *     ?ReadStateAndSettings@@YAXPEAUHWND__@@@Z @ 0x18053AD40 (-ReadStateAndSettings@@YAXPEAUHWND__@@@Z.c)
 *     BroadcastCabinetStateChangeAsync @ 0x1805954D4 (BroadcastCabinetStateChangeAsync.c)
 *     MirrorIcon @ 0x1805DEF50 (MirrorIcon.c)
 *     ?Clear@HomeFolderSettings@@SAJXZ @ 0x18060A560 (-Clear@HomeFolderSettings@@SAJXZ.c)
 *     ?SetShowFrequent@HomeFolderSettings@@SAX_N@Z @ 0x18060ABDC (-SetShowFrequent@HomeFolderSettings@@SAX_N@Z.c)
 *     ?SetShowRecent@HomeFolderSettings@@SAX_N@Z @ 0x18060ACFC (-SetShowRecent@HomeFolderSettings@@SAX_N@Z.c)
 *     ?ShouldShowFrequent@HomeFolderSettings@@SA_NXZ @ 0x18060AE20 (-ShouldShowFrequent@HomeFolderSettings@@SA_NXZ.c)
 *     ?ShouldShowRecent@HomeFolderSettings@@SA_NXZ @ 0x18060AE9C (-ShouldShowRecent@HomeFolderSettings@@SA_NXZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall FolderOptionsDlgProc(HWND a1, int a2, int a3, __int64 a4)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // r15
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  BOOL v13; // ebx
  HWND v14; // rax
  HWND v15; // rax
  HWND v16; // rax
  HWND v17; // rax
  HWND v18; // rax
  HWND Parent; // rax
  _QWORD *v20; // rax
  _QWORD *v21; // rbx
  DWORD v22; // r15d
  unsigned int v23; // r9d
  HWND v24; // rax
  UINT v25; // ebx
  HWND v26; // rax
  HWND v27; // rax
  DWORD v28; // ebx
  LSTATUS v29; // eax
  int v30; // ecx
  int v31; // r9d
  HWND v32; // rax
  HWND v33; // rbx
  __int64 v34; // r8
  WPARAM v35; // r13
  __int64 v36; // r8
  int v37; // r15d
  int v38; // r12d
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  int v42; // eax
  int v43; // eax
  WPARAM v44; // r8
  bool ShouldShowRecent; // al
  bool ShouldShowFrequent; // al
  int v47; // eax
  unsigned int v48; // ebx
  UINT v49; // eax
  int v50; // ecx
  unsigned int v51; // ecx
  LSTATUS ValueFromHKCUHKLM; // eax
  int v53; // ecx
  HWND DlgItem; // rbx
  int v55; // eax
  UINT v56; // eax
  UINT v57; // eax
  unsigned __int8 v58; // r8
  unsigned __int8 v59; // r9
  DWORD v60; // edx
  unsigned int v62; // r12d
  HICON *v63; // rbx
  HICON v64; // rcx
  HICON v65; // rcx
  _QWORD *v66; // [rsp+30h] [rbp-79h]
  unsigned __int16 v67[2]; // [rsp+38h] [rbp-71h] BYREF
  int pvData; // [rsp+3Ch] [rbp-6Dh] BYREF
  DWORD pcbData; // [rsp+40h] [rbp-69h] BYREF
  unsigned __int16 *Library; // [rsp+48h] [rbp-61h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E lParam; // [rsp+50h] [rbp-59h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v72; // [rsp+70h] [rbp-39h] BYREF
  LPARAM v73[3]; // [rsp+90h] [rbp-19h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v74; // [rsp+A8h] [rbp-1h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(a1, 16);
  v9 = WindowLongPtrW;
  v10 = a2 - 2;
  if ( !v10 )
  {
    if ( WindowLongPtrW )
    {
      v62 = 0;
      v63 = (HICON *)(WindowLongPtrW + 24);
      do
      {
        if ( *v63 )
          DestroyIcon(*v63);
        ++v62;
        ++v63;
      }
      while ( v62 < 7 );
      v64 = *(HICON *)(v9 + 80);
      if ( v64 )
        DestroyIcon(v64);
      v65 = *(HICON *)(v9 + 88);
      if ( v65 )
        DestroyIcon(v65);
      SetWindowLongPtrW(a1, 16, 0LL);
      LocalFree((HLOCAL)v9);
    }
    return 0LL;
  }
  v11 = v10 - 76;
  if ( !v11 )
  {
    v47 = *(_DWORD *)(a4 + 16);
    if ( v47 == -202 )
    {
      memset(&v72, 0, sizeof(v72));
      memset(&lParam, 0, sizeof(lParam));
      SHGetSetSettings(&v72, 0x480u, 0);
      v48 = (*(_DWORD *)(v9 + 4) & 0x20u) >> 5;
      v49 = IsDlgButtonChecked(a1, 30100);
      v50 = *(_DWORD *)(v9 + 4);
      if ( v49 )
        v51 = v50 & 0xFFFFFFDF;
      else
        v51 = v50 | 0x20;
      *(_DWORD *)(v9 + 4) = v51;
      if ( v48 != (unsigned __int8)(v51 & 0x20) >> 5 )
      {
        WriteCabinetState((CABINETSTATE *)v9);
        BroadcastCabinetStateChangeAsync();
      }
      if ( IsDlgButtonChecked(a1, 30102) )
        *(_DWORD *)&lParam &= 0xFFFFFF5F;
      else
        *(_DWORD *)&lParam = *(_DWORD *)&lParam & 0xFFFFFF5F | 0x20;
      pcbData = 4;
      ValueFromHKCUHKLM = SHRegGetValueFromHKCUHKLM(
                            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                            L"IconUnderline",
                            24,
                            0LL,
                            &pvData,
                            &pcbData);
      v53 = pvData;
      if ( ValueFromHKCUHKLM )
        v53 = -1;
      pvData = v53;
      LODWORD(Library) = (IsDlgButtonChecked(a1, 30104) != 0) + 2;
      if ( pvData != (_DWORD)Library )
      {
        pcbData = 4;
        SHSetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
          L"IconUnderline",
          4u,
          &Library,
          4u);
        SHSendMessageBroadcastW(
          0x1Au,
          0LL,
          (LPARAM)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\IconUnderline");
      }
      DlgItem = GetDlgItem(a1, 30108);
      v55 = SendMessageW(DlgItem, 0x147u, 0LL, 0LL);
      *(_DWORD *)v67 = SendMessageW(DlgItem, 0x150u, v55, 0LL);
      if ( *(_DWORD *)v67 != (unsigned int)GetFileExplorerDefaultNavigationTarget() )
      {
        FileExplorerTelemetry::ChangeExplorerLaunch<unsigned long &>((int *)v67);
        if ( *(_DWORD *)v67 == 1 && !ShouldNavPaneShowThisPC() )
          SetNavPaneShowThisPC(1LL);
        SHSetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"LaunchTo",
          4u,
          v67,
          4u);
      }
      v56 = IsDlgButtonChecked(a1, 30084);
      HomeFolderSettings::SetShowRecent(v56 != 0);
      v57 = IsDlgButtonChecked(a1, 30085);
      HomeFolderSettings::SetShowFrequent(v57 != 0);
      v58 = (unsigned __int8)v72;
      v59 = (unsigned __int8)lParam;
      v60 = (8 * ((*(_DWORD *)&lParam ^ *(_DWORD *)&v72) & 0x80)) | 0x80;
      if ( ((*(_BYTE *)&lParam ^ *(_BYTE *)&v72) & 0x20) == 0 )
        v60 = 8 * ((*(_DWORD *)&lParam ^ *(_DWORD *)&v72) & 0x80);
      if ( v60 )
      {
        SHGetSetSettings(&lParam, v60, 1);
        v58 = (unsigned __int8)v72;
        v59 = (unsigned __int8)lParam;
      }
      if ( ((v59 ^ v58) & 0x80u) != 0 || ((v59 ^ v58) & 0x20) != 0 )
        BroadcastCabinetStateChangeAsync();
    }
    else if ( v47 != -201 )
    {
      if ( v47 == -200 )
      {
        if ( *(_DWORD *)(*(_QWORD *)(v9 + 16) + 36LL) )
          ReadStateAndSettings(a1);
      }
      else if ( v47 != -4 && v47 != -2 )
      {
        return 0LL;
      }
    }
    return 1LL;
  }
  v12 = v11 - 194;
  if ( !v12 )
  {
    v20 = LocalAlloc(0x40u, 0x60uLL);
    v21 = v20;
    v66 = v20;
    if ( v20 )
    {
      memset(&v74, 0, sizeof(v74));
      SetWindowLongPtrW(a1, 16, (LONG_PTR)v20);
      v21[2] = *(_QWORD *)(a4 + 48);
      ReadStateAndSettings(a1);
      v22 = SHRestricted(REST_CLASSICSHELL);
      pcbData = v22;
      SHGetSetSettings(&v74, 0x480u, 0);
      CheckRBtnAndSetIcon(
        a1,
        30100,
        30101,
        (*((_DWORD *)v21 + 1) & 0x20 | 0xEB280u) >> 5,
        (struct FOLDEROPTDATA *)v21,
        1);
      if ( *(_BYTE *)&v74 < 0 )
        v23 = 30103;
      else
        v23 = (*(_BYTE *)&v74 & 0x20 | 0xEB2C0u) >> 5;
      CheckRBtnAndSetIcon(a1, 30102, 30103, v23, (struct FOLDEROPTDATA *)v21, 1);
      if ( v22 )
      {
        v24 = GetDlgItem(a1, 30102);
        EnableWindow(v24, 0);
      }
      v25 = IsDlgButtonChecked(a1, 30102);
      v26 = GetDlgItem(a1, 30104);
      EnableWindow(v26, v25);
      v27 = GetDlgItem(a1, 30105);
      EnableWindow(v27, v25);
      pvData = 2;
      v28 = pcbData;
      if ( pcbData )
        goto LABEL_33;
      pcbData = 4;
      v29 = SHRegGetValueFromHKCUHKLM(
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
              L"IconUnderline",
              24,
              0LL,
              &pvData,
              &pcbData);
      v30 = pvData;
      if ( v29 )
        v30 = 2;
      pvData = v30;
      v31 = 30104;
      if ( v30 != 3 )
LABEL_33:
        v31 = 30105;
      CheckRadioButton(a1, 30104, 30105, v31);
      if ( v28 )
      {
        v32 = GetDlgItem(a1, 30105);
        EnableWindow(v32, 0);
      }
      v33 = GetDlgItem(a1, 30108);
      SendMessageW(v33, 0x14Bu, 0LL, 0LL);
      memset(&lParam, 0, 24);
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HINSTANCE)&_ImageBase,
              0xC8B2u,
              v34,
              (const unsigned __int16 **)&Library,
              v67)
        || (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)&lParam,
                  Library,
                  v67[0]) < 0 )
      {
        goto LABEL_57;
      }
      v35 = (int)SendMessageW(v33, 0x143u, 0LL, *(_QWORD *)&lParam);
      SendMessageW(v33, 0x151u, v35, 2LL);
      memset(&v72, 0, 24);
      if ( Windows::Internal::ResourceString::FindAndSize(
             (HINSTANCE)&_ImageBase,
             0x2400u,
             v36,
             (const unsigned __int16 **)&Library,
             v67)
        && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)&v72,
                  Library,
                  v67[0]) >= 0 )
      {
        v37 = -1;
        v38 = -1;
        if ( (unsigned int)CanLaunchToThisPCOption() )
        {
          v38 = SendMessageW(v33, 0x143u, 0LL, *(_QWORD *)&v72);
          SendMessageW(v33, 0x151u, v38, 1LL);
        }
        if ( IsExplorerSharedPCMode(v40, v39) )
        {
          memset(v73, 0, sizeof(v73));
          if ( Windows::Internal::ResourceString::FindAndSize(
                 (HINSTANCE)&_ImageBase,
                 0x5526u,
                 v41,
                 (const unsigned __int16 **)&Library,
                 v67)
            && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (__int64)v73,
                      Library,
                      v67[0]) >= 0 )
          {
            v37 = SendMessageW(v33, 0x143u, 0LL, v73[0]);
            SendMessageW(v33, 0x151u, v37, 3LL);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v73);
        }
        v42 = GetFileExplorerDefaultNavigationTarget() - 1;
        if ( v42 )
        {
          v43 = v42 - 1;
          if ( v43 )
          {
            if ( v43 != 1 || v37 == -1 )
              goto LABEL_56;
            v44 = v37;
          }
          else
          {
            v44 = v35;
          }
          goto LABEL_55;
        }
        if ( v38 != -1 )
        {
          v44 = v38;
LABEL_55:
          SendMessageW(v33, 0x14Eu, v44, 0LL);
        }
      }
LABEL_56:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v72);
LABEL_57:
      Library = (unsigned __int16 *)LoadLibraryExW(L"imageres.dll", 0LL, 0x860u);
      v66[11] = LoadImageW((HINSTANCE)Library, (LPCWSTR)0x75, 1u, 0, 0, 0x40u);
      if ( (unsigned int)Mirror_IsProcessRTL() || (GetWindowLongW(a1, -20) & 0x400000) != 0 )
        MirrorIcon(v66 + 11);
      if ( v66[11] )
      {
        SendDlgItemMessageW(a1, 30087, 0x170u, v66[11], 0LL);
        ShouldShowRecent = HomeFolderSettings::ShouldShowRecent();
        CheckDlgButton(a1, 30084, ShouldShowRecent);
        ShouldShowFrequent = HomeFolderSettings::ShouldShowFrequent();
        CheckDlgButton(a1, 30085, ShouldShowFrequent);
      }
      wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>((HMODULE *)&Library);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lParam);
      return 1LL;
    }
    DestroyWindow(a1);
    return 1LL;
  }
  if ( v12 == 1 )
  {
    if ( (unsigned __int16)a3 > 0x7597u )
    {
      if ( (unsigned __int16)a3 > 0x7599u )
      {
        if ( (unsigned __int16)a3 == 30107 )
        {
          v16 = GetDlgItem(a1, 30108);
          SendMessageW(v16, 0x14Eu, 0LL, 0LL);
          CheckRBtnAndSetIcon(a1, 30100, 30101, 30100, (struct FOLDEROPTDATA *)v9, 1);
          CheckRBtnAndSetIcon(a1, 30102, 30103, 30103, (struct FOLDEROPTDATA *)v9, 1);
          CheckRadioButton(a1, 30104, 30105, 30104);
          v17 = GetDlgItem(a1, 30104);
          EnableWindow(v17, 0);
          v18 = GetDlgItem(a1, 30105);
          EnableWindow(v18, 0);
          CheckDlgButton(a1, 30084, 1u);
          CheckDlgButton(a1, 30085, 1u);
        }
        else if ( (unsigned __int16)a3 != 30108 || HIWORD(a3) != 1 )
        {
          return 0LL;
        }
      }
      goto LABEL_22;
    }
    if ( (unsigned __int16)a3 >= 0x7596u )
    {
      if ( !HIWORD(a3) )
      {
        v13 = (_WORD)a3 == 30102;
        v14 = GetDlgItem(a1, 30104);
        EnableWindow(v14, v13);
        v15 = GetDlgItem(a1, 30105);
        EnableWindow(v15, v13);
      }
      goto LABEL_15;
    }
    if ( (unsigned __int16)a3 >= 0x7584u )
    {
      if ( (unsigned __int16)a3 <= 0x7585u )
      {
LABEL_22:
        Parent = GetParent(a1);
        SendMessageW(Parent, 0x468u, (WPARAM)a1, 0LL);
        return 0LL;
      }
      if ( (unsigned __int16)a3 == 30086 )
      {
        HomeFolderSettings::Clear();
      }
      else if ( (unsigned __int16)a3 > 0x7593u )
      {
LABEL_15:
        CheckRBtnAndSetIcon(a1, 0, 0, (unsigned __int16)a3, (struct FOLDEROPTDATA *)v9, 0);
        goto LABEL_22;
      }
    }
  }
  return 0LL;
}

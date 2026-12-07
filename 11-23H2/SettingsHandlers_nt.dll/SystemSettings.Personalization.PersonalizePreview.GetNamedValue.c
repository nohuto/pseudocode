/*
 * XREFs of ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?_GetTitlebarColor@PersonalizePreview@Personalization@SystemSettings@@AEAAKXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?CloneStream@?$consume_Windows_Storage_Streams_IRandomAccessStream@UIRandomAccessStream@Streams@Storage@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?CreateDouble@PropValueHelper@DataModel@SystemSettings@@SAJNPEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z
 *     ?get_IsTransparencyEnabled@ColorSingleton@Personalization@SystemSettings@@SAJPEAE@Z
 *     ?GetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAK@Z
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z
 *     ?GetDesktopWallpaperHelper@PersonalizePreview@Personalization@SystemSettings@@AEAAAEAVDesktopWallpaperHelper@23@XZ
 *     ?GetNamedValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetPosition@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?GetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1PEAE@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?IsPreviewVisible@Personalization@SystemSettings@@YAJPEA_N@Z
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ
 *     ?IsWallpaperDisabledDueToEaseOfAccess@Personalization@SystemSettings@@YAJAEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::PersonalizePreview::GetNamedValue(
        SystemSettings::Personalization::PersonalizePreview *this,
        SystemSettings::DataModel *a2,
        HSTRING *a3)
{
  const unsigned __int16 *v6; // r8
  HSTRING v7; // rcx
  const char *v8; // r9
  bool *v10; // rdx
  const unsigned __int16 *v11; // r8
  int IsWallpaperDisabledDueToEaseOfAccess; // ebx
  __int64 v13; // rdx
  unsigned int v14; // ecx
  _RTL_RUN_ONCE *DesktopWallpaperHelper; // rax
  const unsigned __int16 *v16; // r8
  _RTL_RUN_ONCE *v17; // rax
  enum BackgroundType *v18; // rdx
  const unsigned __int16 *v19; // r8
  _RTL_RUN_ONCE *v20; // rax
  enum BackgroundType *v21; // rdx
  const unsigned __int16 *v22; // r8
  HSTRING *v23; // r8
  int v24; // eax
  unsigned int v25; // esi
  HSTRING v26; // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  int v28; // eax
  HKEY v29; // rcx
  const unsigned __int16 *v30; // r8
  int RegBoolean; // eax
  TabletModeHelpers *v32; // rcx
  bool v33; // zf
  unsigned int v34; // eax
  unsigned int Color; // eax
  const unsigned __int16 *v36; // r8
  int IsTransparencyEnabled; // eax
  double v38; // xmm0_8
  HKEY v39; // rcx
  const unsigned __int16 *v40; // r8
  int v41; // eax
  unsigned int v42; // eax
  const unsigned __int16 *v43; // r8
  int v44; // eax
  double v45; // xmm0_8
  HKEY v46; // rcx
  const unsigned __int16 *v47; // r8
  int v48; // eax
  unsigned int v49; // eax
  const unsigned __int16 *v50; // r8
  unsigned int v51; // eax
  const unsigned __int16 *v52; // r8
  unsigned int v53; // eax
  const unsigned __int16 *v54; // r8
  unsigned int v55; // eax
  const unsigned __int16 *v56; // r8
  unsigned int v57; // eax
  SystemSettings::Personalization::PersonalizePreview *v58; // rcx
  const unsigned __int16 *v59; // r8
  unsigned int TitlebarColor; // eax
  SystemSettings::Personalization::PersonalizePreview *v61; // rcx
  const unsigned __int16 *v62; // r8
  __int64 v63; // rax
  unsigned int v64; // ecx
  unsigned int v65; // eax
  const unsigned __int16 *v66; // r8
  _RTL_RUN_ONCE *v67; // rax
  const unsigned __int16 *v68; // r8
  const unsigned __int16 *v69; // r8
  HSTRING *v70; // r8
  int ResourceStringById; // eax
  int v72; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING string; // [rsp+50h] [rbp+18h] BYREF
  RTL_SRWLOCK *v75; // [rsp+58h] [rbp+20h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCA90, (const unsigned __int16 *)a3) )
  {
    wil::AcquireSRWLockShared(&v75, (RTL_SRWLOCK *)this + 44);
    if ( *((_QWORD *)this + 45) )
    {
      try
      {
        winrt::impl::consume_Windows_Storage_Streams_IRandomAccessStream<winrt::Windows::Storage::Streams::IRandomAccessStream>::CloneStream(
          (__int64 *)this + 45,
          &string);
        v7 = string;
        if ( string )
        {
          *a3 = string;
          (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v7 + 8LL))(v7);
        }
        else
        {
          *a3 = 0LL;
        }
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)&string);
      }
      catch ( ... )
      {
        LODWORD(string) = wil::details::in1diag3::Return_CaughtException(
                            retaddr,
                            (void *)0x145,
                            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
                            v8);
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v75);
        return (unsigned int)string;
      }
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v75);
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F38F8, v6) )
  {
    LOBYTE(string) = 0;
    IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::Personalization::IsWallpaperDisabledDueToEaseOfAccess(
                                             (SystemSettings::Personalization *)&string,
                                             v10);
    if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
    {
      v13 = 331LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)IsWallpaperDisabledDueToEaseOfAccess);
      return (unsigned int)IsWallpaperDisabledDueToEaseOfAccess;
    }
    if ( (_BYTE)string )
    {
      v14 = 0;
      LODWORD(v75) = 0;
    }
    else
    {
      DesktopWallpaperHelper = SystemSettings::Personalization::PersonalizePreview::GetDesktopWallpaperHelper((_RTL_RUN_ONCE *)this);
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::Personalization::DesktopWallpaperHelper::GetBackgroundColor(
                                               (SystemSettings::Personalization::DesktopWallpaperHelper *)DesktopWallpaperHelper,
                                               (unsigned int *)&v75);
      if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
      {
        v13 = 340LL;
        goto LABEL_13;
      }
      v14 = (unsigned int)v75;
    }
    IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateUInt32(
                                             v14,
                                             (struct IInspectable **)a3);
    if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
    {
      v13 = 342LL;
      goto LABEL_13;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FC8D0, v11) )
  {
    v17 = SystemSettings::Personalization::PersonalizePreview::GetDesktopWallpaperHelper((_RTL_RUN_ONCE *)this);
    IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                                             (SystemSettings::Personalization::DesktopWallpaperHelper *)v17,
                                             (enum DESKTOP_WALLPAPER_POSITION *)&v75);
    if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
    {
      v13 = 347LL;
      goto LABEL_13;
    }
    if ( (_DWORD)v75 == 1 )
    {
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateBoolean(
                                               0,
                                               (struct IInspectable **)a3);
      if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
      {
        v13 = 351LL;
        goto LABEL_13;
      }
    }
    else
    {
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::Personalization::IsPreviewVisible(
                                               (SystemSettings::Personalization *)&string,
                                               v18);
      if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
      {
        v13 = 356LL;
        goto LABEL_13;
      }
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateBoolean(
                                               (char)string,
                                               (struct IInspectable **)a3);
      if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
      {
        v13 = 357LL;
        goto LABEL_13;
      }
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FC958, v16) )
  {
    v20 = SystemSettings::Personalization::PersonalizePreview::GetDesktopWallpaperHelper((_RTL_RUN_ONCE *)this);
    IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                                             (SystemSettings::Personalization::DesktopWallpaperHelper *)v20,
                                             (enum DESKTOP_WALLPAPER_POSITION *)&v75);
    if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
    {
      v13 = 363LL;
      goto LABEL_13;
    }
    if ( (_DWORD)v75 == 1 )
    {
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::Personalization::IsPreviewVisible(
                                               (SystemSettings::Personalization *)&string,
                                               v21);
      if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
      {
        v13 = 372LL;
        goto LABEL_13;
      }
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateBoolean(
                                               (char)string,
                                               (struct IInspectable **)a3);
      if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
      {
        v13 = 373LL;
        goto LABEL_13;
      }
    }
    else
    {
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateBoolean(
                                               0,
                                               (struct IInspectable **)a3);
      if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
      {
        v13 = 367LL;
        goto LABEL_13;
      }
    }
    return 0LL;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCB28, v19) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FC918, v22) )
    {
      LOBYTE(string) = 0;
      RegBoolean = SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
                     v29,
                     L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                     L"ColorPrevalence",
                     (bool *)&string);
      if ( RegBoolean < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          387LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)RegBoolean);
      }
      if ( !(_BYTE)string || (v33 = TabletModeHelpers::IsTabletMode(v32) == 0, v34 = 6, !v33) )
      {
        v34 = 215;
      }
      Color = CImmersiveColor::GetColor(v34);
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateUInt32(
                                               Color,
                                               (struct IInspectable **)a3);
      if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
      {
        return 0LL;
      }
      v13 = 391LL;
      goto LABEL_13;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FC938, v30) )
    {
      LOBYTE(string) = 0;
      IsTransparencyEnabled = SystemSettings::Personalization::ColorSingleton::get_IsTransparencyEnabled((unsigned __int8 *)&string);
      if ( IsTransparencyEnabled < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          397LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)IsTransparencyEnabled);
      }
      if ( (_BYTE)string )
      {
        v38 = DOUBLE_0_95;
      }
      else
      {
        v38 = DOUBLE_1_0;
      }
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateDouble(
                                               v38,
                                               (struct IInspectable **)a3);
      if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
      {
        return 0LL;
      }
      v13 = 399LL;
      goto LABEL_13;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCBE8, v36) )
    {
      LOBYTE(string) = 0;
      v41 = SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
              v39,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
              L"ColorPrevalence",
              (bool *)&string);
      if ( v41 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          405LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)v41);
      }
      v42 = CImmersiveColor::GetColor((_BYTE)string != 0 ? 5 : 215);
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateUInt32(
                                               v42,
                                               (struct IInspectable **)a3);
      if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
      {
        return 0LL;
      }
      v13 = 409LL;
      goto LABEL_13;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCC00, v40) )
    {
      LOBYTE(string) = 0;
      v44 = SystemSettings::Personalization::ColorSingleton::get_IsTransparencyEnabled((unsigned __int8 *)&string);
      if ( v44 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          415LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)v44);
      }
      if ( (_BYTE)string )
      {
        v45 = DOUBLE_0_85;
      }
      else
      {
        v45 = DOUBLE_1_0;
      }
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateDouble(
                                               v45,
                                               (struct IInspectable **)a3);
      if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
      {
        return 0LL;
      }
      v13 = 418LL;
      goto LABEL_13;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCBB0, v43) )
    {
      LOBYTE(string) = 0;
      v48 = SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
              v46,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
              L"ColorPrevalence",
              (bool *)&string);
      if ( v48 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          424LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)v48);
      }
      v49 = CImmersiveColor::GetColor((_BYTE)string != 0 ? 255 : 8);
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateUInt32(
                                               v49,
                                               (struct IInspectable **)a3);
      if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
      {
        return 0LL;
      }
      v13 = 428LL;
      goto LABEL_13;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCC80, v47) )
    {
      v51 = CImmersiveColor::GetColor(0xD2u);
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateUInt32(
                                               v51,
                                               (struct IInspectable **)a3);
      if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
      {
        v13 = 433LL;
        goto LABEL_13;
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, L"WindowColor", v50) )
    {
      v53 = CImmersiveColor::GetColor(4u);
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateUInt32(
                                               v53,
                                               (struct IInspectable **)a3);
      if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
      {
        v13 = 438LL;
        goto LABEL_13;
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCC68, v52) )
    {
      v55 = CImmersiveColor::GetColor(4u);
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateUInt32(
                                               v55,
                                               (struct IInspectable **)a3);
      if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
      {
        v13 = 443LL;
        goto LABEL_13;
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCAE8, v54) )
    {
      v57 = CImmersiveColor::GetColor(0);
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateUInt32(
                                               v57,
                                               (struct IInspectable **)a3);
      if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
      {
        v13 = 448LL;
        goto LABEL_13;
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCC40, v56) )
    {
      TitlebarColor = SystemSettings::Personalization::PersonalizePreview::_GetTitlebarColor(v58);
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateUInt32(
                                               TitlebarColor,
                                               (struct IInspectable **)a3);
      if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
      {
        v13 = 452LL;
        goto LABEL_13;
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCAB8, v59) )
    {
      v63 = SystemSettings::Personalization::PersonalizePreview::_GetTitlebarColor(v61);
      v64 = 321;
      if ( BYTE2(v63) + 5 * BYTE1(v63) + 2 * (unsigned int)(unsigned __int8)v63 <= 0x400 )
      {
        v64 = 292;
      }
      v65 = CImmersiveColor::GetColor(v64);
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateUInt32(
                                               v65,
                                               (struct IInspectable **)a3);
      if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
      {
        return 0LL;
      }
      v13 = 461LL;
      goto LABEL_13;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FC990, v62) )
    {
      LODWORD(string) = 0;
      v67 = SystemSettings::Personalization::PersonalizePreview::GetDesktopWallpaperHelper((_RTL_RUN_ONCE *)this);
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                                               (SystemSettings::Personalization::DesktopWallpaperHelper *)v67,
                                               (enum DESKTOP_WALLPAPER_POSITION *)&string);
      if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
      {
        v13 = 466LL;
        goto LABEL_13;
      }
      if ( (_DWORD)string )
      {
        switch ( (_DWORD)string )
        {
          case 2:
            IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateString(
                                                     L"Fill",
                                                     (struct IInspectable **)a3);
            if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
            {
              v13 = 474LL;
              goto LABEL_13;
            }
            break;
          case 3:
            IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateString(
                                                     L"Uniform",
                                                     (struct IInspectable **)a3);
            if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
            {
              v13 = 478LL;
              goto LABEL_13;
            }
            break;
          case 4:
            IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateString(
                                                     L"UniformToFill",
                                                     (struct IInspectable **)a3);
            if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
            {
              v13 = 482LL;
              goto LABEL_13;
            }
            break;
          case 1:
            IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateString(
                                                     L"None",
                                                     (struct IInspectable **)a3);
            if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
            {
              v13 = 486LL;
              goto LABEL_13;
            }
            break;
          default:
            IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateString(
                                                     L"UniformToFill",
                                                     (struct IInspectable **)a3);
            if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
            {
              v13 = 490LL;
              goto LABEL_13;
            }
            break;
        }
      }
      else
      {
        IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateString(
                                                 L"None",
                                                 (struct IInspectable **)a3);
        if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
        {
          v13 = 470LL;
          goto LABEL_13;
        }
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F8538, v66) )
    {
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateBoolean(
                                               0,
                                               (struct IInspectable **)a3);
      if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
      {
        v13 = 495LL;
        goto LABEL_13;
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCD68, v68) )
    {
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateBoolean(
                                               0,
                                               (struct IInspectable **)a3);
      if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
      {
        v13 = 499LL;
        goto LABEL_13;
      }
      return 0LL;
    }
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCCB0, v69) )
    {
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetNamedValue(
                                               (__int64)this,
                                               a2,
                                               (const unsigned __int16 *)a3);
      if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
      {
        v13 = 509LL;
        goto LABEL_13;
      }
      return 0LL;
    }
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           L"SystemSettings_PersonalizePerview_SampleTextContent",
                           &string,
                           v70);
    v25 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        504LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)ResourceStringById);
      v26 = string;
      goto LABEL_46;
    }
    v26 = string;
    v72 = SystemSettings::DataModel::PropValueHelper::CreateString(string, (struct IInspectable **)a3);
    v25 = v72;
    if ( v72 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        505LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)v72);
      goto LABEL_46;
    }
    goto LABEL_132;
  }
  WindowsDeleteString(0LL);
  string = 0LL;
  v24 = SystemSettings::DataModel::GetResourceStringById(L"SystemSettings_PersonalizePreviewDescription", &string, v23);
  v25 = v24;
  if ( v24 >= 0 )
  {
    v26 = string;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v28 = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, (struct IInspectable **)a3);
    v25 = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        380LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)v28);
      goto LABEL_46;
    }
LABEL_132:
    WindowsDeleteString(v26);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    379LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
    (const char *)(unsigned int)v24);
  v26 = string;
LABEL_46:
  WindowsDeleteString(v26);
  return v25;
}

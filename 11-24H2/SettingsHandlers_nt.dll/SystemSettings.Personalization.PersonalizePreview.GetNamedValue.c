/*
 * XREFs of ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1_Init_once_completer@std@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetTitlebarColor@PersonalizePreview@Personalization@SystemSettings@@AEAAKXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?CreateDouble@PropValueHelper@DataModel@SystemSettings@@SAJNPEAPEAUIInspectable@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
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
 *     ?GetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAPEAG@Z
 *     ?InvokeAsync@?$consume_WindowsUdk_UI_IMenuItem@UIMenuItem@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?IsPreviewVisible@Personalization@SystemSettings@@YAJPEA_N@Z
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ
 *     ?IsVideoThemeFile@Personalization@SystemSettings@@YA_NPEBG@Z
 *     ?IsVideoWallpaperSupported@Personalization@SystemSettings@@YA_NXZ
 *     ?IsWallpaperDisabledDueToEaseOfAccess@Personalization@SystemSettings@@YAJAEA_N@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_d62d06b842043f1a59a233d09cef324a_::operator()
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::PersonalizePreview::GetNamedValue(
        SystemSettings::Personalization::PersonalizePreview *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v6; // ebx
  const WCHAR *StringRawBuffer; // rax
  const char *v8; // r9
  HSTRING v9; // rcx
  const WCHAR *v11; // rax
  bool *v12; // rdx
  int IsWallpaperDisabledDueToEaseOfAccess; // eax
  unsigned int v14; // edi
  _RTL_RUN_ONCE *DesktopWallpaperHelper; // rax
  int BackgroundColor; // eax
  unsigned int v17; // ebx
  int UInt32; // eax
  unsigned int v19; // ebx
  const WCHAR *v20; // rax
  _RTL_RUN_ONCE *v21; // rax
  int Position; // eax
  enum BackgroundType *v23; // rdx
  unsigned int v24; // ebx
  int Boolean; // eax
  unsigned int v26; // ebx
  int IsPreviewVisible; // eax
  unsigned int v28; // ebx
  int v29; // eax
  unsigned int v30; // ebx
  const WCHAR *v31; // rax
  int v32; // edi
  __int64 v33; // rcx
  enum BackgroundType *v34; // rdx
  int v35; // eax
  unsigned int v36; // ebx
  int v37; // eax
  unsigned int v38; // ebx
  int v39; // eax
  unsigned int v40; // ebx
  const WCHAR *v41; // rax
  HSTRING *v42; // r8
  int ResourceStringById; // eax
  unsigned int v44; // ebx
  HSTRING v45; // rbx
  const unsigned __int16 *v46; // rax
  int v47; // eax
  unsigned int v48; // edi
  const WCHAR *v49; // rax
  HKEY v50; // rcx
  int RegBoolean; // eax
  TabletModeHelpers *v52; // rcx
  unsigned int v53; // ecx
  unsigned int Color; // eax
  int v55; // eax
  unsigned int v56; // ebx
  const WCHAR *v57; // rax
  int IsTransparencyEnabled; // eax
  double v59; // xmm0_8
  int Double; // eax
  unsigned int v61; // ebx
  const WCHAR *v62; // rax
  HKEY v63; // rcx
  int v64; // eax
  unsigned int v65; // ecx
  unsigned int v66; // eax
  int v67; // eax
  unsigned int v68; // ebx
  const WCHAR *v69; // rax
  int v70; // eax
  double v71; // xmm0_8
  int v72; // eax
  unsigned int v73; // ebx
  const WCHAR *v74; // rax
  HKEY v75; // rcx
  int v76; // eax
  unsigned int v77; // ecx
  unsigned int v78; // eax
  int v79; // eax
  unsigned int v80; // ebx
  const WCHAR *v81; // rax
  unsigned int v82; // eax
  int v83; // eax
  unsigned int v84; // ebx
  const WCHAR *v85; // rax
  unsigned int v86; // eax
  int v87; // eax
  unsigned int v88; // ebx
  const WCHAR *v89; // rax
  unsigned int v90; // eax
  int v91; // eax
  unsigned int v92; // ebx
  const WCHAR *v93; // rax
  unsigned int v94; // eax
  int v95; // eax
  unsigned int v96; // ebx
  const WCHAR *v97; // rax
  SystemSettings::Personalization::PersonalizePreview *v98; // rcx
  unsigned int TitlebarColor; // eax
  int v100; // eax
  unsigned int v101; // ebx
  const WCHAR *v102; // rax
  SystemSettings::Personalization::PersonalizePreview *v103; // rcx
  __int64 v104; // rax
  unsigned int v105; // ecx
  unsigned int v106; // eax
  int v107; // eax
  unsigned int v108; // ebx
  const WCHAR *v109; // rax
  const unsigned __int16 *v110; // r8
  int v111; // edi
  __int64 v112; // rcx
  SystemSettings::Personalization *v113; // rcx
  int v114; // eax
  unsigned int v115; // ebx
  int v116; // eax
  unsigned int v117; // ebx
  int v118; // eax
  unsigned int v119; // ebx
  HRESULT v120; // eax
  HSTRING v121; // r14
  int ActivationFactory; // edi
  _RTL_RUN_ONCE *v123; // rbx
  const unsigned __int16 *v124; // rdx
  int v125; // ebx
  __int64 v126; // rdx
  int v127; // eax
  int v128; // eax
  const unsigned __int16 *v129; // r8
  int v130; // eax
  const unsigned __int16 *v131; // r8
  int v132; // eax
  HSTRING *v133; // r8
  int v134; // eax
  int v135; // eax
  int NamedValue; // eax
  unsigned __int8 v137[8]; // [rsp+30h] [rbp-88h] BYREF
  HSTRING string; // [rsp+38h] [rbp-80h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-78h] BYREF
  SystemSettings::Personalization::PersonalizePreview *v140; // [rsp+48h] [rbp-70h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-68h] BYREF
  HSTRING v142; // [rsp+68h] [rbp-50h] BYREF
  HSTRING_HEADER v143; // [rsp+70h] [rbp-48h] BYREF
  __int64 v144; // [rsp+88h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v6 = 0;
  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"PreviewImageStream", -1, 0) != 2 )
  {
    v11 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    if ( CompareStringOrdinal(v11, -1, L"BackgroundColor", -1, 0) == 2 )
    {
      v137[0] = 0;
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::Personalization::IsWallpaperDisabledDueToEaseOfAccess(
                                               (SystemSettings::Personalization *)v137,
                                               v12);
      v14 = IsWallpaperDisabledDueToEaseOfAccess;
      if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          568LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)IsWallpaperDisabledDueToEaseOfAccess);
        return v14;
      }
      LODWORD(SRWLock) = 0;
      if ( !v137[0] )
      {
        DesktopWallpaperHelper = SystemSettings::Personalization::PersonalizePreview::GetDesktopWallpaperHelper((_RTL_RUN_ONCE *)this);
        BackgroundColor = SystemSettings::Personalization::DesktopWallpaperHelper::GetBackgroundColor(
                            (SystemSettings::Personalization::DesktopWallpaperHelper *)DesktopWallpaperHelper,
                            (unsigned int *)&SRWLock);
        v17 = BackgroundColor;
        if ( BackgroundColor < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            577LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
            (const char *)(unsigned int)BackgroundColor);
          return v17;
        }
        v6 = (unsigned int)SRWLock;
      }
      UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v6, a3);
      v19 = UInt32;
      if ( UInt32 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          579LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)UInt32);
        return v19;
      }
      return 0LL;
    }
    v20 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    if ( CompareStringOrdinal(v20, -1, L"PreviewImageVisibility", -1, 0) == 2 )
    {
      LODWORD(SRWLock) = 0;
      v21 = SystemSettings::Personalization::PersonalizePreview::GetDesktopWallpaperHelper((_RTL_RUN_ONCE *)this);
      Position = SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                   (SystemSettings::Personalization::DesktopWallpaperHelper *)v21,
                   (enum DESKTOP_WALLPAPER_POSITION *)&SRWLock);
      v24 = Position;
      if ( Position < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          584LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)Position);
        return v24;
      }
      if ( (_DWORD)SRWLock == 1 )
      {
        Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
        v26 = Boolean;
        if ( Boolean < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            588LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
            (const char *)(unsigned int)Boolean);
          return v26;
        }
      }
      else
      {
        v137[0] = 0;
        IsPreviewVisible = SystemSettings::Personalization::IsPreviewVisible(
                             (SystemSettings::Personalization *)v137,
                             v23);
        v28 = IsPreviewVisible;
        if ( IsPreviewVisible < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            593LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
            (const char *)(unsigned int)IsPreviewVisible);
          return v28;
        }
        v29 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v137[0], a3);
        v30 = v29;
        if ( v29 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            594LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
            (const char *)(unsigned int)v29);
          return v30;
        }
      }
      return 0LL;
    }
    v31 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    if ( CompareStringOrdinal(v31, -1, L"PreviewImageTileVisibility", -1, 0) == 2 )
    {
      LODWORD(string) = 0;
      v140 = this;
      LODWORD(SRWLock) = 0;
      if ( !__std_init_once_begin_initialize((LPINIT_ONCE)this + 34, 0, (PBOOL)&SRWLock, 0LL) )
      {
        abort();
      }
      if ( (_DWORD)SRWLock )
      {
        *(_OWORD *)&hstringHeader.Reserved.Reserved1 = (unsigned __int64)this + 272;
        lambda_d62d06b842043f1a59a233d09cef324a_::operator()((__int64 *)&v140);
        std::_Init_once_completer::~_Init_once_completer((std::_Init_once_completer *)&hstringHeader);
      }
      v32 = -2147467259;
      v33 = *((_QWORD *)this + 37);
      if ( !v33
        || (v32 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v33 + 88LL))(v33, &string), v32 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          600LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)v32);
        return (unsigned int)v32;
      }
      if ( (_DWORD)string == 1 )
      {
        v137[0] = 0;
        v37 = SystemSettings::Personalization::IsPreviewVisible((SystemSettings::Personalization *)v137, v34);
        v38 = v37;
        if ( v37 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            609LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
            (const char *)(unsigned int)v37);
          return v38;
        }
        v39 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v137[0], a3);
        v40 = v39;
        if ( v39 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            610LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
            (const char *)(unsigned int)v39);
          return v40;
        }
      }
      else
      {
        v35 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
        v36 = v35;
        if ( v35 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            604LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
            (const char *)(unsigned int)v35);
          return v36;
        }
      }
      return 0LL;
    }
    v41 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    if ( CompareStringOrdinal(v41, -1, L"PreviewDescription", -1, 0) == 2 )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_PersonalizePreviewDescription",
                             &string,
                             v42);
      v44 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          616LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)ResourceStringById);
LABEL_52:
        WindowsDeleteString(string);
        return v44;
      }
      v45 = string;
      v46 = WindowsGetStringRawBuffer(string, 0LL);
      v47 = SystemSettings::DataModel::PropValueHelper::CreateString(v46, a3);
      v48 = v47;
      if ( v47 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          617LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)v47);
LABEL_56:
        WindowsDeleteString(v45);
        return v48;
      }
      goto LABEL_57;
    }
    v49 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    if ( CompareStringOrdinal(v49, -1, L"TaskbarColor", -1, 0) == 2 )
    {
      v137[0] = 0;
      RegBoolean = SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
                     v50,
                     L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                     L"ColorPrevalence",
                     (bool *)v137);
      if ( RegBoolean < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          624LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)RegBoolean);
      }
      if ( v137[0]
        && (wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl)
         || !TabletModeHelpers::IsTabletMode(v52)) )
      {
        v53 = 6;
      }
      else
      {
        v53 = 215;
      }
      Color = CImmersiveColor::GetColor(v53);
      v55 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(Color, a3);
      v56 = v55;
      if ( v55 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          628LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)v55);
        return v56;
      }
      return 0LL;
    }
    v57 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    if ( CompareStringOrdinal(v57, -1, L"TaskbarOpacity", -1, 0) == 2 )
    {
      v137[0] = 0;
      IsTransparencyEnabled = SystemSettings::Personalization::ColorSingleton::get_IsTransparencyEnabled(v137);
      if ( IsTransparencyEnabled < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          634LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)IsTransparencyEnabled);
      }
      if ( v137[0] )
      {
        v59 = DOUBLE_0_95;
      }
      else
      {
        v59 = DOUBLE_1_0;
      }
      Double = SystemSettings::DataModel::PropValueHelper::CreateDouble(v59, a3);
      v61 = Double;
      if ( Double < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          636LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)Double);
        return v61;
      }
      return 0LL;
    }
    v62 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    if ( CompareStringOrdinal(v62, -1, L"StartColor", -1, 0) == 2 )
    {
      v137[0] = 0;
      v64 = SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
              v63,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
              L"ColorPrevalence",
              (bool *)v137);
      if ( v64 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          642LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)v64);
      }
      v65 = 215;
      if ( v137[0] )
      {
        v65 = 5;
      }
      v66 = CImmersiveColor::GetColor(v65);
      v67 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v66, a3);
      v68 = v67;
      if ( v67 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          646LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)v67);
        return v68;
      }
      return 0LL;
    }
    v69 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    if ( CompareStringOrdinal(v69, -1, L"StartOpacity", -1, 0) == 2 )
    {
      v137[0] = 0;
      v70 = SystemSettings::Personalization::ColorSingleton::get_IsTransparencyEnabled(v137);
      if ( v70 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          652LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)v70);
      }
      if ( v137[0] )
      {
        v71 = DOUBLE_0_85;
      }
      else
      {
        v71 = DOUBLE_1_0;
      }
      v72 = SystemSettings::DataModel::PropValueHelper::CreateDouble(v71, a3);
      v73 = v72;
      if ( v72 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          655LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)v72);
        return v73;
      }
      return 0LL;
    }
    v74 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    if ( CompareStringOrdinal(v74, -1, L"StartTextColor", -1, 0) == 2 )
    {
      v137[0] = 0;
      v76 = SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
              v75,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
              L"ColorPrevalence",
              (bool *)v137);
      if ( v76 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          661LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)v76);
      }
      v77 = 8;
      if ( v137[0] )
      {
        v77 = 255;
      }
      v78 = CImmersiveColor::GetColor(v77);
      v79 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v78, a3);
      v80 = v79;
      if ( v79 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          665LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)v79);
        return v80;
      }
      return 0LL;
    }
    v81 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    if ( CompareStringOrdinal(v81, -1, L"WindowBackgroundColor", -1, 0) == 2 )
    {
      v82 = CImmersiveColor::GetColor(0xD2u);
      v83 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v82, a3);
      v84 = v83;
      if ( v83 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          670LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)v83);
        return v84;
      }
      return 0LL;
    }
    v85 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    if ( CompareStringOrdinal(v85, -1, L"WindowColor", -1, 0) == 2 )
    {
      v86 = CImmersiveColor::GetColor(4u);
      v87 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v86, a3);
      v88 = v87;
      if ( v87 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          675LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)v87);
        return v88;
      }
      return 0LL;
    }
    v89 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    if ( CompareStringOrdinal(v89, -1, L"TileColor", -1, 0) == 2 )
    {
      v90 = CImmersiveColor::GetColor(4u);
      v91 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v90, a3);
      v92 = v91;
      if ( v91 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          680LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)v91);
        return v92;
      }
      return 0LL;
    }
    v93 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    if ( CompareStringOrdinal(v93, -1, L"WindowTextColor", -1, 0) == 2 )
    {
      v94 = CImmersiveColor::GetColor(0);
      v95 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v94, a3);
      v96 = v95;
      if ( v95 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          685LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)v95);
        return v96;
      }
      return 0LL;
    }
    v97 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    if ( CompareStringOrdinal(v97, -1, L"WindowMenubarColor", -1, 0) == 2 )
    {
      TitlebarColor = SystemSettings::Personalization::PersonalizePreview::_GetTitlebarColor(v98);
      v100 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(TitlebarColor, a3);
      v101 = v100;
      if ( v100 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          689LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)v100);
        return v101;
      }
      return 0LL;
    }
    v102 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    if ( CompareStringOrdinal(v102, -1, L"WindowMenubarTextColor", -1, 0) == 2 )
    {
      v104 = SystemSettings::Personalization::PersonalizePreview::_GetTitlebarColor(v103);
      v105 = 321;
      if ( BYTE2(v104) + 5 * BYTE1(v104) + 2 * (unsigned int)(unsigned __int8)v104 <= 0x400 )
      {
        v105 = 292;
      }
      v106 = CImmersiveColor::GetColor(v105);
      v107 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v106, a3);
      v108 = v107;
      if ( v107 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          698LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)v107);
        return v108;
      }
      return 0LL;
    }
    v109 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    if ( CompareStringOrdinal(v109, -1, L"FillType", -1, 0) == 2 )
    {
      LODWORD(SRWLock) = 0;
      v140 = this;
      LODWORD(string) = 0;
      if ( !__std_init_once_begin_initialize((LPINIT_ONCE)this + 34, 0, (PBOOL)&string, 0LL) )
      {
        abort();
      }
      if ( (_DWORD)string )
      {
        *(_OWORD *)&hstringHeader.Reserved.Reserved1 = (unsigned __int64)this + 272;
        lambda_d62d06b842043f1a59a233d09cef324a_::operator()((__int64 *)&v140);
        std::_Init_once_completer::~_Init_once_completer((std::_Init_once_completer *)&hstringHeader);
      }
      v111 = -2147467259;
      v112 = *((_QWORD *)this + 37);
      if ( !v112
        || (v111 = (*(__int64 (__fastcall **)(__int64, PSRWLOCK *))(*(_QWORD *)v112 + 88LL))(v112, &SRWLock), v111 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          703LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)v111);
        return (unsigned int)v111;
      }
      switch ( (_DWORD)SRWLock )
      {
        case 0:
          v114 = SystemSettings::DataModel::PropValueHelper::CreateString(L"None", a3);
          v115 = v114;
          if ( v114 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              707LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
              (const char *)(unsigned int)v114);
            return v115;
          }
          return 0LL;
        case 2:
          v116 = SystemSettings::DataModel::PropValueHelper::CreateString(L"Fill", a3);
          v117 = v116;
          if ( v116 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              711LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
              (const char *)(unsigned int)v116);
            return v117;
          }
          return 0LL;
        case 3:
          v118 = SystemSettings::DataModel::PropValueHelper::CreateString(L"Uniform", a3);
          v119 = v118;
          if ( v118 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              715LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
              (const char *)(unsigned int)v118);
            return v119;
          }
          return 0LL;
        case 4:
          v142 = 0LL;
          v120 = WindowsCreateStringReference(L"UniformToFill", 0xDu, &hstringHeader, &v142);
          if ( v120 < 0 )
          {
            Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v120);
            __debugbreak();
          }
          v121 = v142;
          ActivationFactory = 0;
          EnterCriticalSection(&SystemSettings::DataModel::PropValueHelper::_staticsLock);
          if ( !SystemSettings::DataModel::PropValueHelper::_pPVStatics )
          {
            v144 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
              &v143,
              L"Windows.Foundation.PropertyValue",
              0x21u,
              0x20u);
            ActivationFactory = RoGetActivationFactory(
                                  v144,
                                  (__int64)&GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858,
                                  (__int64)&SystemSettings::DataModel::PropValueHelper::_pPVStatics);
            v144 = 0LL;
          }
          LeaveCriticalSection(&SystemSettings::DataModel::PropValueHelper::_staticsLock);
          if ( ActivationFactory < 0
            || (ActivationFactory = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                                      SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                                      v121,
                                      a3),
                ActivationFactory < 0) )
          {
            *a3 = 0LL;
          }
          if ( ActivationFactory < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              719LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
              (const char *)(unsigned int)ActivationFactory);
            return (unsigned int)ActivationFactory;
          }
          return 0LL;
        case 1:
          if ( SystemSettings::Personalization::IsVideoWallpaperSupported(v113) )
          {
            memset(&hstringHeader, 0, sizeof(hstringHeader));
            v123 = SystemSettings::Personalization::PersonalizePreview::GetDesktopWallpaperHelper((_RTL_RUN_ONCE *)this);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
            *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
            *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
            SystemSettings::Personalization::DesktopWallpaperHelper::GetWallpaper(
              (SystemSettings::Personalization::DesktopWallpaperHelper *)v123,
              &hstringHeader.Reserved.Reserved1);
            if ( SystemSettings::Personalization::IsVideoThemeFile(
                   (const WCHAR *)hstringHeader.Reserved.Reserved1,
                   v124) )
            {
              v125 = SystemSettings::DataModel::PropValueHelper::CreateString(L"Fill", a3);
              if ( v125 < 0 )
              {
                v126 = 731LL;
LABEL_150:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  v126,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
                  (const char *)(unsigned int)v125);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                return (unsigned int)v125;
              }
            }
            else
            {
              v125 = SystemSettings::DataModel::PropValueHelper::CreateString(L"None", a3);
              if ( v125 < 0 )
              {
                v126 = 735LL;
                goto LABEL_150;
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
            return 0LL;
          }
          v127 = SystemSettings::DataModel::PropValueHelper::CreateString(L"None", a3);
          v44 = v127;
          if ( v127 >= 0 )
          {
            return 0LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            740LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
            (const char *)(unsigned int)v127);
          break;
        default:
          v128 = SystemSettings::DataModel::PropValueHelper::CreateString(L"UniformToFill", a3);
          v44 = v128;
          if ( v128 >= 0 )
          {
            return 0LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            745LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
            (const char *)(unsigned int)v128);
          break;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036FEE8, v110) )
    {
      v130 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
      v44 = v130;
      if ( v130 >= 0 )
      {
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        750LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)v130);
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180375898, v129) )
    {
      v132 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
      v44 = v132;
      if ( v132 >= 0 )
      {
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        754LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)v132);
    }
    else
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180375800, v131) )
      {
        WindowsDeleteString(0LL);
        string = 0LL;
        v134 = SystemSettings::DataModel::GetResourceStringById(
                 (SystemSettings::DataModel *)L"SystemSettings_PersonalizePerview_SampleTextContent",
                 &string,
                 v133);
        v44 = v134;
        if ( v134 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            759LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
            (const char *)(unsigned int)v134);
          goto LABEL_52;
        }
        v45 = string;
        v135 = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
        v48 = v135;
        if ( v135 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            760LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
            (const char *)(unsigned int)v135);
          goto LABEL_56;
        }
LABEL_57:
        WindowsDeleteString(v45);
        return 0LL;
      }
      NamedValue = SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetNamedValue(
                     (__int64)this,
                     a2,
                     a3);
      v44 = NamedValue;
      if ( NamedValue >= 0 )
      {
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        764LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)NamedValue);
    }
    return v44;
  }
  SRWLock = (PSRWLOCK)((char *)this + 352);
  AcquireSRWLockShared((PSRWLOCK)this + 44);
  v140 = (SystemSettings::Personalization::PersonalizePreview *)((char *)this + 352);
  if ( *((_QWORD *)this + 45) )
  {
    try
    {
      winrt::impl::consume_WindowsUdk_UI_IMenuItem<winrt::WindowsUdk::UI::IMenuItem>::InvokeAsync(
        (__int64 **)this + 45,
        &string);
      v9 = string;
      if ( string )
      {
        *a3 = (struct IInspectable *)string;
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v9 + 8LL))(v9);
        v9 = string;
      }
      else
      {
        *a3 = 0LL;
      }
      if ( v9 )
      {
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&string);
      }
    }
    catch ( ... )
    {
      LODWORD(string) = wil::details::in1diag3::Return_CaughtException(
                          retaddr,
                          (void *)0x232,
                          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
                          v8);
      if ( SRWLock )
      {
        ReleaseSRWLockShared(SRWLock);
      }
      return (unsigned int)string;
    }
  }
  if ( this != (SystemSettings::Personalization::PersonalizePreview *)-352LL )
  {
    ReleaseSRWLockShared((PSRWLOCK)this + 44);
  }
  return 0LL;
}

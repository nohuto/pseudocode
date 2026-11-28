/*
 * XREFs of ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18012B650
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetNamedValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180021B40 (-GetNamedValue@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_GetTitlebarColor@PersonalizePreview@Personalization@SystemSettings@@AEAAKXZ @ 0x18012EB90 (-_GetTitlebarColor@PersonalizePreview@Personalization@SystemSettings@@AEAAKXZ.c)
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x1801440D0 (-GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 *     ?GetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1PEAE@Z @ 0x180149B5C (-GetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1PEAE@Z.c)
 *     ?get_IsTransparencyEnabled@ColorSingleton@Personalization@SystemSettings@@SAJPEAE@Z @ 0x18014AC80 (-get_IsTransparencyEnabled@ColorSingleton@Personalization@SystemSettings@@SAJPEAE@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::PersonalizePreview::GetNamedValue(
        RTL_SRWLOCK *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  __int64 (__fastcall ***v7)(_QWORD, GUID *, struct IInspectable **); // rcx
  int v8; // eax
  unsigned int v9; // edi
  const WCHAR *v11; // rax
  ULONG v12; // esi
  int PVStatics; // ebx
  PVOID Ptr; // rcx
  __int64 v15; // rdx
  const WCHAR *v16; // rax
  PVOID v17; // rcx
  enum BackgroundType *v18; // rdx
  bool v19; // si
  __int64 v20; // rdx
  const WCHAR *v21; // rax
  PVOID v22; // rcx
  enum BackgroundType *v23; // rdx
  bool v24; // si
  __int64 v25; // rdx
  const WCHAR *v26; // rax
  HSTRING *v27; // r8
  int ResourceStringById; // eax
  int v29; // esi
  HSTRING v30; // rbx
  __int64 v31; // rdx
  const WCHAR *v32; // rax
  unsigned int v33; // r8d
  unsigned __int64 v34; // r9
  const WCHAR *v35; // rax
  HKEY v36; // rcx
  int v37; // eax
  NTSTATUS v38; // eax
  signed int v39; // eax
  bool v40; // sf
  unsigned int v41; // esi
  unsigned int v42; // esi
  const WCHAR *v43; // rax
  int IsTransparencyEnabled; // eax
  __int64 v45; // rdx
  const WCHAR *v46; // rax
  HKEY v47; // rcx
  int RegBoolean; // eax
  unsigned int v49; // ebx
  unsigned int ColorFromPreference; // esi
  const WCHAR *v51; // rax
  int v52; // eax
  __int64 v53; // rdx
  const WCHAR *v54; // rax
  HKEY v55; // rcx
  int v56; // eax
  int v57; // ebx
  unsigned int v58; // esi
  const WCHAR *v59; // rax
  unsigned int v60; // esi
  const WCHAR *v61; // rax
  unsigned int v62; // esi
  const WCHAR *v63; // rax
  unsigned int v64; // esi
  const WCHAR *v65; // rax
  unsigned int v66; // esi
  const WCHAR *v67; // rax
  SystemSettings::Personalization::PersonalizePreview *v68; // rcx
  unsigned int TitlebarColor; // esi
  const WCHAR *v70; // rax
  SystemSettings::Personalization::PersonalizePreview *v71; // rcx
  unsigned int v72; // ebx
  __int64 v73; // rdx
  unsigned int v74; // esi
  const WCHAR *v75; // rax
  PVOID v76; // rcx
  unsigned int v77; // r8d
  const WCHAR *v78; // rax
  const WCHAR *v79; // rax
  const WCHAR *v80; // rax
  HSTRING *v81; // r8
  const WCHAR *v82; // rax
  unsigned int v83; // r8d
  const unsigned __int16 *v84; // rax
  const WCHAR *v85; // rax
  unsigned int v86; // r8d
  const unsigned __int16 *v87; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  HSTRING pvParam; // [rsp+80h] [rbp+40h] BYREF
  ULONG ChangeStamp; // [rsp+88h] [rbp+48h] BYREF

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"PreviewImageStream", -1, 0) != 2 )
  {
    v11 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v11, -1, L"BackgroundColor", -1, 0) == 2 )
    {
      LODWORD(pvParam) = 0;
      SystemParametersInfoW(0x1040u, 0, &pvParam, 0);
      if ( (_DWORD)pvParam )
      {
        v12 = 0;
        ChangeStamp = 0;
      }
      else
      {
        PVStatics = -2147467259;
        Ptr = this[38].Ptr;
        if ( !Ptr
          || (PVStatics = (*(__int64 (__fastcall **)(PVOID, ULONG *))(*(_QWORD *)Ptr + 72LL))(Ptr, &ChangeStamp),
              PVStatics < 0) )
        {
          v15 = 324LL;
          goto LABEL_23;
        }
        v12 = ChangeStamp;
      }
      PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( PVStatics < 0
        || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                          SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                          v12,
                          a3),
            PVStatics < 0) )
      {
        *a3 = 0LL;
      }
      if ( PVStatics >= 0 )
        return 0LL;
      v15 = 326LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)PVStatics);
      return (unsigned int)PVStatics;
    }
    v16 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v16, -1, L"PreviewImageVisibility", -1, 0) == 2 )
    {
      PVStatics = -2147467259;
      v17 = this[38].Ptr;
      if ( v17
        && (PVStatics = (*(__int64 (__fastcall **)(PVOID, ULONG *))(*(_QWORD *)v17 + 88LL))(v17, &ChangeStamp),
            PVStatics >= 0) )
      {
        if ( ChangeStamp == 1 )
        {
          PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
          if ( PVStatics < 0
            || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                              SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                              0LL,
                              a3),
                PVStatics < 0) )
          {
            *a3 = 0LL;
          }
          if ( PVStatics >= 0 )
            return 0LL;
          v15 = 335LL;
        }
        else
        {
          LODWORD(pvParam) = 0;
          SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated(
            (SystemSettings::Personalization *)&pvParam,
            v18);
          v19 = (_DWORD)pvParam != 1;
          PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
          if ( PVStatics < 0
            || (LOBYTE(v20) = v19,
                PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                              SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                              v20,
                              a3),
                PVStatics < 0) )
          {
            *a3 = 0LL;
          }
          if ( PVStatics >= 0 )
            return 0LL;
          v15 = 341LL;
        }
      }
      else
      {
        v15 = 331LL;
      }
      goto LABEL_23;
    }
    v21 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v21, -1, L"PreviewImageTileVisibility", -1, 0) == 2 )
    {
      PVStatics = -2147467259;
      v22 = this[38].Ptr;
      if ( v22
        && (PVStatics = (*(__int64 (__fastcall **)(PVOID, ULONG *))(*(_QWORD *)v22 + 88LL))(v22, &ChangeStamp),
            PVStatics >= 0) )
      {
        if ( ChangeStamp == 1 )
        {
          LODWORD(pvParam) = 0;
          SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated(
            (SystemSettings::Personalization *)&pvParam,
            v23);
          v24 = (_DWORD)pvParam != 1;
          PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
          if ( PVStatics < 0
            || (LOBYTE(v25) = v24,
                PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                              SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                              v25,
                              a3),
                PVStatics < 0) )
          {
            *a3 = 0LL;
          }
          if ( PVStatics >= 0 )
            return 0LL;
          v15 = 357LL;
        }
        else
        {
          PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
          if ( PVStatics < 0
            || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                              SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                              0LL,
                              a3),
                PVStatics < 0) )
          {
            *a3 = 0LL;
          }
          if ( PVStatics >= 0 )
            return 0LL;
          v15 = 351LL;
        }
      }
      else
      {
        v15 = 347LL;
      }
      goto LABEL_23;
    }
    v26 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v26, -1, L"PreviewDescription", -1, 0) == 2 )
    {
      WindowsDeleteString(0LL);
      pvParam = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_PersonalizePreviewDescription",
                             &pvParam,
                             v27);
      v29 = ResourceStringById;
      v30 = pvParam;
      if ( ResourceStringById < 0 )
      {
        v31 = 363LL;
LABEL_59:
        v34 = (unsigned int)ResourceStringById;
LABEL_60:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v31,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)v34);
        WindowsDeleteString(v30);
        return (unsigned int)v29;
      }
      v32 = WindowsGetStringRawBuffer(pvParam, 0LL);
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(v32, a3, v33);
      v29 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v31 = 364LL;
        goto LABEL_59;
      }
      goto LABEL_188;
    }
    v35 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v35, -1, L"TaskbarColor", -1, 0) != 2 )
    {
      v43 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v43, -1, L"TaskbarOpacity", -1, 0) == 2 )
      {
        LOBYTE(pvParam) = 0;
        IsTransparencyEnabled = SystemSettings::Personalization::ColorSingleton::get_IsTransparencyEnabled((unsigned __int8 *)&pvParam);
        if ( IsTransparencyEnabled < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x17D,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
            (const char *)(unsigned int)IsTransparencyEnabled);
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 120LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v45,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v15 = 383LL;
        goto LABEL_23;
      }
      v46 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v46, -1, L"StartColor", -1, 0) == 2 )
      {
        LOBYTE(pvParam) = 0;
        RegBoolean = SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
                       v47,
                       L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                       L"ColorPrevalence",
                       (unsigned __int8 *)&pvParam);
        if ( RegBoolean < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x185,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
            (const char *)(unsigned int)RegBoolean);
        v49 = (_BYTE)pvParam != 0 ? 0xFFFFFF2E : 0;
        pvParam = 0LL;
        GetUserColorPreference(&pvParam, 0LL);
        ColorFromPreference = GetColorFromPreference(&pvParam, v49 + 215, 0LL, 1LL);
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            ColorFromPreference,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v15 = 393LL;
        goto LABEL_23;
      }
      v51 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v51, -1, L"StartOpacity", -1, 0) == 2 )
      {
        LOBYTE(pvParam) = 0;
        v52 = SystemSettings::Personalization::ColorSingleton::get_IsTransparencyEnabled((unsigned __int8 *)&pvParam);
        if ( v52 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x18F,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
            (const char *)(unsigned int)v52);
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 120LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v53,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v15 = 402LL;
        goto LABEL_23;
      }
      v54 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v54, -1, L"StartTextColor", -1, 0) == 2 )
      {
        LOBYTE(pvParam) = 0;
        v56 = SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
                v55,
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                L"ColorPrevalence",
                (unsigned __int8 *)&pvParam);
        if ( v56 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x198,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
            (const char *)(unsigned int)v56);
        v57 = (_BYTE)pvParam != 0 ? 0xF7 : 0;
        pvParam = 0LL;
        GetUserColorPreference(&pvParam, 0LL);
        v58 = GetColorFromPreference(&pvParam, (unsigned int)(v57 + 8), 0LL, 1LL);
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v58,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v15 = 412LL;
        goto LABEL_23;
      }
      v59 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v59, -1, L"WindowBackgroundColor", -1, 0) == 2 )
      {
        pvParam = 0LL;
        GetUserColorPreference(&pvParam, 0LL);
        v60 = GetColorFromPreference(&pvParam, 210LL, 0LL, 1LL);
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v60,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v15 = 417LL;
        goto LABEL_23;
      }
      v61 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v61, -1, L"WindowColor", -1, 0) == 2 )
      {
        pvParam = 0LL;
        GetUserColorPreference(&pvParam, 0LL);
        v62 = GetColorFromPreference(&pvParam, 4LL, 0LL, 1LL);
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v62,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v15 = 422LL;
        goto LABEL_23;
      }
      v63 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v63, -1, L"TileColor", -1, 0) == 2 )
      {
        pvParam = 0LL;
        GetUserColorPreference(&pvParam, 0LL);
        v64 = GetColorFromPreference(&pvParam, 4LL, 0LL, 1LL);
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v64,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v15 = 427LL;
        goto LABEL_23;
      }
      v65 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v65, -1, L"WindowTextColor", -1, 0) == 2 )
      {
        pvParam = 0LL;
        GetUserColorPreference(&pvParam, 0LL);
        v66 = GetColorFromPreference(&pvParam, 0LL, 0LL, 1LL);
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v66,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v15 = 432LL;
        goto LABEL_23;
      }
      v67 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v67, -1, L"WindowMenubarColor", -1, 0) == 2 )
      {
        TitlebarColor = SystemSettings::Personalization::PersonalizePreview::_GetTitlebarColor(v68);
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            TitlebarColor,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v15 = 436LL;
        goto LABEL_23;
      }
      v70 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v70, -1, L"WindowMenubarTextColor", -1, 0) == 2 )
      {
        v72 = SystemSettings::Personalization::PersonalizePreview::_GetTitlebarColor(v71);
        pvParam = 0LL;
        GetUserColorPreference(&pvParam, 0LL);
        v73 = 321LL;
        if ( BYTE2(v72) + 5 * BYTE1(v72) + 2 * (unsigned int)(unsigned __int8)v72 <= 0x400 )
          v73 = 292LL;
        v74 = GetColorFromPreference(&pvParam, v73, 0LL, 1LL);
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v74,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v15 = 445LL;
        goto LABEL_23;
      }
      v75 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v75, -1, L"FillType", -1, 0) == 2 )
      {
        LODWORD(pvParam) = 0;
        PVStatics = -2147467259;
        v76 = this[38].Ptr;
        if ( !v76
          || (PVStatics = (*(__int64 (__fastcall **)(PVOID, HSTRING *))(*(_QWORD *)v76 + 88LL))(v76, &pvParam),
              PVStatics < 0) )
        {
          v15 = 450LL;
          goto LABEL_23;
        }
        if ( (_DWORD)pvParam )
        {
          switch ( (_DWORD)pvParam )
          {
            case 2:
              PVStatics = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)L"Fill", a3, v77);
              if ( PVStatics < 0 )
              {
                v15 = 458LL;
                goto LABEL_23;
              }
              break;
            case 3:
              PVStatics = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)L"Uniform", a3, v77);
              if ( PVStatics < 0 )
              {
                v15 = 462LL;
                goto LABEL_23;
              }
              break;
            case 4:
              PVStatics = SystemSettings::DataModel::PropValueHelper::CreateString(
                            (const WCHAR *)L"UniformToFill",
                            a3,
                            v77);
              if ( PVStatics < 0 )
              {
                v15 = 466LL;
                goto LABEL_23;
              }
              break;
            case 1:
              PVStatics = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)L"None", a3, v77);
              if ( PVStatics < 0 )
              {
                v15 = 470LL;
                goto LABEL_23;
              }
              break;
            default:
              PVStatics = SystemSettings::DataModel::PropValueHelper::CreateString(
                            (const WCHAR *)L"UniformToFill",
                            a3,
                            v77);
              if ( PVStatics < 0 )
              {
                v15 = 474LL;
                goto LABEL_23;
              }
              break;
          }
        }
        else
        {
          PVStatics = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)L"None", a3, v77);
          if ( PVStatics < 0 )
          {
            v15 = 454LL;
            goto LABEL_23;
          }
        }
      }
      else
      {
        v78 = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(v78, -1, L"IsSlideshowEnabled", -1, 0) == 2 )
        {
          PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
          if ( PVStatics < 0
            || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                              SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                              0LL,
                              a3),
                PVStatics < 0) )
          {
            *a3 = 0LL;
          }
          if ( PVStatics >= 0 )
            return 0LL;
          v15 = 479LL;
          goto LABEL_23;
        }
        v79 = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(v79, -1, L"IsLogoLayerEnabled", -1, 0) == 2 )
        {
          PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
          if ( PVStatics < 0
            || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                              SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                              0LL,
                              a3),
                PVStatics < 0) )
          {
            *a3 = 0LL;
          }
          if ( PVStatics >= 0 )
            return 0LL;
          v15 = 483LL;
          goto LABEL_23;
        }
        v80 = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(v80, -1, L"SampleTextContent", -1, 0) == 2 )
        {
          WindowsDeleteString(0LL);
          pvParam = 0LL;
          ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                 (SystemSettings::DataModel *)L"SystemSettings_PersonalizePerview_SampleTextContent",
                                 &pvParam,
                                 v81);
          v29 = ResourceStringById;
          v30 = pvParam;
          if ( ResourceStringById < 0 )
          {
            v31 = 488LL;
            goto LABEL_59;
          }
          v29 = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
          if ( v29 < 0
            || (v29 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v30,
                        a3),
                v29 < 0) )
          {
            *a3 = 0LL;
          }
          if ( v29 < 0 )
          {
            v34 = (unsigned int)v29;
            v31 = 489LL;
            goto LABEL_60;
          }
LABEL_188:
          WindowsDeleteString(v30);
          return 0LL;
        }
        v82 = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(v82, -1, L"StartMoreTilesVisibility", -1, 0) == 2 )
        {
          v84 = L"Visible";
          if ( !byte_180335A18 )
            v84 = L"Collapsed";
          PVStatics = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v84, a3, v83);
          if ( PVStatics >= 0 )
            return 0LL;
          v15 = 493LL;
          goto LABEL_23;
        }
        v85 = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(v85, -1, L"StartLessTilesVisibility", -1, 0) == 2 )
        {
          v87 = L"Collapsed";
          if ( !byte_180335A18 )
            v87 = L"Visible";
          PVStatics = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v87, a3, v86);
          if ( PVStatics >= 0 )
            return 0LL;
          v15 = 497LL;
          goto LABEL_23;
        }
        PVStatics = SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetNamedValue(
                      (__int64)this,
                      (__int64)a2,
                      a3);
        if ( PVStatics < 0 )
        {
          v15 = 501LL;
          goto LABEL_23;
        }
      }
      return 0LL;
    }
    LOBYTE(pvParam) = 0;
    v37 = SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
            v36,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
            L"ColorPrevalence",
            (unsigned __int8 *)&pvParam);
    if ( v37 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x173,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)v37);
    if ( (_BYTE)pvParam )
    {
      LODWORD(pvParam) = 0;
      v38 = RtlQueryWnfStateData(
              &ChangeStamp,
              WNF_TMCN_ISTABLETMODE,
              TabletModeHelpers::QueryTabletModeCallback,
              &pvParam,
              0LL);
      v39 = RtlNtStatusToDosError(v38);
      v40 = v39 < 0;
      if ( v39 > 0 )
      {
        v39 = (unsigned __int16)v39 | 0x80070000;
        v40 = v39 < 0;
      }
      if ( v40 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x46,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\TabletModeHelpers.h",
          (const char *)(unsigned int)v39);
LABEL_70:
        v41 = 6;
        goto LABEL_72;
      }
      if ( (_DWORD)pvParam != 1 )
        goto LABEL_70;
    }
    v41 = 215;
LABEL_72:
    pvParam = 0LL;
    GetUserColorPreference(&pvParam, 0LL);
    v42 = GetColorFromPreference(&pvParam, v41, 0LL, 1LL);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v42,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics >= 0 )
      return 0LL;
    v15 = 375LL;
    goto LABEL_23;
  }
  AcquireSRWLockShared(this + 45);
  v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IInspectable **))this[46].Ptr;
  if ( !v7 )
  {
    *a3 = 0LL;
LABEL_8:
    if ( this != (RTL_SRWLOCK *)-360LL )
      ReleaseSRWLockShared(this + 45);
    return 0LL;
  }
  v8 = (**v7)(v7, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a3);
  v9 = v8;
  if ( v8 >= 0 )
    goto LABEL_8;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x136,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
    (const char *)(unsigned int)v8);
  if ( this != (RTL_SRWLOCK *)-360LL )
    ReleaseSRWLockShared(this + 45);
  return v9;
}

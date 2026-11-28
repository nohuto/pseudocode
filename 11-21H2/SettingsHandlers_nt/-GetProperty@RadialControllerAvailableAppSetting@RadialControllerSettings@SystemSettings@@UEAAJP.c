/*
 * XREFs of ?GetProperty@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801AC000
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?CreateInstance@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@SAJPEBGHPEAPEAV123@@Z @ 0x1801AB1BC (-CreateInstance@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSett.c)
 *     ?FindLastPathSegment@wil@@YAPEBGPEBG@Z @ 0x1801AB8BC (-FindLastPathSegment@wil@@YAPEBGPEBG@Z.c)
 *     _anonymous_namespace_::GetAppBackgroundColor @ 0x1801AB940 (_anonymous_namespace_--GetAppBackgroundColor.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801ADE50 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellItem2@@PEAPEAV123@@Z @ 0x180203774 (-Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellItem2@@PEAPEAV123@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::GetProperty(
        SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  PCWSTR StringRawBuffer; // rax
  const WCHAR *v7; // rax
  unsigned int v8; // r8d
  int String; // ebx
  __int64 v10; // rdx
  const WCHAR *v12; // rax
  unsigned int v13; // r8d
  const WCHAR *v14; // rax
  char v15; // si
  __int64 v16; // rdx
  const WCHAR *v17; // rax
  unsigned int v18; // r8d
  const WCHAR *v19; // rax
  unsigned int v20; // r8d
  const WCHAR *v21; // rax
  const WCHAR *v22; // rax
  char v23; // si
  __int64 v24; // rdx
  const WCHAR *v25; // rax
  unsigned int v26; // r8d
  const WCHAR *v27; // rcx
  const WCHAR *v28; // rax
  const unsigned __int16 *v29; // rdx
  unsigned int v30; // esi
  const WCHAR *LastPathSegment; // rax
  __int64 *v32; // rax
  HRESULT v33; // eax
  struct IShellItem2 *v34; // rcx
  int v35; // eax
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v36; // rcx
  struct IShellItem2 *v37; // rcx
  int AppBackgroundColor; // eax
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v39; // rcx
  struct IShellItem2 *v40; // rcx
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v41; // rcx
  struct IShellItem2 *v42; // rcx
  const WCHAR *v43; // rax
  char *v44; // rsi
  __int64 (__fastcall ***v45)(_QWORD, GUID *, struct IInspectable **); // rcx
  int v46; // eax
  struct IInspectable *v47; // rcx
  struct IShellItem2 *v48; // [rsp+30h] [rbp-10h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v49; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  struct IInspectable *v51; // [rsp+80h] [rbp+40h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v52; // [rsp+88h] [rbp+48h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    "na",
    0x2B1u,
    "GetProperty: propertyName=%ws",
    StringRawBuffer);
  *a3 = 0LL;
  v7 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v7, -1, L"FriendlyName", -1, 0) == 2 )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 29), a3, v8);
    if ( String < 0 )
    {
      v10 = 695LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)(unsigned int)String);
      return (unsigned int)String;
    }
  }
  else
  {
    v12 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v12, -1, L"ImagePath", -1, 0) == 2 )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 30), a3, v13);
      if ( String < 0 )
      {
        v10 = 699LL;
        goto LABEL_4;
      }
    }
    else
    {
      v14 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v14, -1, L"IsNotCustomized", -1, 0) == 2 )
      {
        v15 = *((_BYTE *)this + 248);
        String = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( String < 0
          || (LOBYTE(v16) = v15,
              String = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                         SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                         v16,
                         a3),
              String < 0) )
        {
          *a3 = 0LL;
        }
        if ( String < 0 )
        {
          v10 = 703LL;
          goto LABEL_4;
        }
      }
      else
      {
        v17 = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(v17, -1, L"AppId", -1, 0) == 2 )
        {
          String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 27), a3, v18);
          if ( String < 0 )
          {
            v10 = 707LL;
            goto LABEL_4;
          }
        }
        else
        {
          v19 = WindowsGetStringRawBuffer(a2, 0LL);
          if ( CompareStringOrdinal(v19, -1, L"Filter", -1, 0) == 2 )
          {
            String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 28), a3, v20);
            if ( String < 0 )
            {
              v10 = 711LL;
              goto LABEL_4;
            }
          }
          else
          {
            v21 = WindowsGetStringRawBuffer(a2, 0LL);
            if ( CompareStringOrdinal(v21, -1, L"Value", -1, 0) != 2 )
            {
              v22 = WindowsGetStringRawBuffer(a2, 0LL);
              if ( CompareStringOrdinal(v22, -1, L"IsDesktopApp", -1, 0) == 2 )
              {
                v23 = *((_BYTE *)this + 249);
                String = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
                if ( String < 0
                  || (LOBYTE(v24) = v23,
                      String = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                                 SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                                 v24,
                                 a3),
                      String < 0) )
                {
                  *a3 = 0LL;
                }
                if ( String < 0 )
                {
                  v10 = 720LL;
                  goto LABEL_4;
                }
              }
              else
              {
                v25 = WindowsGetStringRawBuffer(a2, 0LL);
                if ( CompareStringOrdinal(v25, -1, L"LogoPath", -1, 0) == 2 )
                {
                  if ( *((_BYTE *)this + 249) && (v27 = (const WCHAR *)*((_QWORD *)this + 30)) != 0LL )
                  {
                    String = SystemSettings::DataModel::PropValueHelper::CreateString(v27, a3, v26);
                    if ( String < 0 )
                    {
                      v10 = 727LL;
                      goto LABEL_4;
                    }
                  }
                  else
                  {
                    String = SystemSettings::DataModel::PropValueHelper::CreateString(
                               *((const WCHAR **)this + 27),
                               a3,
                               v26);
                    if ( String < 0 )
                    {
                      v10 = 731LL;
                      goto LABEL_4;
                    }
                  }
                }
                else
                {
                  v28 = WindowsGetStringRawBuffer(a2, 0LL);
                  if ( CompareStringOrdinal(v28, -1, L"LogoBackground", -1, 0) == 2 )
                  {
                    v30 = 0;
                    LODWORD(v51) = 0;
                    LastPathSegment = wil::FindLastPathSegment(*((LPCWSTR *)this + 27), v29);
                    if ( !LastPathSegment || !*LastPathSegment )
                    {
                      v48 = 0LL;
                      v52 = 0LL;
                      v32 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>((__int64 *)&v48);
                      v33 = SHCreateItemInKnownFolder(
                              &FOLDERID_AppsFolder,
                              0x4000u,
                              *((PCWSTR *)this + 27),
                              &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                              (void **)v32);
                      String = v33;
                      if ( v33 < 0 )
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0x2E7,
                          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrolle"
                                   "rsettingshandlers.cpp",
                          (const char *)(unsigned int)v33);
                        if ( v52 )
                          (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)v52 + 16LL))(v52);
                        v34 = v48;
                        if ( v48 )
                        {
                          v48 = 0LL;
                          ((void (__fastcall *)(struct IShellItem2 *))v34->lpVtbl->Release)(v34);
                        }
                        return (unsigned int)String;
                      }
                      if ( v52 )
                        (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)v52 + 16LL))(v52);
                      v35 = SystemSettings::StorageSenseHandlers::CAppInfo::Create(v48, &v52);
                      String = v35;
                      if ( v35 < 0 )
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0x2E8,
                          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrolle"
                                   "rsettingshandlers.cpp",
                          (const char *)(unsigned int)v35);
                        v36 = v52;
                        if ( v52 )
                        {
                          v52 = 0LL;
                          (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)v36 + 16LL))(v36);
                        }
                        v37 = v48;
                        if ( v48 )
                        {
                          v48 = 0LL;
                          ((void (__fastcall *)(struct IShellItem2 *))v37->lpVtbl->Release)(v37);
                        }
                        return (unsigned int)String;
                      }
                      v49 = v52;
                      if ( v52 )
                        (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)v52 + 8LL))(v52);
                      AppBackgroundColor = anonymous_namespace_::GetAppBackgroundColor(&v49, (unsigned int *)&v51);
                      String = AppBackgroundColor;
                      if ( AppBackgroundColor < 0 )
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0x2E9,
                          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrolle"
                                   "rsettingshandlers.cpp",
                          (const char *)(unsigned int)AppBackgroundColor);
                        v39 = v52;
                        if ( v52 )
                        {
                          v52 = 0LL;
                          (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)v39 + 16LL))(v39);
                        }
                        v40 = v48;
                        if ( v48 )
                        {
                          v48 = 0LL;
                          ((void (__fastcall *)(struct IShellItem2 *))v40->lpVtbl->Release)(v40);
                        }
                        return (unsigned int)String;
                      }
                      v30 = (unsigned int)v51;
                      InputDial::InputDialTraceProvider::Info(
                        "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
                        "na",
                        0x2EBu,
                        "GetProperty: LogoBackground=0x%08x",
                        (_DWORD)v51);
                      v41 = v52;
                      if ( v52 )
                      {
                        v52 = 0LL;
                        (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)v41 + 16LL))(v41);
                      }
                      v42 = v48;
                      if ( v48 )
                      {
                        v48 = 0LL;
                        ((void (__fastcall *)(struct IShellItem2 *))v42->lpVtbl->Release)(v42);
                      }
                    }
                    String = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
                    if ( String < 0
                      || (String = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                                     v30,
                                     a3),
                          String < 0) )
                    {
                      *a3 = 0LL;
                    }
                    if ( String < 0 )
                    {
                      v10 = 750LL;
                      goto LABEL_4;
                    }
                  }
                  else
                  {
                    v43 = WindowsGetStringRawBuffer(a2, 0LL);
                    if ( CompareStringOrdinal(v43, -1, L"DynamicSettingsDatabaseValue", -1, 0) != 2 )
                    {
                      String = -2147024809;
                      v10 = 765LL;
                      goto LABEL_4;
                    }
                    v44 = (char *)this + 256;
                    v45 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IInspectable **))*((_QWORD *)this + 32);
                    if ( !v45 )
                    {
                      String = SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase::CreateInstance(
                                 *((char **)this + 27),
                                 -1,
                                 (struct SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase **)this
                               + 32);
                      if ( String < 0 )
                      {
                        v10 = 756LL;
                        goto LABEL_4;
                      }
                      v45 = *(__int64 (__fastcall ****)(_QWORD, GUID *, struct IInspectable **))v44;
                    }
                    v51 = 0LL;
                    v46 = (**v45)(v45, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v51);
                    String = v46;
                    if ( v46 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x2F8,
                        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollers"
                                 "ettingshandlers.cpp",
                        (const char *)(unsigned int)v46);
                      v47 = v51;
                      if ( v51 )
                      {
                        v51 = 0LL;
                        ((void (__fastcall *)(struct IInspectable *))v47->lpVtbl->Release)(v47);
                      }
                      return (unsigned int)String;
                    }
                    *a3 = v51;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0LL;
}

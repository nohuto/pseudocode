/*
 * XREFs of ?GetProperty@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801AC7C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x1800028A8 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180052B3C (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateInstance@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@SAJPEBGHPEAPEAV123@@Z @ 0x1801AB1BC (-CreateInstance@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSett.c)
 *     ?CreateInstance@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1801AB418 (-CreateInstance@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@SAJPEB.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801ADE50 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Provider@InputDialTelemetry@InputDial@@SAQEBU_tlgProvider_t@@XZ @ 0x1801AE834 (-Provider@InputDialTelemetry@InputDial@@SAQEBU_tlgProvider_t@@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::GetProperty(
        const WCHAR **this,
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
  unsigned int v15; // r8d
  const WCHAR *v16; // rcx
  const WCHAR *v17; // rax
  unsigned int v18; // r8d
  const WCHAR *v19; // rax
  char v20; // si
  __int64 v21; // rdx
  const WCHAR *v22; // rax
  unsigned int v23; // r8d
  const WCHAR *v24; // rax
  unsigned int v25; // esi
  const WCHAR *v26; // rax
  const WCHAR **v27; // rsi
  const WCHAR *v28; // rcx
  __int64 v29; // r14
  const struct _tlgProvider_t *v30; // rax
  __int64 v31; // r9
  WCHAR *v32; // rcx
  int v33; // eax
  struct SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting *v34; // rcx
  const WCHAR *v35; // rax
  struct IInspectable **v36; // r8
  const WCHAR *v37; // rax
  int Instance; // eax
  struct SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting *v39; // rcx
  int v40; // eax
  struct SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting *v41; // rcx
  struct SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting *v42; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  struct SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting *v44; // [rsp+80h] [rbp+50h] BYREF
  __int64 v45; // [rsp+88h] [rbp+58h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    "na",
    0x15Bu,
    "GetProperty: propertyName=%ws",
    StringRawBuffer);
  *a3 = 0LL;
  v7 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v7, -1, L"FriendlyName", -1, 0) == 2 )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(this[28], a3, v8);
    if ( String < 0 )
    {
      v10 = 353LL;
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
    if ( CompareStringOrdinal(v12, -1, L"AppId", -1, 0) == 2 )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(this[27], a3, v13);
      if ( String < 0 )
      {
        v10 = 357LL;
        goto LABEL_4;
      }
    }
    else
    {
      v14 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v14, -1, L"ToolSummary", -1, 0) == 2 )
      {
        v16 = (const WCHAR *)(this + 30);
        if ( (unsigned __int64)this[33] >= 8 )
          v16 = *(const WCHAR **)v16;
        String = SystemSettings::DataModel::PropValueHelper::CreateString(v16, a3, v15);
        if ( String < 0 )
        {
          v10 = 361LL;
          goto LABEL_4;
        }
      }
      else
      {
        v17 = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(v17, -1, L"ImagePath", -1, 0) == 2 )
        {
          String = SystemSettings::DataModel::PropValueHelper::CreateString(this[29], a3, v18);
          if ( String < 0 )
          {
            v10 = 365LL;
            goto LABEL_4;
          }
        }
        else
        {
          v19 = WindowsGetStringRawBuffer(a2, 0LL);
          if ( CompareStringOrdinal(v19, -1, L"IsDesktopApp", -1, 0) == 2 )
          {
            v20 = *((_BYTE *)this + 276);
            String = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
            if ( String < 0
              || (LOBYTE(v21) = v20,
                  String = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                             SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                             v21,
                             a3),
                  String < 0) )
            {
              *a3 = 0LL;
            }
            if ( String < 0 )
            {
              v10 = 369LL;
              goto LABEL_4;
            }
          }
          else
          {
            v22 = WindowsGetStringRawBuffer(a2, 0LL);
            if ( CompareStringOrdinal(v22, -1, L"LogoPath", -1, 0) == 2 )
            {
              if ( *((_BYTE *)this + 276) )
              {
                String = SystemSettings::DataModel::PropValueHelper::CreateString(this[29], a3, v23);
                if ( String < 0 )
                {
                  v10 = 375LL;
                  goto LABEL_4;
                }
              }
              else
              {
                String = SystemSettings::DataModel::PropValueHelper::CreateString(this[27], a3, v23);
                if ( String < 0 )
                {
                  v10 = 379LL;
                  goto LABEL_4;
                }
              }
            }
            else
            {
              v24 = WindowsGetStringRawBuffer(a2, 0LL);
              if ( CompareStringOrdinal(v24, -1, L"LogoBackground", -1, 0) == 2 )
              {
                v25 = *((_DWORD *)this + 68);
                String = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
                if ( String < 0
                  || (String = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                                 SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                                 v25,
                                 a3),
                      String < 0) )
                {
                  *a3 = 0LL;
                }
                if ( String < 0 )
                {
                  v10 = 384LL;
                  goto LABEL_4;
                }
              }
              else
              {
                v26 = WindowsGetStringRawBuffer(a2, 0LL);
                if ( CompareStringOrdinal(v26, -1, L"DynamicSettingsDatabaseValue", -1, 0) == 2 )
                {
                  v27 = this + 35;
                  v28 = this[35];
                  if ( !v28 )
                  {
                    v29 = (__int64)this[27];
                    v30 = InputDial::InputDialTelemetry::Provider();
                    if ( *(_DWORD *)v30 > 5u
                      && (*((_QWORD *)v30 + 2) & 0x400000000000LL) != 0
                      && (*((_QWORD *)v30 + 3) & 0x400000000000LL) == *((_QWORD *)v30 + 3) )
                    {
                      v45 = v29;
                      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
                        (__int64)v30,
                        (unsigned __int8 *)dword_1802F0EEC,
                        0LL,
                        v31,
                        (const WCHAR **)&v45);
                    }
                    v32 = (WCHAR *)*v27;
                    if ( *v27 )
                    {
                      *v27 = 0LL;
                      (*(void (__fastcall **)(WCHAR *))(*(_QWORD *)v32 + 16LL))(v32);
                    }
                    String = SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase::CreateInstance(
                               (char *)this[27],
                               -1,
                               (struct SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase **)this
                             + 35);
                    if ( String < 0 )
                    {
                      v10 = 392LL;
                      goto LABEL_4;
                    }
                    v28 = *v27;
                  }
                  v44 = 0LL;
                  v33 = (**(__int64 (__fastcall ***)(const WCHAR *, GUID *, struct SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting **))v28)(
                          v28,
                          &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                          &v44);
                  String = v33;
                  if ( v33 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x18C,
                      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollerset"
                               "tingshandlers.cpp",
                      (const char *)(unsigned int)v33);
                    v34 = v44;
                    if ( v44 )
                    {
                      v44 = 0LL;
                      (*(void (__fastcall **)(struct SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting *))(*(_QWORD *)v34 + 16LL))(v34);
                    }
                    return (unsigned int)String;
                  }
                  *a3 = (struct IInspectable *)v44;
                }
                else
                {
                  v35 = WindowsGetStringRawBuffer(a2, 0LL);
                  if ( CompareStringOrdinal(v35, -1, L"LaunchFlowDescription", -1, 0) == 2 )
                  {
                    String = SystemSettings::DataModel::GetResourceStringValue(
                               (SystemSettings::DataModel *)L"SystemSettings_RadialController_Customized_AppLaunchFlowDescription",
                               (const unsigned __int16 *)a3,
                               v36);
                    if ( String < 0 )
                    {
                      v10 = 401LL;
                      goto LABEL_4;
                    }
                  }
                  else
                  {
                    v37 = WindowsGetStringRawBuffer(a2, 0LL);
                    if ( CompareStringOrdinal(v37, -1, L"RemoveAction", -1, 0) == 2 )
                    {
                      v44 = 0LL;
                      Instance = SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::CreateInstance(
                                   (char *)this[27],
                                   (void ***)&v44);
                      String = Instance;
                      if ( Instance < 0 )
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0x196,
                          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrolle"
                                   "rsettingshandlers.cpp",
                          (const char *)(unsigned int)Instance);
                        v39 = v44;
                        if ( v44 )
                        {
                          v44 = 0LL;
                          (*(void (__fastcall **)(__int64))(*((_QWORD *)v39 + 4) + 16LL))((__int64)v39 + 32);
                        }
                        return (unsigned int)String;
                      }
                      v40 = (**((__int64 (__fastcall ***)(char *, GUID *, struct IInspectable **))v44 + 4))(
                              (char *)v44 + 32,
                              &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                              a3);
                      String = v40;
                      if ( v40 < 0 )
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0x197,
                          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrolle"
                                   "rsettingshandlers.cpp",
                          (const char *)(unsigned int)v40);
                        v41 = v44;
                        if ( v44 )
                        {
                          v44 = 0LL;
                          (*(void (__fastcall **)(__int64))(*((_QWORD *)v41 + 4) + 16LL))((__int64)v41 + 32);
                        }
                        return (unsigned int)String;
                      }
                      v42 = v44;
                      if ( v44 )
                      {
                        v44 = 0LL;
                        (*(void (__fastcall **)(__int64))(*((_QWORD *)v42 + 4) + 16LL))((__int64)v42 + 32);
                      }
                    }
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

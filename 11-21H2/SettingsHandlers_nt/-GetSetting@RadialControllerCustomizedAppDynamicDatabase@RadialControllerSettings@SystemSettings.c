/*
 * XREFs of ?GetSetting@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@DataModel@3@@Z @ 0x1801AD0C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801A93EC (--$Make@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Micro.c)
 *     ??$Make@VCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801A9484 (--$Make@VCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@$$V@Details.c)
 *     ??$Make@VCDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801A951C (--$Make@VCDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@$$V@Det.c)
 *     ??$Make@VRadialControllerAddCustomAppToolSetting@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRadialControllerAddCustomAppToolSetting@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801A9650 (--$Make@VRadialControllerAddCustomAppToolSetting@RadialControllerSettings@SystemSettings@@$$V@De.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x1801A9924 (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801ADE50 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase::GetSetting(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase *this,
        HSTRING a2,
        struct SystemSettings::DataModel::ISettingItem **a3)
{
  PCWSTR StringRawBuffer; // rax
  const WCHAR *v7; // rax
  const WCHAR *v8; // rax
  const WCHAR *v9; // rax
  HSTRING v10; // rcx
  HRESULT v11; // eax
  unsigned int v12; // ebx
  HSTRING v13; // rcx
  struct SystemSettings::DataModel::ISettingItem *v14; // rcx
  HSTRING v15; // rsi
  HSTRING v16; // rax
  HSTRING *v17; // rbx
  HRESULT v18; // eax
  HSTRING v19; // rcx
  struct SystemSettings::DataModel::ISettingItem *v20; // rcx
  HSTRING v21; // rbx
  __int64 (__fastcall *v22)(HSTRING, GUID *, struct SystemSettings::DataModel::ISettingItem **); // rdi
  struct SystemSettings::DataModel::ISettingItem *v23; // rcx
  int v24; // eax
  HSTRING v25; // rcx
  struct SystemSettings::DataModel::ISettingItem *v26; // rcx
  const WCHAR *v27; // rax
  HSTRING v28; // rcx
  HRESULT v29; // eax
  HSTRING v30; // rcx
  struct SystemSettings::DataModel::ISettingItem *v31; // rcx
  HSTRING v32; // rsi
  HSTRING v33; // rbx
  HSTRING *v34; // rdi
  __int64 (__fastcall *v35)(HSTRING, GUID *, struct SystemSettings::DataModel::ISettingItem **); // rdi
  struct SystemSettings::DataModel::ISettingItem *v36; // rcx
  int v37; // eax
  HSTRING v38; // rcx
  struct SystemSettings::DataModel::ISettingItem *v39; // rcx
  HSTRING v40; // rcx
  const WCHAR *v41; // rax
  RTL_SRWLOCK *v42; // rbx
  struct SystemSettings::DataModel::ISettingItem *v43; // rcx
  HRESULT v44; // eax
  unsigned __int32 v45; // edi
  struct SystemSettings::DataModel::ISettingItem *v46; // rcx
  HSTRING v48; // rsi
  HSTRING *v49; // rdi
  __int64 (__fastcall *v50)(RTL_SRWLOCK *, GUID *, struct SystemSettings::DataModel::ISettingItem **); // rdi
  struct SystemSettings::DataModel::ISettingItem *v51; // rcx
  int v52; // eax
  struct SystemSettings::DataModel::ISettingItem *v53; // rcx
  struct SystemSettings::DataModel::ISettingItem *v54; // rcx
  HSTRING v55; // rcx
  struct SystemSettings::DataModel::ISettingItem *v56; // rcx
  HRESULT v57; // eax
  HSTRING v58; // rcx
  struct SystemSettings::DataModel::ISettingItem *v59; // rcx
  HSTRING v60; // rsi
  HSTRING v61; // rbx
  HSTRING *v62; // rdi
  __int64 (__fastcall *v63)(HSTRING, GUID *, struct SystemSettings::DataModel::ISettingItem **); // rdi
  struct SystemSettings::DataModel::ISettingItem *v64; // rcx
  int v65; // eax
  HSTRING v66; // rcx
  struct SystemSettings::DataModel::ISettingItem *v67; // rcx
  HSTRING string; // [rsp+30h] [rbp-10h] BYREF
  RTL_SRWLOCK *v69; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  struct SystemSettings::DataModel::ISettingItem *v71; // [rsp+80h] [rbp+40h] BYREF
  HSTRING v72; // [rsp+88h] [rbp+48h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    "na",
    0x37Cu,
    "Database::GetSetting: propertyName=%ws",
    StringRawBuffer);
  *a3 = 0LL;
  v71 = 0LL;
  v7 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v7, -1, L"SystemSettings_Devices_RadialController_GlobalTools", -1, 0) == 2
    || (v8 = WindowsGetStringRawBuffer(a2, 0LL),
        CompareStringOrdinal(v8, -1, L"SystemSettings_Devices_RadialController_Preview", -1, 0) == 2) )
  {
    Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList,>((__int64 *)&v72);
    if ( !v72 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x385,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)0x8007000ELL);
      v55 = v72;
      if ( v72 )
      {
        v72 = 0LL;
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v55 + 16LL))(v55);
      }
      v56 = v71;
      if ( v71 )
      {
        v71 = 0LL;
        (*(void (__fastcall **)(struct SystemSettings::DataModel::ISettingItem *))(*(_QWORD *)v56 + 16LL))(v56);
      }
      return 2147942414LL;
    }
    string = 0LL;
    v69 = (RTL_SRWLOCK *)*((_QWORD *)this + 4);
    v57 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&string, (const WCHAR **)&v69);
    v12 = v57;
    if ( v57 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x388,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)(unsigned int)v57);
      WindowsDeleteString(string);
      string = 0LL;
      v58 = v72;
      if ( v72 )
      {
        v72 = 0LL;
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v58 + 16LL))(v58);
      }
      v59 = v71;
      if ( v71 )
      {
        v71 = 0LL;
        (*(void (__fastcall **)(struct SystemSettings::DataModel::ISettingItem *))(*(_QWORD *)v59 + 16LL))(v59);
      }
      return v12;
    }
    v60 = string;
    v61 = v72;
    v62 = (HSTRING *)(v72 + 66);
    if ( !string || string != *v62 )
    {
      WindowsDeleteString(*v62);
      *v62 = 0LL;
      WindowsDuplicateString(v60, v62);
      v61 = v72;
    }
    v63 = **(__int64 (__fastcall ***)(HSTRING, GUID *, struct SystemSettings::DataModel::ISettingItem **))v61;
    v64 = v71;
    if ( v71 )
    {
      v71 = 0LL;
      (*(void (__fastcall **)(struct SystemSettings::DataModel::ISettingItem *))(*(_QWORD *)v64 + 16LL))(v64);
    }
    v65 = v63(v61, &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf, &v71);
    v12 = v65;
    if ( v65 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x38A,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)(unsigned int)v65);
      WindowsDeleteString(string);
      string = 0LL;
      v66 = v72;
      if ( v72 )
      {
        v72 = 0LL;
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v66 + 16LL))(v66);
      }
      v67 = v71;
      if ( v71 )
      {
        v71 = 0LL;
        (*(void (__fastcall **)(struct SystemSettings::DataModel::ISettingItem *))(*(_QWORD *)v67 + 16LL))(v67);
      }
      return v12;
    }
    WindowsDeleteString(string);
    string = 0LL;
    v40 = v72;
    if ( v72 )
      goto LABEL_102;
  }
  else
  {
    v9 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v9, -1, L"SystemSettings_Devices_RadialController_CustomTool", -1, 0) == 2 )
    {
      Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool,>((__int64 *)&v72);
      if ( !v72 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x38F,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)0x8007000ELL);
        v10 = v72;
        if ( v72 )
        {
          v72 = 0LL;
          (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v10 + 16LL))(v10);
        }
        goto LABEL_59;
      }
      string = 0LL;
      v69 = (RTL_SRWLOCK *)*((_QWORD *)this + 4);
      v11 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&string, (const WCHAR **)&v69);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x392,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)(unsigned int)v11);
        WindowsDeleteString(string);
        string = 0LL;
        v13 = v72;
        if ( v72 )
        {
          v72 = 0LL;
          (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v13 + 16LL))(v13);
        }
        v14 = v71;
        if ( v71 )
        {
          v71 = 0LL;
          (*(void (__fastcall **)(struct SystemSettings::DataModel::ISettingItem *))(*(_QWORD *)v14 + 16LL))(v14);
        }
        return v12;
      }
      v15 = string;
      v16 = v72;
      v17 = (HSTRING *)(v72 + 66);
      if ( !string || string != *v17 )
      {
        WindowsDeleteString(*v17);
        *v17 = 0LL;
        v18 = WindowsDuplicateString(v15, v17);
        v12 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x5E,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
            (const char *)(unsigned int)v18);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x394,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
            (const char *)v12);
          WindowsDeleteString(string);
          string = 0LL;
          v19 = v72;
          if ( v72 )
          {
            v72 = 0LL;
            (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v19 + 16LL))(v19);
          }
          v20 = v71;
          if ( v71 )
          {
            v71 = 0LL;
            (*(void (__fastcall **)(struct SystemSettings::DataModel::ISettingItem *))(*(_QWORD *)v20 + 16LL))(v20);
          }
          return v12;
        }
        v16 = v72;
      }
      v16[68] = *(_DWORD *)(HSTRING)((int)this + 40);
      v21 = v72;
      v22 = **(__int64 (__fastcall ***)(HSTRING, GUID *, struct SystemSettings::DataModel::ISettingItem **))v72;
      v23 = v71;
      if ( v71 )
      {
        v71 = 0LL;
        (*(void (__fastcall **)(struct SystemSettings::DataModel::ISettingItem *))(*(_QWORD *)v23 + 16LL))(v23);
      }
      v24 = v22(v21, &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf, &v71);
      v12 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x396,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)(unsigned int)v24);
        WindowsDeleteString(string);
        string = 0LL;
        v25 = v72;
        if ( v72 )
        {
          v72 = 0LL;
          (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v25 + 16LL))(v25);
        }
        v26 = v71;
        if ( v71 )
        {
          v71 = 0LL;
          (*(void (__fastcall **)(struct SystemSettings::DataModel::ISettingItem *))(*(_QWORD *)v26 + 16LL))(v26);
        }
        return v12;
      }
    }
    else
    {
      v27 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v27, -1, L"SystemSettings_Devices_RadialController_CustomAppToolCollection", -1, 0) != 2 )
      {
        v41 = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(v41, -1, L"SystemSettings_Devices_RadialController_Add_CustomAppTool", -1, 0) != 2 )
        {
          v12 = -2147024809;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3B3,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
            (const char *)0x80070057LL);
          v54 = v71;
          if ( v71 )
          {
            v71 = 0LL;
            (*(void (__fastcall **)(struct SystemSettings::DataModel::ISettingItem *))(*(_QWORD *)v54 + 16LL))(v54);
          }
          return v12;
        }
        Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::RadialControllerAddCustomAppToolSetting,>(&v69);
        v42 = v69;
        if ( !v69 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3A8,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
            (const char *)0x8007000ELL);
LABEL_59:
          v43 = v71;
          if ( v71 )
          {
            v71 = 0LL;
            (*(void (__fastcall **)(struct SystemSettings::DataModel::ISettingItem *))(*(_QWORD *)v43 + 16LL))(v43);
          }
          return 2147942414LL;
        }
        v72 = 0LL;
        v69 = (RTL_SRWLOCK *)*((_QWORD *)this + 4);
        v44 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&v72, (const WCHAR **)&v69);
        v45 = v44;
        if ( v44 >= 0 )
        {
          v48 = v72;
          v49 = (HSTRING *)&v42[27];
          if ( !v72 || v72 != *v49 )
          {
            WindowsDeleteString(*v49);
            *v49 = 0LL;
            WindowsDuplicateString(v48, (HSTRING *)&v42[27]);
          }
          v50 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v42->Ptr;
          v51 = v71;
          if ( v71 )
          {
            v71 = 0LL;
            (*(void (__fastcall **)(struct SystemSettings::DataModel::ISettingItem *))(*(_QWORD *)v51 + 16LL))(v51);
          }
          v52 = v50(v42, &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf, &v71);
          v45 = v52;
          if ( v52 >= 0 )
          {
            WindowsDeleteString(v72);
            v72 = 0LL;
            (*((void (__fastcall **)(RTL_SRWLOCK *))v42->Ptr + 2))(v42);
            goto LABEL_103;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3AF,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
            (const char *)(unsigned int)v52);
          WindowsDeleteString(v72);
          v72 = 0LL;
          (*((void (__fastcall **)(RTL_SRWLOCK *))v42->Ptr + 2))(v42);
          v53 = v71;
          if ( v71 )
          {
            v71 = 0LL;
            (*(void (__fastcall **)(struct SystemSettings::DataModel::ISettingItem *))(*(_QWORD *)v53 + 16LL))(v53);
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3AB,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
            (const char *)(unsigned int)v44);
          WindowsDeleteString(v72);
          v72 = 0LL;
          (*((void (__fastcall **)(RTL_SRWLOCK *))v42->Ptr + 2))(v42);
          v46 = v71;
          if ( v71 )
          {
            v71 = 0LL;
            (*(void (__fastcall **)(struct SystemSettings::DataModel::ISettingItem *))(*(_QWORD *)v46 + 16LL))(v46);
          }
        }
        return v45;
      }
      Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,>((__int64 *)&v72);
      if ( !v72 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x39C,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)0x8007000ELL);
        v28 = v72;
        if ( v72 )
        {
          v72 = 0LL;
          (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v28 + 16LL))(v28);
        }
        goto LABEL_59;
      }
      string = 0LL;
      v69 = (RTL_SRWLOCK *)*((_QWORD *)this + 4);
      v29 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&string, (const WCHAR **)&v69);
      v12 = v29;
      if ( v29 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x39F,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)(unsigned int)v29);
        WindowsDeleteString(string);
        string = 0LL;
        v30 = v72;
        if ( v72 )
        {
          v72 = 0LL;
          (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v30 + 16LL))(v30);
        }
        v31 = v71;
        if ( v71 )
        {
          v71 = 0LL;
          (*(void (__fastcall **)(struct SystemSettings::DataModel::ISettingItem *))(*(_QWORD *)v31 + 16LL))(v31);
        }
        return v12;
      }
      v32 = string;
      v33 = v72;
      v34 = (HSTRING *)(v72 + 64);
      if ( !string || string != *v34 )
      {
        WindowsDeleteString(*v34);
        *v34 = 0LL;
        WindowsDuplicateString(v32, v34);
        v33 = v72;
      }
      v35 = **(__int64 (__fastcall ***)(HSTRING, GUID *, struct SystemSettings::DataModel::ISettingItem **))v33;
      v36 = v71;
      if ( v71 )
      {
        v71 = 0LL;
        (*(void (__fastcall **)(struct SystemSettings::DataModel::ISettingItem *))(*(_QWORD *)v36 + 16LL))(v36);
      }
      v37 = v35(v33, &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf, &v71);
      v12 = v37;
      if ( v37 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3A2,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)(unsigned int)v37);
        WindowsDeleteString(string);
        string = 0LL;
        v38 = v72;
        if ( v72 )
        {
          v72 = 0LL;
          (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v38 + 16LL))(v38);
        }
        v39 = v71;
        if ( v71 )
        {
          v71 = 0LL;
          (*(void (__fastcall **)(struct SystemSettings::DataModel::ISettingItem *))(*(_QWORD *)v39 + 16LL))(v39);
        }
        return v12;
      }
    }
    WindowsDeleteString(string);
    string = 0LL;
    v40 = v72;
    if ( v72 )
    {
LABEL_102:
      v72 = 0LL;
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v40 + 16LL))(v40);
    }
  }
LABEL_103:
  *a3 = v71;
  return 0LL;
}

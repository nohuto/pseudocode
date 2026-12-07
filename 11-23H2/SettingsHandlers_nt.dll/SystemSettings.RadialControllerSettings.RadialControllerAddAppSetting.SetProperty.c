/*
 * XREFs of ?SetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??$MakeAndInitialize@VCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@@Z
 *     ??$try_com_query_nothrow@UIPropertyValue@Foundation@Windows@@AEAPEAUIInspectable@@@wil@@YA?AV?$com_ptr_t@UIPropertyValue@Foundation@Windows@@Uerr_returncode_policy@wil@@@0@AEAPEAUIInspectable@@@Z
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AddWin32App@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 *     ?ClearSelection@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAXXZ
 *     ?CreateCustomTool@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?RemoveCustomToolFromApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGH@Z
 *     ?reset@?$com_ptr_t@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetAppId@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@QEAAJPEAUHSTRING__@@@Z
 *     ?SetSelectedAppFriendlyName@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAJPEBG@Z
 *     ?SetSelectedAppId@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAJPEBG@Z
 *     ?SwitchToState@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAXW4AppToolsDialogFlowState@23@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::SetProperty(
        SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  PCWSTR StringRawBuffer; // rax
  const unsigned __int16 *v7; // r8
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r9
  const unsigned __int16 *v11; // r8
  __int32 v12; // edx
  const unsigned __int16 *v13; // r8
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  int CustomTool; // eax
  const unsigned __int16 *v16; // r8
  const unsigned __int16 *v17; // r8
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, HSTRING *); // rdi
  int v20; // eax
  __int64 v21; // rdx
  HSTRING *p_string; // rcx
  char *v23; // rax
  __int64 v24; // r8
  const char *v25; // r9
  HSTRING *v26; // rcx
  const unsigned __int16 *v27; // r8
  __int64 v28; // rbx
  __int64 (__fastcall *v29)(__int64, HSTRING *); // rdi
  int v30; // eax
  __int64 v31; // rdx
  char *v32; // rax
  __int64 v33; // r8
  const char *v34; // r9
  const unsigned __int16 *v35; // r8
  const char *v36; // r9
  int v37; // ecx
  int v38; // ecx
  int v39; // ecx
  void **v40; // rsi
  HSTRING **v41; // r14
  int v42; // eax
  HSTRING string; // [rsp+30h] [rbp-20h] BYREF
  HSTRING v45; // [rsp+38h] [rbp-18h] BYREF
  __int64 v46; // [rsp+40h] [rbp-10h] BYREF
  HSTRING v47; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  void (__fastcall ***v49)(_QWORD, GUID *, _QWORD *); // [rsp+90h] [rbp+40h] BYREF
  int v50; // [rsp+98h] [rbp+48h] BYREF

  v49 = (void (__fastcall ***)(_QWORD, GUID *, _QWORD *))a3;
  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    "na",
    1067,
    "SetProperty: propertyName=%ws",
    StringRawBuffer);
  wil::try_com_query_nothrow<Windows::Foundation::IPropertyValue,IInspectable * &>(&v46, &v49);
  if ( !v46 )
  {
    v8 = -2147418113;
    v9 = 1070LL;
    v10 = 2147549183LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)v10);
LABEL_57:
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v46);
    return v8;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030EBF8, v7) )
  {
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 30);
    v12 = 0;
LABEL_15:
    SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::SwitchToState((__int64)this - 32, v12);
    goto LABEL_60;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030ECB0, v11) )
  {
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 30);
    Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    CustomTool = SystemSettings::RadialControllerSettings::RadialControllerSingleton::RemoveCustomToolFromApp(
                   Instance,
                   *((unsigned __int16 **)this + 28),
                   *((_DWORD *)this + 64));
    v8 = CustomTool;
    if ( CustomTool >= 0 )
    {
      v12 = 3;
      goto LABEL_15;
    }
    v9 = 1080LL;
LABEL_8:
    v10 = (unsigned int)CustomTool;
    goto LABEL_9;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030EC68, v13) )
  {
    CustomTool = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v46 + 88LL))(v46, &v50);
    v8 = CustomTool;
    if ( CustomTool >= 0 )
    {
      v12 = 1;
      *((_DWORD *)this + 64) = v50;
      goto LABEL_15;
    }
    v9 = 1086LL;
    goto LABEL_8;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030F0F0, v16) )
  {
    v18 = v46;
    string = 0LL;
    v19 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v46 + 152LL);
    wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
      &string,
      0LL);
    v20 = v19(v18, &string);
    v8 = v20;
    if ( v20 < 0 )
    {
      v21 = 1093LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v21,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)(unsigned int)v20);
      p_string = &string;
LABEL_56:
      Windows::Internal::String::~String(p_string);
      goto LABEL_57;
    }
    v23 = (char *)WindowsGetStringRawBuffer(string, 0LL);
    v20 = SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::SetSelectedAppFriendlyName(
            (void **)this - 4,
            v23,
            v24,
            v25);
    v8 = v20;
    if ( v20 < 0 )
    {
      v21 = 1094LL;
      goto LABEL_19;
    }
    v26 = &string;
LABEL_30:
    Windows::Internal::String::~String(v26);
    goto LABEL_60;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030F120, v17) )
  {
    v28 = v46;
    v45 = 0LL;
    v29 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v46 + 152LL);
    wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
      &v45,
      0LL);
    v30 = v29(v28, &v45);
    v8 = v30;
    if ( v30 >= 0 )
    {
      v32 = (char *)WindowsGetStringRawBuffer(v45, 0LL);
      v30 = SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::SetSelectedAppId(
              (void **)this - 4,
              v32,
              v33,
              v34);
      v8 = v30;
      if ( v30 >= 0 )
      {
        v26 = &v45;
        goto LABEL_30;
      }
      v31 = 1100LL;
    }
    else
    {
      v31 = 1099LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v31,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)v30);
    p_string = &v45;
    goto LABEL_56;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030F238, v27) )
  {
    CustomTool = SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::AddWin32App(
                   (SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting *)((char *)this - 32),
                   (HSTRING)a2,
                   a3);
    v8 = CustomTool;
    if ( CustomTool >= 0 )
    {
      goto LABEL_60;
    }
    v9 = 1104LL;
    goto LABEL_8;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DAB88, v35) )
  {
    if ( !*((_DWORD *)this + 54) )
    {
      if ( !*((_QWORD *)this + 30) )
      {
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 30);
        CustomTool = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool,SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool,>((__int64 *)this + 30);
        v8 = CustomTool;
        if ( CustomTool < 0 )
        {
          v9 = 1135LL;
          goto LABEL_8;
        }
        CustomTool = SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::CreateCustomTool((PCNZWCH *)this - 4);
        v8 = CustomTool;
        if ( CustomTool < 0 )
        {
          v9 = 1136LL;
          goto LABEL_8;
        }
      }
      (*(void (__fastcall **)(_QWORD, SystemSettings::DataModel *, _QWORD))(**((_QWORD **)this + 30) + 128LL))(
        *((_QWORD *)this + 30),
        a2,
        v49);
      goto LABEL_60;
    }
    if ( *((_DWORD *)this + 54) != 1 )
    {
      goto LABEL_60;
    }
    v41 = (HSTRING **)((char *)this + 240);
    if ( !*((_QWORD *)this + 30) )
    {
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 30);
      CustomTool = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool,SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool,>((__int64 *)this + 30);
      v8 = CustomTool;
      if ( CustomTool < 0 )
      {
        v9 = 1145LL;
        goto LABEL_8;
      }
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
        &v47,
        *((PCNZWCH *)this + 28));
      v42 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetAppId(*v41, v47);
      v8 = v42;
      if ( v42 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1147LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)(unsigned int)v42);
        p_string = &v47;
        goto LABEL_56;
      }
      Windows::Internal::String::~String(&v47);
    }
    *((_DWORD *)*v41 + 68) = *((_DWORD *)this + 64);
    (*((void (__fastcall **)(HSTRING *, SystemSettings::DataModel *, _QWORD))**v41 + 16))(*v41, a2, v49);
    goto LABEL_60;
  }
  v37 = *((_DWORD *)this + 54);
  if ( !v37 || (v38 = v37 - 1) == 0 )
  {
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 30);
    SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::SwitchToState((__int64)this - 32, 3);
    v8 = -2147023673;
    goto LABEL_57;
  }
  v39 = v38 - 1;
  if ( v39 )
  {
    if ( v39 != 1 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        1128LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        v36);
    }
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 31);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 30);
    v40 = (void **)((char *)this - 32);
    SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::SwitchToState((__int64)v40, 2);
  }
  else
  {
    v40 = (void **)((char *)this - 32);
  }
  SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::ClearSelection(v40);
LABEL_60:
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v46);
  return 0LL;
}

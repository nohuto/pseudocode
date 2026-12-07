/*
 * XREFs of ?SetProperty@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??$MakeAndInitialize@VCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@@Z
 *     ??$try_com_query_nothrow@UIPropertyValue@Foundation@Windows@@AEAPEAUIInspectable@@@wil@@YA?AV?$com_ptr_t@UIPropertyValue@Foundation@Windows@@Uerr_returncode_policy@wil@@@0@AEAPEAUIInspectable@@@Z
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?CreateCustomTool@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?RemoveCustomToolFromApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGH@Z
 *     ?reset@?$com_ptr_t@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetAppId@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@QEAAJPEAUHSTRING__@@@Z
 *     ?SwitchToState@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAXW4AppToolsDialogFlowState@23@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::SetProperty(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  PCWSTR StringRawBuffer; // rax
  const unsigned __int16 *v6; // r8
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r9
  const unsigned __int16 *v10; // r8
  __int32 v11; // edx
  const unsigned __int16 *v12; // r8
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  int CustomTool; // eax
  const unsigned __int16 *v15; // r8
  const char *v16; // r9
  int v17; // ecx
  int v18; // ecx
  HSTRING **v19; // rsi
  int v20; // eax
  __int64 v22; // [rsp+30h] [rbp-10h] BYREF
  HSTRING string; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  void (__fastcall ***v25)(_QWORD, GUID *, _QWORD *); // [rsp+80h] [rbp+40h] BYREF
  int v26; // [rsp+88h] [rbp+48h] BYREF

  v25 = (void (__fastcall ***)(_QWORD, GUID *, _QWORD *))a3;
  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    "na",
    606,
    "SetProperty: propertyName=%ws",
    StringRawBuffer);
  wil::try_com_query_nothrow<Windows::Foundation::IPropertyValue,IInspectable * &>(&v22, &v25);
  if ( !v22 )
  {
    v7 = -2147418113;
    v8 = 609LL;
    v9 = 2147549183LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)v9);
LABEL_35:
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v22);
    return v7;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030EBF8, v6) )
  {
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 37);
    v11 = 0;
LABEL_15:
    SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::SwitchToState(
      (__int64)this - 32,
      v11);
    goto LABEL_38;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030ECB0, v10) )
  {
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 37);
    Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    CustomTool = SystemSettings::RadialControllerSettings::RadialControllerSingleton::RemoveCustomToolFromApp(
                   Instance,
                   *((unsigned __int16 **)this + 27),
                   *((_DWORD *)this + 78));
    v7 = CustomTool;
    if ( CustomTool >= 0 )
    {
      v11 = 3;
      goto LABEL_15;
    }
    v8 = 619LL;
LABEL_8:
    v9 = (unsigned int)CustomTool;
    goto LABEL_9;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030EC68, v12) )
  {
    CustomTool = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v22 + 88LL))(v22, &v26);
    v7 = CustomTool;
    if ( CustomTool >= 0 )
    {
      v11 = 1;
      *((_DWORD *)this + 78) = v26;
      goto LABEL_15;
    }
    v8 = 625LL;
    goto LABEL_8;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DAB88, v15) )
  {
    if ( *((_DWORD *)this + 72) )
    {
      if ( *((_DWORD *)this + 72) != 1 )
      {
        goto LABEL_38;
      }
      v19 = (HSTRING **)((char *)this + 296);
      if ( !*((_QWORD *)this + 37) )
      {
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 37);
        CustomTool = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool,SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool,>((__int64 *)this + 37);
        v7 = CustomTool;
        if ( CustomTool < 0 )
        {
          v8 = 663LL;
          goto LABEL_8;
        }
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
          &string,
          *((PCNZWCH *)this + 27));
        v20 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetAppId(*v19, string);
        v7 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            665LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
            (const char *)(unsigned int)v20);
          Windows::Internal::String::~String(&string);
          goto LABEL_35;
        }
        *((_DWORD *)*v19 + 68) = *((_DWORD *)this + 78);
        Windows::Internal::String::~String(&string);
      }
    }
    else
    {
      v19 = (HSTRING **)((char *)this + 296);
      if ( !*((_QWORD *)this + 37) )
      {
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 37);
        CustomTool = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool,SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool,>((__int64 *)this + 37);
        v7 = CustomTool;
        if ( CustomTool < 0 )
        {
          v8 = 653LL;
          goto LABEL_8;
        }
        CustomTool = SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::CreateCustomTool((unsigned __int16 **)this - 4);
        v7 = CustomTool;
        if ( CustomTool < 0 )
        {
          v8 = 654LL;
          goto LABEL_8;
        }
      }
    }
    (*((void (__fastcall **)(HSTRING *, SystemSettings::DataModel *, _QWORD))**v19 + 16))(*v19, a2, v25);
    goto LABEL_38;
  }
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 37);
  v17 = *((_DWORD *)this + 72);
  if ( !v17 || (v18 = v17 - 1) == 0 )
  {
    SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::SwitchToState((__int64)this - 32, 3);
    v7 = -2147023673;
    goto LABEL_35;
  }
  if ( v18 != 2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      646LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      v16);
  }
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 38);
LABEL_38:
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v22);
  return 0LL;
}

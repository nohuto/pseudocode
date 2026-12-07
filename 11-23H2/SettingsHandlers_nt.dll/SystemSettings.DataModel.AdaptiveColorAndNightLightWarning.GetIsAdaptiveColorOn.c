/*
 * XREFs of ?GetIsAdaptiveColorOn@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAJXZ
 * Callers:
 *     ??0AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@QEAA@XZ
 * Callees:
 *     ??$com_weak_query@PEAVAdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@@wil@@YA?AV?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@0@$$QEAPEAVAdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@@Z
 *     ??$GetActivationFactory@UIDeviceInformationStatics@Enumeration@Devices@Windows@@@wil@@YA?AV?$com_ptr_t@UIDeviceInformationStatics@Enumeration@Devices@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     wil::details::RunWhenComplete_Microsoft::WRL::FtmBase_Windows::Foundation::IAsyncOperation_Windows::Devices::Enumeration::DeviceInformationCollection_______lambda_44350336d3cf35e0df3acc0561231358___
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::GetIsAdaptiveColorOn(
        SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *this)
{
  __int64 v2; // rbx
  __int64 (__fastcall *v3)(__int64, __int64, __int64 *); // rdi
  int v4; // eax
  void **v5; // rax
  void *v6; // rcx
  int v7; // eax
  __int64 v9; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+28h] [rbp-40h] BYREF
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-30h] BYREF
  __int64 v13; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  wil::GetActivationFactory<Windows::Devices::Enumeration::IDeviceInformationStatics>((const WCHAR *)&v10);
  v9 = 0LL;
  v2 = v10;
  v3 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v10 + 80LL);
  v13 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"System.Devices.InterfaceClassGuid:=\"{E6F07B5F-EE97-4a90-B076-33F57BF4EAA7}\" AND System.Devices.InterfaceEnabled:=S"
     "ystem.StructuredQueryType.Boolean#True",
    0x99u,
    0x98u);
  v4 = v3(v2, v13, &v9);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      237LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
      (const char *)(unsigned int)v4,
      v9);
  }
  hstringHeader.Reserved.Reserved1 = this;
  v5 = (void **)wil::com_weak_query<SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *>(
                  &v11,
                  &hstringHeader);
  v6 = *v5;
  *v5 = 0LL;
  hstringHeader.Reserved.Reserved1 = v6;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = this;
  v7 = wil::details::RunWhenComplete_Microsoft::WRL::FtmBase_Windows::Foundation::IAsyncOperation_Windows::Devices::Enumeration::DeviceInformationCollection_______lambda_44350336d3cf35e0df3acc0561231358___(
         v9,
         (__int64 *)&hstringHeader);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1558LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/winrt.h",
      (const char *)(unsigned int)v7,
      v9);
  }
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&hstringHeader);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v11);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v9);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v10);
  return 0LL;
}

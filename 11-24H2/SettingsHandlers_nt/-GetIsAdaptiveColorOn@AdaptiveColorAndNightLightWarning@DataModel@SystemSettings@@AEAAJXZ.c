/*
 * XREFs of ?GetIsAdaptiveColorOn@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A72B0
 * Callers:
 *     ??0AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@QEAA@XZ @ 0x1800A2F00 (--0AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180027D74 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800392B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DFDC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetActivationFactory@UIDeviceInformationStatics@Enumeration@Devices@Windows@@@wil@@YA?AV?$com_ptr_t@UIDeviceInformationStatics@Enumeration@Devices@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x18009D868 (--$GetActivationFactory@UIDeviceInformationStatics@Enumeration@Devices@Windows@@@wil@@YA-AV-$com.c)
 *     ??$com_weak_query@PEAVCAutoplayEnabled@DataModel@SystemSettings@@@wil@@YA?AV?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@0@$$QEAPEAVCAutoplayEnabled@DataModel@SystemSettings@@@Z @ 0x1800A1794 (--$com_weak_query@PEAVCAutoplayEnabled@DataModel@SystemSettings@@@wil@@YA-AV-$com_ptr_t@UIWeakRe.c)
 *     wil::run_when_complete_Microsoft::WRL::FtmBase_Windows::Devices::Enumeration::DeviceInformationCollection____lambda_2fde8bfc420e0690fd4e92699dd9eea8__Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation______ @ 0x1800A1E74 (wil--run_when_complete_Microsoft--WRL--FtmBase_Windows--Devices--Enumeration--DeviceInformationC.c)
 *     _lambda_2fde8bfc420e0690fd4e92699dd9eea8_::_lambda_2fde8bfc420e0690fd4e92699dd9eea8_ @ 0x1800A27D8 (_lambda_2fde8bfc420e0690fd4e92699dd9eea8_--_lambda_2fde8bfc420e0690fd4e92699dd9eea8_.c)
 *     ??1BufferDeleter@cloud_store@wil@@QEAA@XZ @ 0x1800A41EC (--1BufferDeleter@cloud_store@wil@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::GetIsAdaptiveColorOn(
        SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *this,
        __int64 a2,
        unsigned int a3)
{
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, __int64, __int64 *); // rdi
  int v6; // eax
  __int64 *v7; // rax
  __int64 *v8; // rdx
  __int64 v10; // [rsp+20h] [rbp-58h] BYREF
  __int64 v11; // [rsp+28h] [rbp-50h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-48h] BYREF
  __int64 v13; // [rsp+38h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-38h] BYREF
  __int64 v15; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  wil::GetActivationFactory<Windows::Devices::Enumeration::IDeviceInformationStatics>((const WCHAR *)&v11, a2, a3);
  v10 = 0LL;
  v4 = v11;
  v5 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v11 + 80LL);
  v15 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"System.Devices.InterfaceClassGuid:=\"{E6F07B5F-EE97-4a90-B076-33F57BF4EAA7}\" AND System.Devices.InterfaceEnabled:=S"
     "ystem.StructuredQueryType.Boolean#True",
    0x99u,
    0x98u);
  v6 = v5(v4, v15, &v10);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      599LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
      (const char *)(unsigned int)v6,
      v10);
  v12 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this;
  v7 = wil::com_weak_query<SystemSettings::DataModel::CAutoplayEnabled *>(&v13, &v12);
  v8 = lambda_2fde8bfc420e0690fd4e92699dd9eea8_::_lambda_2fde8bfc420e0690fd4e92699dd9eea8_(
         &hstringHeader,
         v7,
         (__int64)this);
  wil::run_when_complete_Microsoft::WRL::FtmBase_Windows::Devices::Enumeration::DeviceInformationCollection____lambda_2fde8bfc420e0690fd4e92699dd9eea8__Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation______(
    v10,
    v8);
  wil::cloud_store::BufferDeleter::~BufferDeleter((__int64 *)&hstringHeader);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v13);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v10);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v11);
  return 0LL;
}

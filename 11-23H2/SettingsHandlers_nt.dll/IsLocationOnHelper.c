/*
 * XREFs of IsLocationOnHelper
 * Callers:
 *     ?get_IsApplicable@CNoLocationInfoBar@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?GetLocationAndTzStatus@CTimeZoneLogicSingleton@@SAJPEAE@Z
 *     ?GetValue@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAA_NXZ
 * Callees:
 *     ??$GetActivationFactory@V?$ComPtr@UIDeviceAccessInformationStatics@Enumeration@Devices@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIDeviceAccessInformationStatics@Enumeration@Devices@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IsLocationOnHelper(bool *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, __int64, __int64 *); // rdi
  int v6; // eax
  __int64 v7; // rdx
  __int64 v9; // [rsp+20h] [rbp-40h] BYREF
  int v10; // [rsp+28h] [rbp-38h] BYREF
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  __int64 v13; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v11 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Devices.Enumeration.DeviceAccessInformation",
    0x34u,
    0x33u);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Devices::Enumeration::IDeviceAccessInformationStatics>>(
         v13,
         &v11);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v9 = 0LL;
    v4 = v11;
    v5 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v11 + 64LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    v6 = v5(v4, 6LL, &v9);
    v3 = v6;
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 64LL))(v9, &v10);
      v3 = v6;
      if ( v6 >= 0 )
      {
        *a1 = v10 == 1;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
        v3 = 0;
        goto LABEL_9;
      }
      v7 = 31LL;
    }
    else
    {
      v7 = 28LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\DateTime.h",
      (const char *)(unsigned int)v6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      25LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\DateTime.h",
      (const char *)(unsigned int)v2);
  }
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return v3;
}

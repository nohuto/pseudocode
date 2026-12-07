/*
 * XREFs of ?CreateInstance@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBGW4EnrollmentEnrollType@@PEAPEAV123@@Z
 * Callers:
 *     ?AddEnrollmentToSettingsList@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@AEAAJPEBGW4EnrollmentEnrollType@@@Z
 * Callees:
 *     ??$Make@VCEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@@12@XZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?PopulateEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting::CreateInstance(
        char *a1,
        int a2,
        SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting **a3)
{
  unsigned int v6; // ebx
  __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting *v10; // rbx
  char *StringRawBuffer; // rax
  SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting *v12; // rbx
  char *v13; // rax
  SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting *v14; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting *v17; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting,>(&v17);
  if ( v17 )
  {
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v17 + 256,
           a1,
           0xFFFFFFFFFFFFFFFFuLL);
    v6 = v9;
    if ( v9 < 0 )
    {
      v8 = 1449LL;
LABEL_5:
      v7 = (unsigned int)v9;
      goto LABEL_6;
    }
    SystemSettings::WorkplaceHandlers::CEnrollmentHelper::PopulateEnrollmentID();
    if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton )
    {
      v10 = v17;
      StringRawBuffer = (char *)WindowsGetStringRawBuffer(
                                  *(HSTRING *)(SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton
                                             + 8),
                                  0LL);
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)v10 + 280,
             StringRawBuffer,
             0xFFFFFFFFFFFFFFFFuLL);
      v6 = v9;
      if ( v9 < 0 )
      {
        v8 = 1453LL;
        goto LABEL_5;
      }
      v12 = v17;
      v13 = (char *)WindowsGetStringRawBuffer(
                      *(HSTRING *)(SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton
                                 + 16),
                      0LL);
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)v12 + 304,
             v13,
             0xFFFFFFFFFFFFFFFFuLL);
      v6 = v9;
      if ( v9 < 0 )
      {
        v8 = 1454LL;
        goto LABEL_5;
      }
      *((_DWORD *)v17 + 82) = a2;
    }
    *((_BYTE *)v17 + 332) = 1;
    v14 = v17;
    v17 = 0LL;
    *a3 = v14;
    v6 = 0;
    goto LABEL_14;
  }
  v6 = -2147024882;
  v7 = 2147942414LL;
  v8 = 1448LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
    (const char *)v7);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  return v6;
}

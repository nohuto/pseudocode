/*
 * XREFs of ?CreateInstance@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBGW4EnrollmentEnrollType@@PEAPEAV123@@Z @ 0x180197464
 * Callers:
 *     ?GetProperty@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180199920 (-GetProperty@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006A79C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$Make@VCEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@@12@XZ @ 0x180196360 (--$Make@VCEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@$$V@Details@WRL@Micro.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::CreateInstance(
        char *a1,
        int a2,
        __int64 *a3)
{
  __int64 v6; // rdi
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r9
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v13; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting,>(&v13);
  v6 = v13;
  if ( v13 )
  {
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            v13 + 216,
            a1,
            0xFFFFFFFFFFFFFFFFuLL);
    v7 = v10;
    if ( v10 >= 0 )
    {
      v13 = 0LL;
      *(_DWORD *)(v6 + 248) = a2;
      v7 = 0;
      *a3 = v6;
      goto LABEL_7;
    }
    v9 = (unsigned int)v10;
    v8 = 1618LL;
  }
  else
  {
    v7 = -2147024882;
    v8 = 1617LL;
    v9 = 2147942414LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
    (const char *)v9);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return v7;
}

/*
 * XREFs of ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z
 * Callers:
 *     ?LaunchApplication@RetailDemoExperienceManager@@UEAAJPEAUHSTRING__@@00@Z
 *     ?LaunchCore@CSingleViewShellExperience@@AEAAJAEBVHString@Wrappers@WRL@Microsoft@@PEBG@Z
 *     _lambda_b659f5b0e258593167d98b7926edc38b_::operator()
 *     _lambda_ca8ece6d0ba6e230db3589fff51d060c_::operator()
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5100d895780d3f0a994794032c3713ad___::Run
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_12603dae6e80c2220100b0c8836f21bd_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_12603dae6e80c2220100b0c8836f21bd_@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     ActivateExperienceWithPropertySetCore__lambda_c7b169fba69fd79fe9f607e958de189f___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ActivateApplicationForExperienceWithPropertySet(
        wchar_t *a1,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        struct Windows::Foundation::Collections::IPropertySet *a4,
        char a5,
        __int64 a6)
{
  int v9; // eax
  unsigned __int16 *v10; // rcx
  int v11; // edx
  APTTYPE v12; // ecx
  int v13; // eax
  int v14; // ebx
  void *v16; // [rsp+20h] [rbp-79h] BYREF
  unsigned __int16 *v17; // [rsp+28h] [rbp-71h] BYREF
  __int64 v18; // [rsp+30h] [rbp-69h]
  __int64 v19; // [rsp+38h] [rbp-61h]
  PVOID *v20; // [rsp+40h] [rbp-59h] BYREF
  PVOID *p_Reserved1; // [rsp+48h] [rbp-51h]
  void *v22; // [rsp+50h] [rbp-49h]
  __int64 v23; // [rsp+58h] [rbp-41h]
  const WCHAR *v24; // [rsp+60h] [rbp-39h] BYREF
  PVOID v25; // [rsp+68h] [rbp-31h] BYREF
  PVOID Reserved1; // [rsp+70h] [rbp-29h] BYREF
  HSTRING_HEADER v27; // [rsp+78h] [rbp-21h] BYREF
  HSTRING_HEADER v28; // [rsp+98h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+4Fh]

  v20 = (PVOID *)a2;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  v18 = -1LL;
  v19 = -1LL;
  v9 = ParseAppUserModelId(a1, 0LL, &v17);
  v10 = a1;
  if ( v9 >= 0 )
  {
    v10 = v17;
  }
  v24 = v10;
  v16 = 0LL;
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v27, &v24)[1].Reserved.Reserved1;
  v25 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v28, (const WCHAR **)&v20)[1].Reserved.Reserved1;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
  v20 = &v25;
  p_Reserved1 = &Reserved1;
  v13 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CLaunchActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_12603dae6e80c2220100b0c8836f21bd_>(
          v12,
          v11,
          &v16,
          (__int64)&v20);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      209LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)v13);
  }
  else
  {
    v20 = (PVOID *)a1;
    p_Reserved1 = (PVOID *)L"Windows.Launch";
    v22 = v16;
    v23 = a6;
    v14 = ActivateExperienceWithPropertySetCore__lambda_c7b169fba69fd79fe9f607e958de189f_(a3, a4, a5, (__int64)&v20);
    if ( v14 >= 0 )
    {
      v14 = 0;
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  return (unsigned int)v14;
}

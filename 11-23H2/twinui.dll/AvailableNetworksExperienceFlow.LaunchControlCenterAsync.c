/*
 * XREFs of ?LaunchControlCenterAsync@AvailableNetworksExperienceFlow@@AEAAJXZ
 * Callers:
 *     ?Execute@AvailableNetworksExperienceFlow@@UEAAJXZ
 * Callees:
 *     ??$GetActivationFactory@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall AvailableNetworksExperienceFlow::LaunchControlCenterAsync(AvailableNetworksExperienceFlow *this)
{
  __int64 *v1; // rbx
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, __int64, __int64 *); // rdi
  int v7; // eax
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64, __int64 *); // rsi
  __int64 *v10; // rdi
  int v11; // eax
  __int64 v13; // [rsp+28h] [rbp-19h] BYREF
  __int64 v14; // [rsp+30h] [rbp-11h] BYREF
  __int64 v15; // [rsp+38h] [rbp-9h] BYREF
  __int64 v16; // [rsp+40h] [rbp-1h] BYREF
  __int64 v17; // [rsp+48h] [rbp+7h] BYREF
  HSTRING_HEADER v18; // [rsp+50h] [rbp+Fh] BYREF
  __int64 v19; // [rsp+68h] [rbp+27h]
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+2Fh] BYREF
  __int64 v21; // [rsp+88h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v16 = 0LL;
  v1 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)&v16,
                     &v17);
  v21 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.System.Launcher", 0x18u, 0x17u);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics>>(v21, v1);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v14 = 0LL;
    v21 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
    v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
           v21,
           &v14);
    v3 = v4;
    if ( v4 >= 0 )
    {
      v13 = 0LL;
      v19 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &v18,
        L"ms-actioncenter:controlcenter/wifi",
        0x23u,
        0x22u);
      v5 = v14;
      v6 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v14 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
      v7 = v6(v5, v19, &v13);
      v3 = v7;
      if ( v7 >= 0 )
      {
        v8 = v16;
        v15 = 0LL;
        v9 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v16 + 64LL);
        v10 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                            (__int64)&v15,
                            &v17);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
        v11 = v9(v8, v13, v10);
        v3 = v11;
        if ( v11 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
          v19 = 0LL;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
          v3 = 0;
          goto LABEL_12;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          96LL,
          (__int64)"shell\\twinui\\availablenetworksexperienceflow\\lib\\availablenetworksexperienceflow.cpp",
          (const char *)(unsigned int)v11);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          93LL,
          (__int64)"shell\\twinui\\availablenetworksexperienceflow\\lib\\availablenetworksexperienceflow.cpp",
          (const char *)(unsigned int)v7);
      }
      v19 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        89LL,
        (__int64)"shell\\twinui\\availablenetworksexperienceflow\\lib\\availablenetworksexperienceflow.cpp",
        (const char *)(unsigned int)v4);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      86LL,
      (__int64)"shell\\twinui\\availablenetworksexperienceflow\\lib\\availablenetworksexperienceflow.cpp",
      (const char *)(unsigned int)v2);
  }
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return v3;
}

/*
 * XREFs of ?RuntimeClassInitialize@CImmersiveApp@@QEAAJPEBG0KPEAUIImmersiveMonitor@@PEAUPER_APPLICATION_DATA@@PEAUIIAMServiceProvider@@_K@Z
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveApp@@UIImmersiveApplication@@AEAPEBGAEAPEBGAEAKAEAPEAUIImmersiveMonitor@@AEAPEAUPER_APPLICATION_DATA@@AEAPEAUIIAMServiceProvider@@AEA_K@Details@WRL@Microsoft@@YAJPEAPEAUIImmersiveApplication@@AEAPEBG1AEAKAEAPEAUIImmersiveMonitor@@AEAPEAUPER_APPLICATION_DATA@@AEAPEAUIIAMServiceProvider@@AEA_K@Z
 * Callees:
 *     ??0?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1Initialization@CImmersiveAppTelemetry@@QEAA@XZ
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_UpdateWindowTitleAndButtons@CImmersiveApp@@AEAAXXZ
 *     ?GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z
 *     ?Initialize@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUIIAMServiceProvider@@@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSplashScreenSuppression@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?StartActivity@Initialization@CFramePresentationTelemetry@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_ac3f0695b3e319a649b082bba763ceda_____lambda_ac3f0695b3e319a649b082bba763ceda___
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CImmersiveApp::RuntimeClassInitialize(
        CImmersiveApp *this,
        const unsigned __int16 *a2,
        char *a3,
        int a4,
        struct IImmersiveMonitor *a5,
        struct PER_APPLICATION_DATA *a6,
        struct IIAMServiceProvider *a7,
        unsigned __int64 a8)
{
  wchar_t **v11; // r12
  int v12; // r15d
  int *v13; // r9
  char *StringRawBuffer; // rax
  enum ORIENTATION_PREFERENCE *v15; // r8
  unsigned int v16; // r14d
  unsigned int v17; // edi
  int (__fastcall *v18)(struct IIAMServiceProvider *, GUID *, GUID *, struct IImmersiveMonitor **); // rbx
  __int64 v19; // rdi
  int (__fastcall *v20)(__int64, __int64 *); // rbx
  __int64 v21; // rdx
  int v23; // eax
  volatile signed __int32 **CAsyncCallbackWithLambda__lambda_ac3f0695b3e319a649b082bba763ceda_____lambda_ac3f0695b3e319a649b082bba763ceda; // rax
  __int64 v25; // rbx
  volatile signed __int32 *v26; // rcx
  int v27; // [rsp+30h] [rbp-D0h] BYREF
  int v28; // [rsp+34h] [rbp-CCh]
  unsigned int v29[2]; // [rsp+38h] [rbp-C8h] BYREF
  struct IImmersiveMonitor *v30; // [rsp+40h] [rbp-C0h] BYREF
  struct IIAMServiceProvider *v31; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v32; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v33; // [rsp+58h] [rbp-A8h] BYREF
  char *v34; // [rsp+60h] [rbp-A0h]
  unsigned __int16 *v35[3]; // [rsp+68h] [rbp-98h] BYREF
  volatile signed __int32 *v36[40]; // [rsp+80h] [rbp-80h] BYREF

  v34 = a3;
  v30 = a5;
  v31 = a7;
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v36,
    (__int64)"Initialization");
  v36[0] = (volatile signed __int32 *)&CImmersiveAppTelemetry::Initialization::`vftable';
  CFramePresentationTelemetry::Initialization::StartActivity((CFramePresentationTelemetry::Initialization *)v36, a2);
  v11 = (wchar_t **)((char *)this + 584);
  v12 = SHStrDupW(a2, (LPWSTR *)this + 73);
  if ( v12 >= 0 )
  {
    *((_DWORD *)this + 148) = a4;
    Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=((RTL_SRWLOCK *)this + 96, (__int64)v30);
    *((_BYTE *)this + 748) = *((_BYTE *)a6 + 28);
    *((_BYTE *)this + 749) = *((_BYTE *)a6 + 29);
    *((_BYTE *)this + 750) = *((_BYTE *)a6 + 30);
    *((_BYTE *)this + 751) = *((_BYTE *)a6 + 31);
    *((_BYTE *)this + 752) = *((_BYTE *)a6 + 32);
    *((_BYTE *)this + 753) = *((_BYTE *)a6 + 33);
    *((_BYTE *)this + 754) = *((_BYTE *)a6 + 34);
    *((_BYTE *)this + 755) = *((_BYTE *)a6 + 35);
    *((_BYTE *)this + 756) = *((_BYTE *)a6 + 36);
    *((_BYTE *)this + 757) = *((_BYTE *)a6 + 37);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSplashScreenSuppression>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_DesktopSplashScreenSuppression>::GetImpl'::`2'::impl,
      1u,
      3u,
      v13);
    StringRawBuffer = (char *)WindowsGetStringRawBuffer(*(HSTRING *)a6, 0LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      (__int64)this + 600,
      StringRawBuffer,
      0xFFFFFFFFFFFFFFFFuLL);
    v12 = CImmersiveApp::CImmersiveWindowCollection::Initialize((CImmersiveApp *)((char *)this + 288), a7);
    if ( v12 >= 0 )
    {
      v16 = 500;
      v27 = 500;
      v28 = 768;
      if ( (int)CallerIdentity::GetManifestedOrientationPreference(*v11, (unsigned __int16 *)this + 380, v15) < 0 )
      {
        *((_DWORD *)this + 190) = 0;
      }
      if ( *((_BYTE *)this + 748) )
      {
        v17 = 320;
        v27 = 320;
      }
      else if ( *((_BYTE *)this + 754) )
      {
        memset(v35, 0, sizeof(v35));
        v17 = 320;
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                    (__int64)v35,
                    L"%s\\%s",
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationView",
                    *v11) >= 0
          && SHRegGetDWORD(HKEY_CURRENT_USER, v35[0], L"MinWidth", v29) >= 0 )
        {
          v23 = v27;
          if ( v29[0] == 1 )
          {
            v23 = 320;
          }
          v27 = v23;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v35);
      }
      else
      {
        v17 = 320;
        v28 = 320;
      }
      if ( *((_BYTE *)this + 750) )
      {
        v27 = 192;
        v28 = 48;
      }
      (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 55) + 208LL))(*((_QWORD *)this + 55), &v27);
      v30 = 0LL;
      v18 = *(int (__fastcall **)(struct IIAMServiceProvider *, GUID *, GUID *, struct IImmersiveMonitor **))(*(_QWORD *)v31 + 24LL);
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v30);
      if ( v18(v31, &GUID_33ebffef_6a18_4802_8f40_9330e473ed1c, &GUID_33ebffef_6a18_4802_8f40_9330e473ed1c, &v30) >= 0
        && (*(int (__fastcall **)(struct IImmersiveMonitor *, wchar_t *, unsigned int *))(*(_QWORD *)v30 + 56LL))(
             v30,
             *v11,
             v29) >= 0 )
      {
        if ( (int)v29[0] < 500 )
        {
          v16 = v29[0];
        }
        v27 = v16;
        if ( (int)v29[1] < 320 )
        {
          v17 = v29[1];
        }
        v28 = v17;
      }
      (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 55) + 200LL))(*((_QWORD *)this + 55), &v27);
      CImmersiveApp::_UpdateWindowTitleAndButtons((int (__fastcall ***)(CImmersiveApp *, GUID *, __int64 *))this);
      v32 = 0LL;
      v19 = *((_QWORD *)this + 55);
      v20 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 136LL);
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v32);
      if ( v20(v19, &v32) >= 0 && *((_BYTE *)this + 751) )
      {
        *(_QWORD *)v29 = v32;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v29);
        CAsyncCallbackWithLambda__lambda_ac3f0695b3e319a649b082bba763ceda_____lambda_ac3f0695b3e319a649b082bba763ceda = Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_ac3f0695b3e319a649b082bba763ceda_____lambda_ac3f0695b3e319a649b082bba763ceda___((volatile signed __int32 **)&v31, (volatile signed __int32 *)v29);
        v25 = (__int64)*CAsyncCallbackWithLambda__lambda_ac3f0695b3e319a649b082bba763ceda_____lambda_ac3f0695b3e319a649b082bba763ceda;
        v33 = *CAsyncCallbackWithLambda__lambda_ac3f0695b3e319a649b082bba763ceda_____lambda_ac3f0695b3e319a649b082bba763ceda;
        *CAsyncCallbackWithLambda__lambda_ac3f0695b3e319a649b082bba763ceda_____lambda_ac3f0695b3e319a649b082bba763ceda = 0LL;
        v26 = (volatile signed __int32 *)v31;
        if ( v31 )
        {
          v31 = 0LL;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase>::Release(v26);
        }
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)v29);
        if ( v25 )
        {
          (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 55) + 232LL))(*((_QWORD *)this + 55), v25);
        }
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v33);
      }
      LOBYTE(v21) = *((_BYTE *)a6 + 26);
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 55) + 328LL))(*((_QWORD *)this + 55), v21);
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v32);
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v30);
      if ( v34 )
      {
        v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)this + 640,
                v34,
                0xFFFFFFFFFFFFFFFFuLL);
      }
    }
  }
  *((_QWORD *)this + 112) = a8;
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v36, v12);
  CImmersiveAppTelemetry::Initialization::~Initialization(v36);
  return (unsigned int)v12;
}

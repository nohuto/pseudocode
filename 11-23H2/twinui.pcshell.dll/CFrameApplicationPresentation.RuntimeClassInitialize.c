/*
 * XREFs of ?RuntimeClassInitialize@CFrameApplicationPresentation@@QEAAJPEBGK_NPEAUIIAMServiceProvider@@PEAUIImmersiveApplicationInternal@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCFrameApplicationPresentation@@V1@AEAPEBGAEAKAEA_NAEAPEAUIIAMServiceProvider@@AEAPEAUIImmersiveApplicationInternal@@@Details@WRL@Microsoft@@YAJPEAPEAVCFrameApplicationPresentation@@AEAPEBGAEAKAEA_NAEAPEAUIIAMServiceProvider@@AEAPEAUIImmersiveApplicationInternal@@@Z
 * Callees:
 *     ??0?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1Initialization@CImmersiveAppTelemetry@@QEAA@XZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?StartActivity@Initialization@CFramePresentationTelemetry@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CFrameApplicationPresentation::_AddTaskToQueue__lambda_d2f504444b1331544961ef61763d2cb7___
 *     WPP_SF_Sd
 *     WPP_SF_Sdd
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CFrameApplicationPresentation::RuntimeClassInitialize(
        CFrameApplicationPresentation *this,
        unsigned __int16 *a2,
        unsigned int a3,
        char a4,
        struct IIAMServiceProvider *a5,
        struct IImmersiveApplicationInternal *a6)
{
  __int64 (__fastcall *v10)(struct IIAMServiceProvider *, GUID *, GUID *, __int64 *); // rbx
  int v11; // ebx
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, unsigned __int16 *, _QWORD, struct IIAMServiceProvider **); // rdi
  __int64 v14; // rbx
  HWND v15; // rcx
  bool v16; // r12
  int (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall *v18)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v19)(struct IIAMServiceProvider *, SID *, GUID *, char *); // rdi
  __int64 v21; // [rsp+20h] [rbp-E0h]
  __int64 pvAttribute; // [rsp+30h] [rbp-D0h] BYREF
  struct IIAMServiceProvider *v23; // [rsp+38h] [rbp-C8h] BYREF
  struct IIAMServiceProvider *v24; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+48h] [rbp-B8h] BYREF
  HWND hwnd; // [rsp+50h] [rbp-B0h] BYREF
  struct IIAMServiceProvider *v27; // [rsp+58h] [rbp-A8h] BYREF
  CFrameApplicationPresentation *v28; // [rsp+60h] [rbp-A0h] BYREF
  struct IIAMServiceProvider *v29; // [rsp+68h] [rbp-98h] BYREF
  bool v30; // [rsp+70h] [rbp-90h]
  volatile signed __int32 *v31[40]; // [rsp+80h] [rbp-80h] BYREF

  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v31,
    (__int64)"Initialization");
  v31[0] = (volatile signed __int32 *)&CImmersiveAppTelemetry::Initialization::`vftable';
  CFramePresentationTelemetry::Initialization::StartActivity((CFramePresentationTelemetry::Initialization *)v31, a2);
  *((_BYTE *)this + 53) = a4;
  v27 = a5;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v27);
  v25 = 0LL;
  v10 = *(__int64 (__fastcall **)(struct IIAMServiceProvider *, GUID *, GUID *, __int64 *))(*(_QWORD *)a5 + 24LL);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v25);
  v11 = v10(a5, &GUID_88b25c81_171b_48b0_91d6_c75846bcf035, &GUID_88b25c81_171b_48b0_91d6_c75846bcf035, &v25);
  if ( v11 >= 0 )
  {
    v24 = 0LL;
    v12 = v25;
    v13 = *(__int64 (__fastcall **)(__int64, unsigned __int16 *, _QWORD, struct IIAMServiceProvider **))(*(_QWORD *)v25 + 72LL);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v24);
    v11 = v13(v12, a2, a3, &v24);
    if ( v11 < 0 )
    {
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_Sd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, &WPP_2c90db7e24993e53cb0c5ea1cdf0809e_Traceguids, a2, a3);
      }
    }
    else
    {
      v11 = (*(__int64 (__fastcall **)(struct IIAMServiceProvider *, HWND *))(*(_QWORD *)v24 + 24LL))(v24, &hwnd);
      if ( v11 >= 0 )
      {
        if ( !BYTE4(CApplicationManagerUtility::g_pIAMGlobals[13].Ptr)
          && DwmGetWindowAttribute(hwnd, 0xEu, &pvAttribute, 4u) >= 0 )
        {
          *((_BYTE *)this + 52) = (pvAttribute & 2) == 0;
        }
        v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)this + 608,
                (char *)a2,
                0xFFFFFFFFFFFFFFFFuLL);
        if ( v11 >= 0 )
        {
          v14 = (__int64)v24;
          if ( *((struct IIAMServiceProvider **)this + 15) != v24 )
          {
            v23 = v24;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v23);
            v23 = (struct IIAMServiceProvider *)*((_QWORD *)this + 15);
            *((_QWORD *)this + 15) = v14;
            Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v23);
          }
          v15 = hwnd;
          *((_QWORD *)this + 16) = hwnd;
          *((_QWORD *)this + 79) = a6;
          GetWindowBand((__int64)v15, (__int64)this + 216);
          v23 = a5;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v23);
          v16 = 0;
          pvAttribute = 0LL;
          v17 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 79);
          v18 = **v17;
          Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&pvAttribute);
          if ( v18(v17, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &pvAttribute) >= 0 )
          {
            v16 = (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)pvAttribute + 328LL))(pvAttribute, 6LL) == 0;
          }
          v28 = this;
          v29 = a5;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v29);
          v30 = v16;
          v11 = CFrameApplicationPresentation::_AddTaskToQueue__lambda_d2f504444b1331544961ef61763d2cb7___(
                  this,
                  (__int64)&v28);
          Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&pvAttribute);
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v23);
        }
      }
    }
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v24);
    if ( v11 >= 0 )
    {
      v19 = *(__int64 (__fastcall **)(struct IIAMServiceProvider *, SID *, GUID *, char *))(*(_QWORD *)a5 + 24LL);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 80);
      v11 = v19(
              a5,
              &SID_ImmersiveApplicationManagerPriv,
              &GUID_9c74b145_d6c6_4c32_99e9_ea297bc0ffee,
              (char *)this + 640);
    }
  }
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    LODWORD(v21) = a3;
    WPP_SF_Sdd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      &WPP_2c90db7e24993e53cb0c5ea1cdf0809e_Traceguids,
      a2,
      v21,
      *((_DWORD *)this + 12));
  }
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v31, v11);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v25);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v27);
  CImmersiveAppTelemetry::Initialization::~Initialization(v31);
  return (unsigned int)v11;
}

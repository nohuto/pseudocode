/*
 * XREFs of ??$MakeAndInitialize@VCFileSavePickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@PEBGPEAUHSTRING__@@W4HostedActivationType@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAVWeakRef@12@$$QEAPEBG$$QEAPEAUHSTRING__@@$$QEAW4HostedActivationType@@@Z
 * Callers:
 *     ?InitializeContractEventArgs@CAppInstanceView@@AEAAJW4PICKER_TYPE@@PEAPEBGPEAPEAUIInspectable@@@Z
 * Callees:
 *     ??0CFileSavePickerActivatedEventArgs@@QEAA@XZ
 *     ??1?$ComPtr@VCFileOpenPickerActivatedEventArgs@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCActivatedEventArgsBase@@@Details@23@UIWeakReferenceSource@@UIFileSavePickerActivatedEventArgs@Activation@ApplicationModel@Windows@@UIFileSavePickerActivatedEventArgs2@89Windows@@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@Windows@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIFileSavePickerActivatedEventArgs@Activation@ApplicationModel@Windows@@UIFileSavePickerActivatedEventArgs2@678@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@8@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@CFileSavePickerActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@PEBGPEAUHSTRING__@@W4HostedActivationType@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFileSavePickerActivatedEventArgs,IInspectable,Microsoft::WRL::WeakRef &,unsigned short const *,HSTRING__ *,enum HostedActivationType>(
        CFileSavePickerActivatedEventArgs **a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        int *a5)
{
  CFileSavePickerActivatedEventArgs *v9; // rax
  int CanCastTo; // ebx
  CFileSavePickerActivatedEventArgs *v11; // r14
  int v12; // ebx
  __int64 v13; // rdi
  __int64 v14; // rsi
  _DWORD *v15; // rcx
  _DWORD *v16; // rdx
  CFileSavePickerActivatedEventArgs *v18; // [rsp+30h] [rbp-28h] BYREF
  CFileSavePickerActivatedEventArgs *v19; // [rsp+38h] [rbp-20h] BYREF
  __int64 v20; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = (CFileSavePickerActivatedEventArgs *)operator new(0x118uLL, (const struct std::nothrow_t *)&std::nothrow);
  v18 = v9;
  if ( !v9 )
  {
    CanCastTo = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v18);
    return (unsigned int)CanCastTo;
  }
  v11 = CFileSavePickerActivatedEventArgs::CFileSavePickerActivatedEventArgs(v9);
  v19 = v11;
  v18 = 0LL;
  v12 = *a5;
  v13 = *a4;
  v14 = *a3;
  v20 = *a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v20);
  CanCastTo = CFileSavePickerActivatedEventArgs::RuntimeClassInitialize((__int64)v11, &v20, v14, v13, v12);
  if ( CanCastTo < 0 )
  {
    Microsoft::WRL::ComPtr<CFileOpenPickerActivatedEventArgs>::~ComPtr<CFileOpenPickerActivatedEventArgs>((__int64 *)&v19);
    goto LABEL_5;
  }
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v15, v15) )
  {
    *a1 = v11;
    (*(void (__fastcall **)(CFileSavePickerActivatedEventArgs *))(*(_QWORD *)v11 + 8LL))(v11);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<CActivatedEventArgsBase>,IWeakReferenceSource,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs2,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>::CanCastTo(
                  (__int64)v11,
                  v16,
                  (__int64)a1);
    if ( CanCastTo >= 0 )
    {
      (*(void (__fastcall **)(CFileSavePickerActivatedEventArgs *))(*(_QWORD *)*a1 + 8LL))(*a1);
    }
  }
  if ( v11 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs2,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>::Release((__int64)v11);
  }
  return (unsigned int)CanCastTo;
}

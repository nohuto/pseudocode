/*
 * XREFs of ??$MakeAndInitialize@VCFileOpenPickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@PEBGW4HostedActivationType@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAVWeakRef@12@$$QEAPEBG$$QEAW4HostedActivationType@@@Z
 * Callers:
 *     ?InitializeContractEventArgs@CAppInstanceView@@AEAAJW4PICKER_TYPE@@PEAPEBGPEAPEAUIInspectable@@@Z
 * Callees:
 *     ??0CFileOpenPickerActivatedEventArgs@@QEAA@XZ
 *     ??1?$ComPtr@VCFileOpenPickerActivatedEventArgs@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCActivatedEventArgsBase@@@Details@23@UIWeakReferenceSource@@UIFileOpenPickerActivatedEventArgs@Activation@ApplicationModel@Windows@@UIFileOpenPickerActivatedEventArgs2@89Windows@@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@Windows@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIFileSavePickerActivatedEventArgs@Activation@ApplicationModel@Windows@@UIFileSavePickerActivatedEventArgs2@678@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@8@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@CFileOpenPickerActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@PEBGW4HostedActivationType@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFileOpenPickerActivatedEventArgs,IInspectable,Microsoft::WRL::WeakRef &,unsigned short const *,enum HostedActivationType>(
        CFileOpenPickerActivatedEventArgs **a1,
        __int64 *a2,
        const unsigned __int16 **a3,
        int *a4)
{
  CFileOpenPickerActivatedEventArgs *v8; // rax
  int CanCastTo; // ebx
  CFileOpenPickerActivatedEventArgs *v10; // rsi
  int v11; // ebx
  const unsigned __int16 *v12; // rdi
  _DWORD *v13; // rcx
  _DWORD *v14; // rdx
  CFileOpenPickerActivatedEventArgs *v16; // [rsp+20h] [rbp-28h] BYREF
  CFileOpenPickerActivatedEventArgs *v17; // [rsp+28h] [rbp-20h] BYREF
  __int64 v18; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = (CFileOpenPickerActivatedEventArgs *)operator new(0x110uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v8;
  if ( !v8 )
  {
    CanCastTo = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v16);
    return (unsigned int)CanCastTo;
  }
  v10 = CFileOpenPickerActivatedEventArgs::CFileOpenPickerActivatedEventArgs(v8);
  v17 = v10;
  v16 = 0LL;
  v11 = *a4;
  v12 = *a3;
  v18 = *a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v18);
  CanCastTo = CFileOpenPickerActivatedEventArgs::RuntimeClassInitialize((__int64)v10, &v18, v12, v11);
  if ( CanCastTo < 0 )
  {
    Microsoft::WRL::ComPtr<CFileOpenPickerActivatedEventArgs>::~ComPtr<CFileOpenPickerActivatedEventArgs>((__int64 *)&v17);
    goto LABEL_5;
  }
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v13, v13) )
  {
    *a1 = v10;
    (*(void (__fastcall **)(CFileOpenPickerActivatedEventArgs *))(*(_QWORD *)v10 + 8LL))(v10);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<CActivatedEventArgsBase>,IWeakReferenceSource,Windows::ApplicationModel::Activation::IFileOpenPickerActivatedEventArgs,Windows::ApplicationModel::Activation::IFileOpenPickerActivatedEventArgs2,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>::CanCastTo(
                  (__int64)v10,
                  v14,
                  (__int64)a1);
    if ( CanCastTo >= 0 )
    {
      (*(void (__fastcall **)(CFileOpenPickerActivatedEventArgs *))(*(_QWORD *)*a1 + 8LL))(*a1);
    }
  }
  if ( v10 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs2,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>::Release((__int64)v10);
  }
  return (unsigned int)CanCastTo;
}

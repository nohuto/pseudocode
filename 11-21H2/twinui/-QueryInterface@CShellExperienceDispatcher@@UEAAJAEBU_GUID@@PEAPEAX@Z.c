/*
 * XREFs of ?QueryInterface@CShellExperienceDispatcher@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800550D0
 * Callers:
 *     ?QueryInterface@CShellExperienceDispatcher@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BB890 (-QueryInterface@CShellExperienceDispatcher@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceDispatcher@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BB8B0 (-QueryInterface@CShellExperienceDispatcher@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceDispatcher@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BB8D0 (-QueryInterface@CShellExperienceDispatcher@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceDispatcher@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BB8F0 (-QueryInterface@CShellExperienceDispatcher@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceDispatcher@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BB910 (-QueryInterface@CShellExperienceDispatcher@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceDispatcher@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BB930 (-QueryInterface@CShellExperienceDispatcher@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceDispatcher@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BB950 (-QueryInterface@CShellExperienceDispatcher@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceDispatcher@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BB970 (-QueryInterface@CShellExperienceDispatcher@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceDispatcher@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BB990 (-QueryInterface@CShellExperienceDispatcher@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceDispatcher@@WLI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BB9B0 (-QueryInterface@CShellExperienceDispatcher@@WLI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceDispatcher@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BB9D0 (-QueryInterface@CShellExperienceDispatcher@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$ImplementsMarker@VCImmersiveShellComponentWithGITSite@@@Details@23@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@UIShellExperienceDispatcher@Experience@Shell@Internal@8@UIShellExperienceDispatcherCustomization@Experience@Shell@Internal@8@UIShellExperienceNotification@@UIClosable@78@U?$CloakedIid@UITimerCallback@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180053A3C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00U-$ImplementsMarker@VCI.c)
 *     InlineIsEqualGUID @ 0x180055730 (InlineIsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellExperienceDispatcher::QueryInterface(
        CShellExperienceDispatcher *this,
        const struct _GUID *a2,
        void **a3)
{
  int CanCastTo; // ebx
  const GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r11
  const GUID *v7; // rcx
  const GUID *v8; // rcx
  _QWORD *v9; // r8
  __int64 v10; // r11
  const GUID *v11; // rcx
  __int64 v12; // r10
  const GUID *v13; // rcx
  __int64 v14; // r9

  CanCastTo = 0;
  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v5 = v6;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    return (unsigned int)CanCastTo;
  }
  if ( InlineIsEqualGUID(v7, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v9 = v10;
    goto LABEL_8;
  }
  if ( InlineIsEqualGUID(v8, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90)
    || InlineIsEqualGUID(v11, &GUID_00000003_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v13, &GUID_00000038_0000_0000_c000_000000000046) )
  {
    *v9 = v12;
    goto LABEL_8;
  }
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback>>::CanCastTo(
                v12 + 8,
                v14);
  if ( CanCastTo >= 0 )
LABEL_8:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v9 + 8LL))(*v9);
  return (unsigned int)CanCastTo;
}

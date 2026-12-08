/*
 * XREFs of ?QueryInterface@CShellExperienceDispatcher@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CShellExperienceDispatcher@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CShellExperienceDispatcher@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CShellExperienceDispatcher@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CShellExperienceDispatcher@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CShellExperienceDispatcher@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CShellExperienceDispatcher@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CShellExperienceDispatcher@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CShellExperienceDispatcher@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CShellExperienceDispatcher@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CShellExperienceDispatcher@@WLI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CShellExperienceDispatcher@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$ImplementsMarker@VCImmersiveShellComponentWithGITSite@@@Details@23@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@UIShellExperienceDispatcher@Experience@Shell@Internal@8@UIShellExperienceDispatcherCustomization@Experience@Shell@Internal@8@UIShellExperienceNotification@@UIClosable@78@U?$CloakedIid@UITimerCallback@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

__int64 __fastcall CShellExperienceDispatcher::QueryInterface(
        CShellExperienceDispatcher *this,
        const struct _GUID *a2,
        void **a3)
{
  int CanCastTo; // ebx
  GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r11
  GUID *v7; // rcx
  GUID *v8; // rcx
  _QWORD *v9; // r8
  __int64 v10; // r11
  GUID *v11; // rcx
  __int64 v12; // r10
  GUID *v13; // rcx
  _DWORD *v14; // r9

  CanCastTo = 0;
  *a3 = 0LL;
  if ( InlineIsEqualGUID((GUID *)a2, &GUID_00000000_0000_0000_c000_000000000046)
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
                v14,
                v9);
  if ( CanCastTo >= 0 )
  {
LABEL_8:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v9 + 8LL))(*v9);
  }
  return (unsigned int)CanCastTo;
}

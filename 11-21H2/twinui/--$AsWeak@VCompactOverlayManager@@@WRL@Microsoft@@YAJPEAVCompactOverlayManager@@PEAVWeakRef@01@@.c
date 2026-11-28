/*
 * XREFs of ??$AsWeak@VCompactOverlayManager@@@WRL@Microsoft@@YAJPEAVCompactOverlayManager@@PEAVWeakRef@01@@Z @ 0x1800B412C
 * Callers:
 *     ?SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180035B30 (-SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     InlineIsEqualGUID @ 0x180055730 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIInspectable@@VCImmersiveShellComponentWithSite@@UIWeakReferenceSource@@UICompactOverlayManager@@UIImmersiveMonitorNotification@@UIApplicationViewChangeListener@@UIImmersiveShellHookNotification@@UIMultitaskingViewVisibilityNotification@@U6@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800B4B30 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIInspectable@@VCImmer.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x1801262C8 (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::AsWeak<CompactOverlayManager>(__int64 a1, __int64 *a2)
{
  __int64 v4; // rdi
  const GUID *v5; // rcx
  __int64 v6; // rcx
  int CanCastTo; // esi
  __int64 *v9; // rax
  __int64 v10; // rcx
  __int64 v11[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v12; // [rsp+60h] [rbp+30h] BYREF
  __int64 v13; // [rsp+68h] [rbp+38h] BYREF

  v4 = 0LL;
  v13 = 0LL;
  if ( InlineIsEqualGUID(&GUID_00000038_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v5, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,CImmersiveShellComponentWithSite,IWeakReferenceSource,ICompactOverlayManager,IImmersiveMonitorNotification,IApplicationViewChangeListener,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification,IWeakReferenceSource>::CanCastTo(
                  a1,
                  v6,
                  &v13);
    a1 = v13;
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
  }
  if ( CanCastTo < 0 )
  {
    if ( !a1 )
      return (unsigned int)CanCastTo;
LABEL_8:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
    return (unsigned int)CanCastTo;
  }
  v12 = 0LL;
  CanCastTo = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 24LL))(a1, &v12);
  if ( CanCastTo < 0 )
  {
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v12);
    goto LABEL_8;
  }
  v9 = (__int64 *)Microsoft::WRL::WeakRef::WeakRef(v11, &v12);
  if ( &v13 != v9 )
  {
    v10 = *v9;
    *v9 = 0LL;
    v4 = v10;
  }
  v13 = *a2;
  *a2 = v4;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v13);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(v11);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v12);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
  return 0LL;
}

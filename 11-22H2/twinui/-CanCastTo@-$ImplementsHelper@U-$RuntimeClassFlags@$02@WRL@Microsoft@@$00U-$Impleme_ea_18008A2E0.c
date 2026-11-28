/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$ImplementsMarker@VCImmersiveShellComponentWithSite@@@Details@23@UIWeakReferenceSource@@UICompactOverlayManager@@UIImmersiveMonitorNotification@@UIApplicationViewChangeListener@@UIImmersiveShellHookNotification@@UIMultitaskingViewVisibilityNotification@@U6@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18008A2E0
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithSite@@UICompactOverlayManager@@UIImmersiveMonitorNotification@@UIApplicationViewChangeListener@@UIImmersiveShellHookNotification@@UIMultitaskingViewVisibilityNotification@@UIWeakReferenceSource@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithSite@@UICompactOverlayManager@@UIImmersiveMonitorNotification@@UIApplicationViewChangeListener@@UIImmersiveShellHookNotification@@UIMultitaskingViewVisibilityNotification@@UIWeakReferenceSource@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18008A234 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellC.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UICompactOverlayManager@@UIImmersiveMonitorNotification@@UIApplicationViewChangeListener@@UIImmersiveShellHookNotification@@UIMultitaskingViewVisibilityNotification@@UIWeakReferenceSource@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800270F4 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UICompactOverlayManager.c)
 *     InlineIsEqualGUID @ 0x180028F70 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveShellComponent@@UIServiceProvider@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180065B54 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveShellCompone.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IWeakReferenceSource,ICompactOverlayManager,IImmersiveMonitorNotification,IApplicationViewChangeListener,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification,IWeakReferenceSource>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  unsigned int CanCastTo; // ecx
  const GUID *v4; // r9
  int IsEqualGUID; // eax
  _QWORD *v6; // r8
  __int64 v7; // r9
  __int64 v8; // r10

  if ( *a2 == -62389853
    && a2[1] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
    && a2[2] == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
    && a2[3] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
  {
    *a3 = a1;
    return 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::CanCastTo(
                  a1 + 24,
                  a2,
                  a3);
    if ( CanCastTo == -2147467262 )
      CanCastTo = -2147467262;
    if ( CanCastTo == -2147467262 )
    {
      IsEqualGUID = InlineIsEqualGUID(v4, &GUID_00000038_0000_0000_c000_000000000046);
      CanCastTo = 0;
      if ( IsEqualGUID )
        *v6 = v8;
      else
        return (unsigned int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ICompactOverlayManager,IImmersiveMonitorNotification,IApplicationViewChangeListener,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification,IWeakReferenceSource>::CanCastTo(
                               v8 + 8,
                               v7,
                               v6);
    }
  }
  return CanCastTo;
}

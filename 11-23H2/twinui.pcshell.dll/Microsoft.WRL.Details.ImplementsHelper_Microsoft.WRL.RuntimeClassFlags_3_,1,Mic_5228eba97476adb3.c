/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$ImplementsMarker@V?$CMultitaskingViewHostBase@UIVirtualDesktopSwitcherHost@@@@@Details@23@UIWeakReferenceSource@@UIVirtualDesktopSwitcherViewHostInternal@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V?$CMultitaskingViewHostBase@UIVirtualDesktopSwitcherHost@@@@UIVirtualDesktopSwitcherViewHostInternal@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V?$CMultitaskingViewHostBase@UIVirtualDesktopSwitcherHost@@@@UIVirtualDesktopSwitcherViewHostInternal@@@123@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveMonitorNotification@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CMultitaskingViewHostBase<IVirtualDesktopSwitcherHost>>,IWeakReferenceSource,IVirtualDesktopSwitcherViewHostInternal>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        __int64 a3)
{
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  _DWORD *v6; // r10
  __int64 result; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  _DWORD *v10; // r10
  _DWORD *v11; // rcx
  _QWORD *v12; // r8
  __int64 v13; // r9
  unsigned int v14; // r11d

  if ( InlineIsEqualGUID(a2, &GUID_1be71764_e771_4442_b78f_eda2c7f067f3, a3, a1)
    || InlineIsEqualGUID(v3, &GUID_49484dfc_13ca_4d28_aa1b_981c61ed37c9) )
  {
    goto LABEL_5;
  }
  result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotification>::CanCastTo(
             v5 + 8,
             v6,
             v4);
  if ( (_DWORD)result != -2147467262 )
  {
    return result;
  }
  if ( InlineIsEqualGUID(v10, &_uuidof__AUIWeakReferenceSource_Details_Platform__, v8, v9 + 120) )
  {
LABEL_5:
    *v4 = v5;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v11, &GUID_1ed755e6_0150_4780_a937_c85c00302079) )
  {
    *v12 = v13 + 8;
    return 0LL;
  }
  return v14;
}

/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveSystemModeNotification@@UIImmersiveLayoutChanges@@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@UIInputHostLayoutChanges@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UIEdgeUiPolicy@@UITabletModeChangeListener@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18002AD20
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveShellHookNotification@@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveSystemModeNotification@@UIImmersiveLayoutChanges@@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@UIInputHostLayoutChanges@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UIEdgeUiPolicy@@UITabletModeChangeListener@@@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002A9D0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18002A9D0.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveShellComponentWithSite@@@Details@23@UIImmersiveShellHookNotification@@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveSystemModeNotification@@UIImmersiveLayoutChanges@@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@UIInputHostLayoutChanges@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UIEdgeUiPolicy@@UITabletModeChangeListener@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180216FB8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$Implem_ea_180216FB8.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180028F60 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,IInputHostLayoutChanges,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,IEdgeUiPolicy,ITabletModeChangeListener>>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  __int64 v3; // r8
  _QWORD *v4; // r10
  const GUID *v5; // rcx
  const GUID *v6; // rcx
  const GUID *v7; // rcx
  _DWORD *v8; // r9
  const GUID *v9; // rcx
  int IsEqualGUID; // eax
  const GUID *v11; // rcx
  __int64 v12; // r8
  _QWORD *v13; // r10
  int v14; // r11d
  const GUID *v15; // rcx
  const GUID *v16; // rcx
  __int64 v17; // r8
  _QWORD *v18; // r10
  unsigned int v19; // r11d
  __int64 result; // rax

  if ( InlineIsEqualGUID(a2, &GUID_8ec4fc3a_ddb1_4e84_a7fc_210ec0ffee84)
    || InlineIsEqualGUID(v2, &GUID_6a5e657d_223a_4875_838b_c311ed73523b)
    || InlineIsEqualGUID(v5, &GUID_fe917f8f_4e14_41a5_83ba_a9f9de203a07)
    || InlineIsEqualGUID(v6, &GUID_0797989b_6eb2_4c73_a6f2_a4f865b6849f)
    || (v3 += 8LL, *v8 == 1337586361)
    && v8[1] == *(_DWORD *)&GUID_4fb9f2b9_bdd6_47b9_9ebe_703eacdc1c8e.Data2
    && v8[2] == *(_DWORD *)GUID_4fb9f2b9_bdd6_47b9_9ebe_703eacdc1c8e.Data4
    && v8[3] == *(_DWORD *)&GUID_4fb9f2b9_bdd6_47b9_9ebe_703eacdc1c8e.Data4[4]
    || InlineIsEqualGUID(v7, &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e) )
  {
    *v4 = v3;
    return 0LL;
  }
  else
  {
    IsEqualGUID = InlineIsEqualGUID(v9, &GUID_b7755914_4278_46b6_afe2_5e137a99ae65);
    v14 = -2147467262;
    if ( IsEqualGUID
      || InlineIsEqualGUID(v11, &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb)
      || InlineIsEqualGUID(v15, &GUID_5f1e8c4d_6dfb_4366_adf4_ec250db00c2d) )
    {
      result = 0LL;
      *v13 = v12;
      if ( !v14 )
        return 0LL;
    }
    else
    {
      if ( InlineIsEqualGUID(v16, &GUID_86fb57a6_3c81_4f40_a971_6280be4e526e) )
      {
        *v18 = v17 + 8;
        result = 0LL;
      }
      else
      {
        result = v19;
      }
      if ( (_DWORD)result == v19 )
        return v19;
    }
  }
  return result;
}

/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponent@@UIInputHostLayoutChanges@@UIImmersiveShellHookNotification@@UITabletModeChangeListener@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180058860
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponent@@UIInputHostLayoutChanges@@UIImmersiveShellHookNotification@@UITabletModeChangeListener@@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CDDD0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800CDDD0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponent@@UIInputHostLayoutChanges@@UIImmersiveShellHookNotification@@UITabletModeChangeListener@@@Details@WRL@Microsoft@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CDDF0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800CDDF0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponent@@UIInputHostLayoutChanges@@UIImmersiveShellHookNotification@@UITabletModeChangeListener@@@Details@WRL@Microsoft@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CDE10 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800CDE10.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponent@@UIInputHostLayoutChanges@@UIImmersiveShellHookNotification@@UITabletModeChangeListener@@@Details@WRL@Microsoft@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CDE30 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800CDE30.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180055730 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UITabletModeChangeListener@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18008E1F4 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UITabletModeChangeListe.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponent,IInputHostLayoutChanges,IImmersiveShellHookNotification,ITabletModeChangeListener>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r9
  const GUID *v9; // rcx
  __int64 v10; // r11
  const GUID *v11; // rcx
  __int64 v12; // r9
  __int64 v13; // r10
  int CanCastTo; // ebx

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  if ( InlineIsEqualGUID(v3, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4) )
    goto LABEL_9;
  if ( InlineIsEqualGUID(v6, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
  {
    *v7 = v10;
    goto LABEL_10;
  }
  if ( InlineIsEqualGUID(v9, &GUID_4fb9f2b9_bdd6_47b9_9ebe_703eacdc1c8e) )
  {
LABEL_9:
    *v7 = v8;
LABEL_10:
    CanCastTo = 0;
LABEL_11:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)CanCastTo;
  }
  if ( InlineIsEqualGUID(v11, &GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c) )
  {
    *v7 = v12;
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeChangeListener>::CanCastTo(
                  v12 + 8,
                  v13);
  }
  if ( CanCastTo >= 0 )
    goto LABEL_11;
  return (unsigned int)CanCastTo;
}

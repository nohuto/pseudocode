/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponent@@UIInputHostLayoutChanges@@UIImmersiveShellHookNotification@@UITabletModeChangeListener@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006A6B0
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponent@@UIInputHostLayoutChanges@@UIImmersiveShellHookNotification@@UITabletModeChangeListener@@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E9900 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800E9900.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponent@@UIInputHostLayoutChanges@@UIImmersiveShellHookNotification@@UITabletModeChangeListener@@@Details@WRL@Microsoft@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E9920 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800E9920.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponent@@UIInputHostLayoutChanges@@UIImmersiveShellHookNotification@@UITabletModeChangeListener@@@Details@WRL@Microsoft@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E9940 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800E9940.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponent@@UIInputHostLayoutChanges@@UIImmersiveShellHookNotification@@UITabletModeChangeListener@@@Details@WRL@Microsoft@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E9960 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800E9960.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180028F70 (InlineIsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponent,IInputHostLayoutChanges,IImmersiveShellHookNotification,ITabletModeChangeListener>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r11
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r11
  const GUID *v9; // r9
  __int64 v10; // r10
  int v11; // ebx
  const GUID *v12; // rcx
  __int64 v13; // r10
  _DWORD *v14; // r9
  __int64 v15; // r10

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  if ( InlineIsEqualGUID(v3, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4) )
  {
    *v7 = v8;
    goto LABEL_13;
  }
  if ( InlineIsEqualGUID(v6, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
  {
    *v7 = v10;
    v11 = 0;
  }
  else
  {
    v11 = -2147467262;
  }
  if ( v11 == -2147467262 )
  {
    if ( !InlineIsEqualGUID(v9, &GUID_4fb9f2b9_bdd6_47b9_9ebe_703eacdc1c8e) )
    {
      if ( InlineIsEqualGUID(v12, &GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c)
        || (v15 += 8LL, *v14 == -2030348378)
        && v14[1] == *(_DWORD *)&GUID_86fb57a6_3c81_4f40_a971_6280be4e526e.Data2
        && v14[2] == *(_DWORD *)GUID_86fb57a6_3c81_4f40_a971_6280be4e526e.Data4
        && v14[3] == *(_DWORD *)&GUID_86fb57a6_3c81_4f40_a971_6280be4e526e.Data4[4] )
      {
        *v7 = v15;
        v11 = 0;
      }
      else
      {
        v11 = -2147467262;
      }
      goto LABEL_10;
    }
    *v7 = v13;
LABEL_13:
    v11 = 0;
    goto LABEL_14;
  }
LABEL_10:
  if ( v11 >= 0 )
LABEL_14:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  return (unsigned int)v11;
}

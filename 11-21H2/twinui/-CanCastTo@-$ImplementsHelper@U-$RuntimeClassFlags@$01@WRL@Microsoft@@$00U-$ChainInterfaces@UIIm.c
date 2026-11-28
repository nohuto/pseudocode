/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ChainInterfaces@UIImmersiveBackstackManagerPriv@@UIImmersiveBackstackManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveBackstackSettings@@UIImmersiveApplicationNotification@@UIAppSwitcherNotification@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801736F8
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveShellComponentWithSite@@@Details@23@U?$ChainInterfaces@UIImmersiveBackstackManagerPriv@@UIImmersiveBackstackManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveBackstackSettings@@UIImmersiveApplicationNotification@@UIAppSwitcherNotification@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180173814 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$Implem_ea_180173814.c)
 * Callees:
 *     ??$Verify@$01@?$ChainInterfaces@UIApplicationViewArrangePosition@@UIApplicationViewPosition@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@KAXXZ @ 0x18002F410 (--$Verify@$01@-$ChainInterfaces@UIApplicationViewArrangePosition@@UIApplicationViewPosition@@VNi.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<IImmersiveBackstackManagerPriv,IImmersiveBackstackManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveBackstackSettings,IImmersiveApplicationNotification,IAppSwitcherNotification>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  int v6; // eax
  __int64 v7; // rcx

  Microsoft::WRL::ChainInterfaces<IApplicationViewArrangePosition,IApplicationViewPosition,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Verify<2>();
  if ( *a2 == -964290082 )
  {
    if ( a2[1] != *(_DWORD *)&GUID_c68619de_d7bf_4586_aa6c_02f2177708e9.Data2
      || a2[2] != *(_DWORD *)GUID_c68619de_d7bf_4586_aa6c_02f2177708e9.Data4 )
    {
      goto LABEL_11;
    }
    v6 = *(_DWORD *)&GUID_c68619de_d7bf_4586_aa6c_02f2177708e9.Data4[4];
  }
  else
  {
    if ( *a2 != -605415891
      || a2[1] != *(_DWORD *)&GUID_dbea162d_04e8_460f_8a0b_4a431715d9a3.Data2
      || a2[2] != *(_DWORD *)GUID_dbea162d_04e8_460f_8a0b_4a431715d9a3.Data4 )
    {
      goto LABEL_11;
    }
    v6 = *(_DWORD *)&GUID_dbea162d_04e8_460f_8a0b_4a431715d9a3.Data4[4];
  }
  if ( a2[3] == v6 )
  {
    *a3 = a1;
    return 0LL;
  }
LABEL_11:
  v7 = a1 + 8;
  if ( *a2 == -1926674048
    && a2[1] == *(_DWORD *)&GUID_8d294980_9ce1_42ac_8f77_11fa93d47324.Data2
    && a2[2] == *(_DWORD *)GUID_8d294980_9ce1_42ac_8f77_11fa93d47324.Data4
    && a2[3] == *(_DWORD *)&GUID_8d294980_9ce1_42ac_8f77_11fa93d47324.Data4[4]
    || (v7 = a1 + 16, *a2 == -499699522)
    && a2[1] == *(_DWORD *)&GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7.Data2
    && a2[2] == *(_DWORD *)GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7.Data4
    && a2[3] == *(_DWORD *)&GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7.Data4[4]
    || (v7 = a1 + 24, *a2 == 1639578286)
    && a2[1] == *(_DWORD *)&GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6.Data2
    && a2[2] == *(_DWORD *)GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6.Data4
    && a2[3] == *(_DWORD *)&GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6.Data4[4] )
  {
    *a3 = v7;
    return 0LL;
  }
  return 2147500034LL;
}

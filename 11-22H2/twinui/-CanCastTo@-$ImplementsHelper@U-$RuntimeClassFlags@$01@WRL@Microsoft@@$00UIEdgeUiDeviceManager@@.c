/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIEdgeUiDeviceManager@@UIEdgeUiDeviceManagerInternal@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180025B4C
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveWindowMessageNotification@@UIEdgeUiDeviceManager@@UIEdgeUiDeviceManagerInternal@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180028FB0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180028FB0.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveShellComponentWithSite@@@Details@23@UIImmersiveWindowMessageNotification@@UIEdgeUiDeviceManager@@UIEdgeUiDeviceManagerInternal@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180216F08 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$Implem_ea_180216F08.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiDeviceManager,IEdgeUiDeviceManagerInternal>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  if ( *a2 != -1294703542
    || a2[1] != *(_DWORD *)&GUID_b2d4644a_a026_4dde_81be_fb471fc419e8.Data2
    || a2[2] != *(_DWORD *)GUID_b2d4644a_a026_4dde_81be_fb471fc419e8.Data4
    || a2[3] != *(_DWORD *)&GUID_b2d4644a_a026_4dde_81be_fb471fc419e8.Data4[4] )
  {
    a1 += 8LL;
    if ( *a2 != -1895508232
      || a2[1] != *(_DWORD *)&GUID_8f04d6f8_d21b_4799_8c20_f4fd3377f249.Data2
      || a2[2] != *(_DWORD *)GUID_8f04d6f8_d21b_4799_8c20_f4fd3377f249.Data4
      || a2[3] != *(_DWORD *)&GUID_8f04d6f8_d21b_4799_8c20_f4fd3377f249.Data4[4] )
    {
      return 2147500034LL;
    }
  }
  *a3 = a1;
  return 0LL;
}

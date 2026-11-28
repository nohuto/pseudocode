/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UITabletModeController2@@UITabletModeControllerPriv@@UIImmersiveWindowMessageNotification@@UIImmersiveMonitorNotification@@UIImmersiveSessionIdleNotification@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18002364C
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UITabletModeController@@UITabletModeController2@@UITabletModeControllerPriv@@UIImmersiveWindowMessageNotification@@UIImmersiveMonitorNotification@@UIImmersiveSessionIdleNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180023550 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180023550.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180028F70 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeController2,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>::CanCastTo(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  int IsEqualGUID; // eax
  const GUID *v4; // rcx
  _QWORD *v5; // r10
  __int64 v6; // r11
  unsigned int v7; // r8d
  const GUID *v8; // rcx
  const GUID *v9; // rcx
  _DWORD *v10; // r9

  if ( *(_DWORD *)a2 == -2062879640
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_850af468_4872_4adb_ab08_9360909942af.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_850af468_4872_4adb_ab08_9360909942af.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_850af468_4872_4adb_ab08_9360909942af.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  else
  {
    if ( *(_DWORD *)a2 == 947119857
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_3873e6f1_a2b6_443a_92f3_dc3923dc6f54.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_3873e6f1_a2b6_443a_92f3_dc3923dc6f54.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_3873e6f1_a2b6_443a_92f3_dc3923dc6f54.Data4[4] )
    {
      *a3 = a1 + 8;
      return 0;
    }
    else
    {
      IsEqualGUID = InlineIsEqualGUID((const GUID *)a2, &GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0);
      v7 = 0;
      if ( IsEqualGUID
        || InlineIsEqualGUID(v4, &GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270)
        || InlineIsEqualGUID(v8, &GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2)
        || (v6 += 8LL, *v10 == -1796592748)
        && v10[1] == *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data2
        && v10[2] == *(_DWORD *)GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4
        && v10[3] == *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4[4]
        || InlineIsEqualGUID(v9, &GUID_00000003_0000_0000_c000_000000000046) )
      {
        *v5 = v6;
      }
      else
      {
        return (unsigned int)-2147467262;
      }
    }
    return v7;
  }
}

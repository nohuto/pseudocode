/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIWakeOnRPCCalls@@UILaunchTargetMonitor@@UIUpdateViewValueSet@@UILaunchUIContextProvider@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18017F9B8
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIServiceProvider@@UIShouldSwitchToDesktop@@UILayoutPreferencesOnAppLaunch@@UIExecuteCommandHost@@UILocalCopyDownloadSettings@@UIWakeOnRPCCalls@@UILaunchTargetMonitor@@UIUpdateViewValueSet@@UILaunchUIContextProvider@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18017F8C0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIServiceProvider@@UISh.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWakeOnRPCCalls,ILaunchTargetMonitor,IUpdateViewValueSet,ILaunchUIContextProvider,Microsoft::WRL::FtmBase>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  int v4; // eax

  if ( *a2 == 1921948993
    && a2[1] == *(_DWORD *)&GUID_728e9d41_2d68_4714_99bd_fae3742125d5.Data2
    && a2[2] == *(_DWORD *)GUID_728e9d41_2d68_4714_99bd_fae3742125d5.Data4
    && a2[3] == *(_DWORD *)&GUID_728e9d41_2d68_4714_99bd_fae3742125d5.Data4[4] )
  {
    goto LABEL_9;
  }
  a1 += 8LL;
  if ( *a2 == 644856958
    && a2[1] == *(_DWORD *)&GUID_266fbc7e_490d_46ed_a96b_2274db252003.Data2
    && a2[2] == *(_DWORD *)GUID_266fbc7e_490d_46ed_a96b_2274db252003.Data4
    && a2[3] == *(_DWORD *)&GUID_266fbc7e_490d_46ed_a96b_2274db252003.Data4[4] )
  {
    goto LABEL_9;
  }
  a1 += 8LL;
  if ( *a2 == -516420832
    && a2[1] == *(_DWORD *)&GUID_e1380b20_f578_40aa_bb7d_a22bd11b0836.Data2
    && a2[2] == *(_DWORD *)GUID_e1380b20_f578_40aa_bb7d_a22bd11b0836.Data4
    && a2[3] == *(_DWORD *)&GUID_e1380b20_f578_40aa_bb7d_a22bd11b0836.Data4[4] )
  {
    goto LABEL_9;
  }
  a1 += 8LL;
  if ( *a2 == 219333832
    && a2[1] == *(_DWORD *)&GUID_0d12c4c8_a3d9_4e24_94c1_0e20c5a956c4.Data2
    && a2[2] == *(_DWORD *)GUID_0d12c4c8_a3d9_4e24_94c1_0e20c5a956c4.Data4
    && a2[3] == *(_DWORD *)&GUID_0d12c4c8_a3d9_4e24_94c1_0e20c5a956c4.Data4[4] )
  {
    goto LABEL_9;
  }
  a1 += 8LL;
  if ( *a2 == -1796592748 )
  {
    if ( a2[1] != *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data2
      || a2[2] != *(_DWORD *)GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4 )
    {
      return 2147500034LL;
    }
    v4 = *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4[4];
  }
  else
  {
    if ( *a2 != 3
      || a2[1] != *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
      || a2[2] != *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4 )
    {
      return 2147500034LL;
    }
    v4 = *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4];
  }
  if ( a2[3] == v4 )
  {
LABEL_9:
    *a3 = a1;
    return 0LL;
  }
  return 2147500034LL;
}

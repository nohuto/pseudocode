/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveMonitorNotificationService@@UIImmersiveShellComponent@@UIImmersiveMonitorManager@@UIImmersiveMonitorManagerInternal@@UIImmersiveShellHookNotification@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotification@@UIImmersiveSystemModeNotification@@UIImmersiveLauncherVisibilityListener@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18002AFA0
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@UIServiceProvider@@UIImmersiveMonitorNotificationService@@UIImmersiveShellComponent@@UIImmersiveMonitorManager@@UIImmersiveMonitorManagerInternal@@UIImmersiveShellHookNotification@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotification@@UIImmersiveSystemModeNotification@@UIImmersiveLauncherVisibilityListener@@@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002AE50 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18002AE50.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180028F70 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::CanCastTo(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  unsigned int Data1; // edx
  __int64 result; // rax
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r10
  const GUID *v9; // rcx
  const GUID *v10; // rcx
  const GUID *v11; // rcx
  _QWORD *v12; // r8
  __int64 v13; // r10
  _QWORD *v14; // r8
  __int64 v15; // r10
  unsigned int v16; // r11d

  Data1 = a2->Data1;
  if ( Data1 == 2088386165
    && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_7c7a3e75_4362_4d12_860d_68ee72909f83.Data2
    && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_7c7a3e75_4362_4d12_860d_68ee72909f83.Data4
    && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_7c7a3e75_4362_4d12_860d_68ee72909f83.Data4[4]
    || (a1 += 8LL, Data1 == -428157847)
    && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data2
    && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4
    && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4[4]
    || (a1 += 8LL, Data1 == 1296834148)
    && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2.Data2
    && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2.Data4
    && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  else if ( InlineIsEqualGUID(a2, &GUID_46d9e705_09a9_4418_8493_92f9f7ded1c0)
         || InlineIsEqualGUID(v6, &GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c)
         || InlineIsEqualGUID(v9, &GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0) )
  {
    *v7 = v8;
    return 0LL;
  }
  else if ( InlineIsEqualGUID(v10, &GUID_8ec4fc3a_ddb1_4e84_a7fc_210ec0ffee84) )
  {
    result = 0LL;
    *v12 = v13;
  }
  else if ( InlineIsEqualGUID(v11, &GUID_ad23ddfb_50f1_4f9f_ba1f_dda292ae0b6a) )
  {
    *v14 = v15 + 8;
    result = 0LL;
    if ( !v16 )
      return 0LL;
  }
  else
  {
    return v16;
  }
  return result;
}

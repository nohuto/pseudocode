/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveAppCrusherNotification@@UIHostedApplicationNotification@@UIBackStackApplicationNotification@@UIImmersiveSessionIdleNotification@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18006EB20
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIImmersiveApplicationNotification@@UIImmersiveAppCrusherNotification@@UIHostedApplicationNotification@@UIBackStackApplicationNotification@@UIImmersiveSessionIdleNotification@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180028160 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180028160.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  if ( *a2 != 468966476
    || a2[1] != *(_DWORD *)&GUID_1bf3dc4c_07a0_4f3f_87f8_5a625cd2e7ad.Data2
    || a2[2] != *(_DWORD *)GUID_1bf3dc4c_07a0_4f3f_87f8_5a625cd2e7ad.Data4
    || a2[3] != *(_DWORD *)&GUID_1bf3dc4c_07a0_4f3f_87f8_5a625cd2e7ad.Data4[4] )
  {
    a1 += 8LL;
    if ( *a2 != 533301048
      || a2[1] != *(_DWORD *)&GUID_1fc98738_e0bf_4cb2_9de2_20ab31b23ce4.Data2
      || a2[2] != *(_DWORD *)GUID_1fc98738_e0bf_4cb2_9de2_20ab31b23ce4.Data4
      || a2[3] != *(_DWORD *)&GUID_1fc98738_e0bf_4cb2_9de2_20ab31b23ce4.Data4[4] )
    {
      a1 += 8LL;
      if ( *a2 != -1505072075
        || a2[1] != *(_DWORD *)&GUID_a64a6c35_3367_439e_a713_93f78e365b7b.Data2
        || a2[2] != *(_DWORD *)GUID_a64a6c35_3367_439e_a713_93f78e365b7b.Data4
        || a2[3] != *(_DWORD *)&GUID_a64a6c35_3367_439e_a713_93f78e365b7b.Data4[4] )
      {
        a1 += 8LL;
        if ( *a2 != -1738762077
          || a2[1] != *(_DWORD *)&GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2.Data2
          || a2[2] != *(_DWORD *)GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2.Data4
          || a2[3] != *(_DWORD *)&GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2.Data4[4] )
        {
          return 2147500034LL;
        }
      }
    }
  }
  *a3 = a1;
  return 0LL;
}

/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$09@WRL@Microsoft@@$00UIImmersiveShellHookNotification@@UIImmersiveWindowMessageNotification@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@UIMultitaskingViewVisibilityNotification@@UIAudioFlyoutController@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180025BA8
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$09@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveMonitorNotification@@UIImmersiveShellHookNotification@@UIImmersiveWindowMessageNotification@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@UIMultitaskingViewVisibilityNotification@@UIAudioFlyoutController@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800294F0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$09@WRL@Microsoft@@$00$0A@$0A@VCImmersiv.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<10>,1,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,IMultitaskingViewVisibilityNotification,IAudioFlyoutController>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  if ( *a2 != 1260763374
    || a2[1] != *(_DWORD *)&GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data2
    || a2[2] != *(_DWORD *)GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data4
    || a2[3] != *(_DWORD *)&GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data4[4] )
  {
    a1 += 8LL;
    if ( *a2 != -189734543
      || a2[1] != *(_DWORD *)&GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data2
      || a2[2] != *(_DWORD *)GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data4
      || a2[3] != *(_DWORD *)&GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data4[4] )
    {
      a1 += 8LL;
      if ( *a2 != -1176114867
        || a2[1] != *(_DWORD *)&GUID_b9e5e94d_233e_49ab_af5c_2b4541c3aade.Data2
        || a2[2] != *(_DWORD *)GUID_b9e5e94d_233e_49ab_af5c_2b4541c3aade.Data4
        || a2[3] != *(_DWORD *)&GUID_b9e5e94d_233e_49ab_af5c_2b4541c3aade.Data4[4] )
      {
        a1 += 8LL;
        if ( *a2 != -979731908
          || a2[1] != *(_DWORD *)&GUID_c59a7a3c_0676_4526_8192_5d0bf9b89b95.Data2
          || a2[2] != *(_DWORD *)GUID_c59a7a3c_0676_4526_8192_5d0bf9b89b95.Data4
          || a2[3] != *(_DWORD *)&GUID_c59a7a3c_0676_4526_8192_5d0bf9b89b95.Data4[4] )
        {
          a1 += 8LL;
          if ( *a2 != 1106891515
            || a2[1] != *(_DWORD *)&GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465.Data2
            || a2[2] != *(_DWORD *)GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465.Data4
            || a2[3] != *(_DWORD *)&GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465.Data4[4] )
          {
            return 2147500034LL;
          }
        }
      }
    }
  }
  *a3 = a1;
  return 0LL;
}

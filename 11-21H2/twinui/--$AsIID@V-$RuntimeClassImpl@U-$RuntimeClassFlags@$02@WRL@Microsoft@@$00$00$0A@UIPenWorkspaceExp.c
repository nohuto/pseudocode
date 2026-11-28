/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@8@UIPenMenuSystemTrayManagerCallback@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@8@UIPenMenuSystemTrayManagerCallback@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180056034
 * Callers:
 *     ??$MakeAndInitialize@VCPenWorkspaceExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x180097420 (--$MakeAndInitialize@VCPenWorkspaceExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@D.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@8@UIPenMenuSystemTrayManagerCallback@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180099050 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorksp.c)
 *     ??$AsWeak@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@YAJPEAVCPenWorkspaceExperienceManager@@PEAVWeakRef@01@@Z @ 0x1802180EC (--$AsWeak@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@YAJPEAVCPenWorkspaceExperienceManager.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180055730 (InlineIsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch,IPenMenuSystemTrayManagerCallback>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r11
  const GUID *v6; // rcx
  const GUID *v7; // rcx
  const GUID *v8; // rcx
  __int64 v9; // r11
  const GUID *v10; // rcx
  const GUID *v11; // rcx
  const GUID *v12; // rcx
  const GUID *v13; // rcx
  const GUID *v14; // rcx
  __int64 v15; // r10
  const GUID *v16; // rcx
  __int64 v17; // r10
  int v18; // ebx
  int v20; // eax

  *a3 = 0LL;
  if ( *(_DWORD *)a2 )
  {
    if ( *(_DWORD *)a2 == -1350114592
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4 )
    {
      v20 = *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4[4];
      goto LABEL_22;
    }
LABEL_3:
    if ( InlineIsEqualGUID((const GUID *)a2, &GUID_6a9391e9_c8c9_4a1b_b31f_1f6f529ca573)
      || InlineIsEqualGUID(v3, &GUID_00000038_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v6, &GUID_8d4d1ec2_4740_4fc5_b4b1_6dc3722a2eeb) )
    {
      *v4 = v5;
      v18 = 0;
      goto LABEL_18;
    }
    if ( InlineIsEqualGUID(v7, &GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2)
      || InlineIsEqualGUID(v8, &GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0)
      || InlineIsEqualGUID(v10, &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e)
      || InlineIsEqualGUID(v11, &GUID_78c8b458_dd5a_4f32_9d8b_d45a19ae9e1f)
      || InlineIsEqualGUID(v12, &GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270) )
    {
      *v4 = v9;
    }
    else if ( InlineIsEqualGUID(v13, &GUID_2c930d4f_6bbf_4fbc_9a51_28b6dbbd1c51)
           || InlineIsEqualGUID(v14, &GUID_f657ae3a_8c2c_423b_b9a9_4e056a6a73ff) )
    {
      *v4 = v15;
    }
    else
    {
      if ( !InlineIsEqualGUID(v16, &GUID_d3452088_fd66_48dd_ae79_d647a64e56bd) )
      {
        v18 = -2147467262;
        goto LABEL_15;
      }
      *v4 = v17 + 8;
    }
    v18 = 0;
LABEL_15:
    if ( v18 < 0 )
      return (unsigned int)v18;
LABEL_18:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 8LL))(*v4);
    return (unsigned int)v18;
  }
  if ( *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4 )
  {
    goto LABEL_3;
  }
  v20 = *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4];
LABEL_22:
  if ( *(_DWORD *)(a2 + 12) != v20 )
    goto LABEL_3;
  *a3 = a1;
  (*(void (__fastcall **)(__int64, __int64, _QWORD *, __int64))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, a2);
  return 0LL;
}

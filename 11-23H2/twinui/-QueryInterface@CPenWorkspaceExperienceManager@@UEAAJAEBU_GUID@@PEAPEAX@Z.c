/*
 * XREFs of ?QueryInterface@CPenWorkspaceExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180026FE0
 * Callers:
 *     ?QueryInterface@CPenWorkspaceExperienceManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E67F0 (-QueryInterface@CPenWorkspaceExperienceManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPenWorkspaceExperienceManager@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E6810 (-QueryInterface@CPenWorkspaceExperienceManager@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPenWorkspaceExperienceManager@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E6830 (-QueryInterface@CPenWorkspaceExperienceManager@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPenWorkspaceExperienceManager@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E6850 (-QueryInterface@CPenWorkspaceExperienceManager@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPenWorkspaceExperienceManager@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E6870 (-QueryInterface@CPenWorkspaceExperienceManager@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPenWorkspaceExperienceManager@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E6890 (-QueryInterface@CPenWorkspaceExperienceManager@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPenWorkspaceExperienceManager@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E68B0 (-QueryInterface@CPenWorkspaceExperienceManager@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPenWorkspaceExperienceManager@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E68D0 (-QueryInterface@CPenWorkspaceExperienceManager@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPenWorkspaceExperienceManager@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E68F0 (-QueryInterface@CPenWorkspaceExperienceManager@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPenWorkspaceExperienceManager@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E6910 (-QueryInterface@CPenWorkspaceExperienceManager@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotification@@UIClosable@Foundation@Windows@@UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@7@UIPenMenuSystemTrayManagerCallback@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800241AC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessag.c)
 *     InlineIsEqualGUID @ 0x180028F60 (InlineIsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPenWorkspaceExperienceManager::QueryInterface(
        CPenWorkspaceExperienceManager *this,
        const struct _GUID *a2,
        void **a3)
{
  const GUID *v4; // rcx
  void *v5; // r8
  const GUID *v6; // rcx
  const GUID *v7; // rcx
  void *v8; // r8
  const GUID *v9; // rcx
  const GUID *v10; // rcx
  void *v11; // r8
  __int64 v12; // r9
  int CanCastTo; // ebx

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *a3 = v5;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  if ( InlineIsEqualGUID(v6, &GUID_6a9391e9_c8c9_4a1b_b31f_1f6f529ca573)
    || InlineIsEqualGUID(v7, &GUID_00000038_0000_0000_c000_000000000046) )
  {
    *a3 = v8;
    CanCastTo = 0;
LABEL_11:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
    return (unsigned int)CanCastTo;
  }
  if ( InlineIsEqualGUID(v9, &GUID_8d4d1ec2_4740_4fc5_b4b1_6dc3722a2eeb)
    || InlineIsEqualGUID(v10, &GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2) )
  {
    *a3 = v11;
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch,IPenMenuSystemTrayManagerCallback>::CanCastTo(
                  (__int64)v11 + 8,
                  v12,
                  a3);
  }
  if ( CanCastTo >= 0 )
    goto LABEL_11;
  return (unsigned int)CanCastTo;
}

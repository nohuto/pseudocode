/*
 * XREFs of ??$MakeAndInitialize@VCPenWorkspaceExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1800674C0
 * Callers:
 *     PenWorkspaceExperienceManager_CreateInstance @ 0x1800673D0 (PenWorkspaceExperienceManager_CreateInstance.c)
 * Callees:
 *     ?RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18001F368 (-RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     InlineIsEqualGUID @ 0x180028F60 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@8@UIPenMenuSystemTrayManagerCallback@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180059CF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExpe.c)
 *     ??0CPenWorkspaceExperienceManager@@QEAA@XZ @ 0x180067880 (--0CPenWorkspaceExperienceManager@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180231AB4 (--1-$ComPtr@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@UILightDismissNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@Windows@@UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@Windows@@UIPenMenuSystemTrayManagerCallback@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802336A0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakRefe_ea_1802336A0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPenWorkspaceExperienceManager,IInspectable,IServiceProvider * &>(
        CPenWorkspaceExperienceManager **a1,
        struct IServiceProvider **a2)
{
  CPenWorkspaceExperienceManager *v4; // rax
  CPenWorkspaceExperienceManager *v5; // rbx
  int CanCastTo; // esi
  const GUID *v7; // rcx
  const GUID *v8; // r9
  const GUID *v9; // rcx
  __int64 v11; // r9
  CPenWorkspaceExperienceManager *v12; // [rsp+40h] [rbp+8h] BYREF
  CPenWorkspaceExperienceManager *v13; // [rsp+50h] [rbp+18h] BYREF
  CPenWorkspaceExperienceManager *v14; // [rsp+58h] [rbp+20h]

  *a1 = 0LL;
  v4 = (CPenWorkspaceExperienceManager *)operator new(0x2A0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v4;
  v13 = v4;
  if ( !v4 )
  {
    CanCastTo = -2147024882;
LABEL_11:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v12);
    return (unsigned int)CanCastTo;
  }
  v14 = v4;
  v5 = CPenWorkspaceExperienceManager::CPenWorkspaceExperienceManager(v4);
  v13 = v5;
  v12 = 0LL;
  CanCastTo = CPenWorkspaceExperienceManager::RuntimeClassInitialize(v5, *a2);
  if ( CanCastTo < 0 )
  {
    Microsoft::WRL::ComPtr<CPenWorkspaceExperienceManager>::~ComPtr<CPenWorkspaceExperienceManager>(&v13);
    goto LABEL_11;
  }
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v7, v8) )
  {
    *a1 = v5;
    (*(void (__fastcall **)(CPenWorkspaceExperienceManager *))(*(_QWORD *)v5 + 8LL))(v5);
    CanCastTo = 0;
    goto LABEL_6;
  }
  if ( InlineIsEqualGUID(v9, &GUID_6a9391e9_c8c9_4a1b_b31f_1f6f529ca573) )
  {
    *a1 = v5;
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch,IPenMenuSystemTrayManagerCallback>::CanCastTo(
                  (char *)v5 + 8,
                  v11,
                  a1);
    if ( CanCastTo < 0 )
      goto LABEL_6;
  }
  (*(void (__fastcall **)(CPenWorkspaceExperienceManager *))(*(_QWORD *)*a1 + 8LL))(*a1);
LABEL_6:
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch,IPenMenuSystemTrayManagerCallback>::Release((__int64)v5);
  return (unsigned int)CanCastTo;
}

/*
 * XREFs of ??$MakeAndInitialize@VCPenWorkspaceExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z
 * Callers:
 *     PenWorkspaceExperienceManager_CreateInstance
 * Callees:
 *     ??0CPenWorkspaceExperienceManager@@QEAA@XZ
 *     ??1?$ComPtr@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@UILightDismissNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@Windows@@UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@Windows@@UIPenMenuSystemTrayManagerCallback@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@8@UIPenMenuSystemTrayManagerCallback@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPenWorkspaceExperienceManager,IInspectable,IServiceProvider * &>(
        CPenWorkspaceExperienceManager **a1,
        struct IServiceProvider **a2)
{
  CPenWorkspaceExperienceManager *v4; // rax
  CPenWorkspaceExperienceManager *v5; // rbx
  int CanCastTo; // esi
  _DWORD *v7; // rcx
  _DWORD *v8; // r9
  _DWORD *v9; // rcx
  _DWORD *v11; // r9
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
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v12);
    return (unsigned int)CanCastTo;
  }
  v14 = v4;
  v5 = CPenWorkspaceExperienceManager::CPenWorkspaceExperienceManager(v4);
  v13 = v5;
  v12 = 0LL;
  CanCastTo = CPenWorkspaceExperienceManager::RuntimeClassInitialize(v5, *a2);
  if ( CanCastTo < 0 )
  {
    Microsoft::WRL::ComPtr<CPenWorkspaceExperienceManager>::~ComPtr<CPenWorkspaceExperienceManager>((__int64 *)&v13);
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
                  (__int64)v5 + 8,
                  v11,
                  (__int64)a1);
    if ( CanCastTo < 0 )
    {
      goto LABEL_6;
    }
  }
  (*(void (__fastcall **)(CPenWorkspaceExperienceManager *))(*(_QWORD *)*a1 + 8LL))(*a1);
LABEL_6:
  if ( v5 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch,IPenMenuSystemTrayManagerCallback>::Release((__int64)v5);
  }
  return (unsigned int)CanCastTo;
}

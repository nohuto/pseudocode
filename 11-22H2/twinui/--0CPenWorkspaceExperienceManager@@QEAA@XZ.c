/*
 * XREFs of ??0CPenWorkspaceExperienceManager@@QEAA@XZ @ 0x180067990
 * Callers:
 *     ??$MakeAndInitialize@VCPenWorkspaceExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1800675D0 (--$MakeAndInitialize@VCPenWorkspaceExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@D.c)
 * Callees:
 *     ??0cancellation_token_source@pplx@@QEAA@XZ @ 0x180067BBC (--0cancellation_token_source@pplx@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@8@UIPenMenuSystemTrayManagerCallback@@@WRL@Microsoft@@QEAA@XZ @ 0x180067CCC (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UIPenWorkspaceExperienceManager@Experi.c)
 *     ??0CSingleViewShellExperience@@QEAA@PEAVSingleViewShellExperienceEventHandler@@W4Flags@0@@Z @ 0x180067F88 (--0CSingleViewShellExperience@@QEAA@PEAVSingleViewShellExperienceEventHandler@@W4Flags@0@@Z.c)
 */

// Hidden C++ exception states: #wind=17
CPenWorkspaceExperienceManager *__fastcall CPenWorkspaceExperienceManager::CPenWorkspaceExperienceManager(
        CPenWorkspaceExperienceManager *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch,IPenMenuSystemTrayManagerCallback>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch,IPenMenuSystemTrayManagerCallback>();
  *(_QWORD *)this = &CPenWorkspaceExperienceManager::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch,IPenMenuSystemTrayManagerCallback>'};
  *((_QWORD *)this + 1) = &CPenWorkspaceExperienceManager::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &CPenWorkspaceExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch,IPenMenuSystemTrayManagerCallback>'};
  *((_QWORD *)this + 3) = &CPenWorkspaceExperienceManager::`vftable'{for `IImmersiveSessionIdleNotification'};
  *((_QWORD *)this + 4) = &CPenWorkspaceExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch,IPenMenuSystemTrayManagerCallback>'};
  *((_QWORD *)this + 5) = &CPenWorkspaceExperienceManager::`vftable'{for `Windows::Foundation::IClosable'};
  *((_QWORD *)this + 6) = &CPenWorkspaceExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch,IPenMenuSystemTrayManagerCallback>'};
  *((_QWORD *)this + 7) = &CPenWorkspaceExperienceManager::`vftable'{for `IImmersiveMonitorNotification'};
  *((_QWORD *)this + 8) = &CPenWorkspaceExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,INotesManagerCallback,Windows::System::Private::IPendingLaunch,IPenMenuSystemTrayManagerCallback>'};
  *((_QWORD *)this + 9) = &CPenWorkspaceExperienceManager::`vftable'{for `Windows::System::Private::IPendingLaunch'};
  *((_QWORD *)this + 10) = &CPenWorkspaceExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IPenMenuSystemTrayManagerCallback>'};
  *((_QWORD *)this + 13) = &CPenWorkspaceExperienceManager::`vftable'{for `SingleViewShellExperienceEventHandler'};
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  CSingleViewShellExperience::CSingleViewShellExperience((char *)this + 144, (char *)this + 104, 0LL);
  *((_DWORD *)this + 88) = 2578;
  *((_QWORD *)this + 45) = 0LL;
  *((_DWORD *)this + 92) = 0;
  *((_BYTE *)this + 376) = 0;
  *((_DWORD *)this + 95) = 56;
  *((GUID *)this + 24) = GUID_NULL;
  *((_QWORD *)this + 50) = 0LL;
  *((_BYTE *)this + 408) = 0;
  *((_DWORD *)this + 103) = 57;
  *((GUID *)this + 26) = GUID_NULL;
  *((_QWORD *)this + 54) = 0LL;
  *((_WORD *)this + 220) = 0;
  *((_QWORD *)this + 56) = 0LL;
  *((_DWORD *)this + 114) = 0;
  *((_QWORD *)this + 58) = 0LL;
  *((_QWORD *)this + 59) = 0LL;
  *((_QWORD *)this + 60) = 0LL;
  *((_QWORD *)this + 61) = 0LL;
  *((_QWORD *)this + 62) = 0LL;
  *((_QWORD *)this + 63) = 0LL;
  *((_OWORD *)this + 32) = 0LL;
  *((_OWORD *)this + 33) = 0LL;
  *((_DWORD *)this + 136) = 0;
  *((_QWORD *)this + 69) = 0LL;
  *((_DWORD *)this + 140) = 0;
  *((_QWORD *)this + 71) = 0LL;
  *((_QWORD *)this + 72) = 0LL;
  *((_QWORD *)this + 73) = 0LL;
  *((_DWORD *)this + 148) = -1;
  *((_DWORD *)this + 149) = 3;
  *((_WORD *)this + 300) = 0;
  *((_DWORD *)this + 151) = clock();
  *((_QWORD *)this + 76) = 0LL;
  *((_BYTE *)this + 616) = 0;
  *((_QWORD *)this + 78) = 0LL;
  *(_OWORD *)((char *)this + 632) = 0LL;
  *((_BYTE *)this + 652) = 0;
  pplx::cancellation_token_source::cancellation_token_source((CPenWorkspaceExperienceManager *)((char *)this + 656));
  *((_QWORD *)this + 83) = 0LL;
  *((_DWORD *)this + 51) = 13;
  return this;
}

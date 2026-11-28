/*
 * XREFs of ??0CSharePickerExperienceManager@@QEAA@XZ @ 0x1802405B4
 * Callers:
 *     ??$MakeAndInitialize@VCSharePickerExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x18023FFE0 (--$MakeAndInitialize@VCSharePickerExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@De.c)
 * Callees:
 *     ??0CSingleViewShellExperience@@QEAA@PEAVSingleViewShellExperienceEventHandler@@W4Flags@0@@Z @ 0x180067E78 (--0CSingleViewShellExperience@@QEAA@PEAVSingleViewShellExperienceEventHandler@@W4Flags@0@@Z.c)
 *     ?GetUniqueCallingContext@ComTaskPool@Internal@Windows@@SAKXZ @ 0x180092AF8 (-GetUniqueCallingContext@ComTaskPool@Internal@Windows@@SAKXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISharePickerExperienceManager@Experience@Shell@Internal@Windows@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@UIApplicationFrameEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800B01A8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UISharePickerExperienceManager@Experie.c)
 *     ??0ModalWindowHelper@ShellExperienceHelpers@@QEAA@XZ @ 0x18024075C (--0ModalWindowHelper@ShellExperienceHelpers@@QEAA@XZ.c)
 */

CSharePickerExperienceManager *__fastcall CSharePickerExperienceManager::CSharePickerExperienceManager(
        CSharePickerExperienceManager *this)
{
  CSharePickerExperienceManager *result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::ISharePickerExperienceManager,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IApplicationFrameEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::ISharePickerExperienceManager,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IApplicationFrameEventHandler>(this);
  *((_QWORD *)this + 12) = 0LL;
  *(_QWORD *)this = &CSharePickerExperienceManager::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::ISharePickerExperienceManager,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IApplicationFrameEventHandler>'};
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 1) = &CSharePickerExperienceManager::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &CSharePickerExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IApplicationFrameEventHandler>'};
  *((_QWORD *)this + 3) = &CSharePickerExperienceManager::`vftable'{for `IImmersiveWindowMessageNotification'};
  *((_QWORD *)this + 4) = &CSharePickerExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IApplicationFrameEventHandler>'};
  *((_QWORD *)this + 7) = &CSharePickerExperienceManager::`vftable'{for `SingleViewShellExperienceEventHandler'};
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_BYTE *)this + 120) = 0;
  *((_QWORD *)this + 30) = 0LL;
  *((_DWORD *)this + 62) = 0;
  *((_QWORD *)this + 46) = 0LL;
  *((_DWORD *)this + 94) = 0;
  CSingleViewShellExperience::CSingleViewShellExperience(
    (__int64)this + 384,
    ((unsigned __int64)this + 56) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
    1);
  *((_QWORD *)this + 74) = 0LL;
  *((_QWORD *)this + 75) = 0LL;
  *((_QWORD *)this + 79) = 15LL;
  *((_QWORD *)this + 78) = 0LL;
  *((_BYTE *)this + 608) = 0;
  *((_QWORD *)this + 80) = 0LL;
  *((_DWORD *)this + 162) = 0;
  *((_QWORD *)this + 82) = 0LL;
  *((_QWORD *)this + 83) = 0LL;
  *((_QWORD *)this + 84) = 0LL;
  *((_BYTE *)this + 680) = 0;
  *((_DWORD *)this + 171) = 4;
  *((_DWORD *)this + 172) = Windows::Internal::ComTaskPool::GetUniqueCallingContext();
  *(_OWORD *)((char *)this + 692) = 0LL;
  *((_DWORD *)this + 177) = 528;
  *((_DWORD *)this + 179) = 528;
  *((_DWORD *)this + 181) = 528;
  *((_DWORD *)this + 183) = 528;
  *((_DWORD *)this + 178) = 705;
  *((_DWORD *)this + 180) = 688;
  *((_DWORD *)this + 182) = 548;
  *((_DWORD *)this + 184) = 532;
  *(_QWORD *)((char *)this + 740) = 0LL;
  *((_QWORD *)this + 94) = 0LL;
  ShellExperienceHelpers::ModalWindowHelper::ModalWindowHelper((CSharePickerExperienceManager *)((char *)this + 760));
  *((_BYTE *)this + 809) = 0;
  result = this;
  *((_QWORD *)this + 103) = 0LL;
  *((_OWORD *)this + 52) = 0LL;
  return result;
}

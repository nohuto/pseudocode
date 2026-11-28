/*
 * XREFs of ??0CHostExperienceManager@@QEAA@XZ @ 0x180067714
 * Callers:
 *     ??$MakeAndInitialize@VCHostExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x180067638 (--$MakeAndInitialize@VCHostExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@W.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIHostExperienceManager@Experience@Shell@Internal@Windows@@UIExperienceManagerPriorityManipulator@5678@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x1800677E8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UIHostExperienceManager@Experience@She.c)
 *     ??0CSingleViewShellExperience@@QEAA@PEAVSingleViewShellExperienceEventHandler@@W4Flags@0@@Z @ 0x180067E78 (--0CSingleViewShellExperience@@QEAA@PEAVSingleViewShellExperienceEventHandler@@W4Flags@0@@Z.c)
 */

CHostExperienceManager *__fastcall CHostExperienceManager::CHostExperienceManager(CHostExperienceManager *this)
{
  CHostExperienceManager *result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>();
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 25) = 0;
  *(_QWORD *)this = &CHostExperienceManager::`vftable'{for `Windows::Internal::Shell::Experience::IHostExperienceManager'};
  *((_QWORD *)this + 1) = &CHostExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &CHostExperienceManager::`vftable'{for `Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator'};
  *((_QWORD *)this + 3) = &CHostExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &CHostExperienceManager::`vftable'{for `Windows::Foundation::IClosable'};
  *((_QWORD *)this + 5) = &CHostExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 11) = &CHostExperienceManager::`vftable';
  *((_QWORD *)this + 13) = 0LL;
  CSingleViewShellExperience::CSingleViewShellExperience(
    (char *)this + 112,
    ((unsigned __int64)this + 88) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
    5LL);
  *((_QWORD *)this + 40) = 0LL;
  result = this;
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  *((_DWORD *)this + 86) = 0;
  *((_DWORD *)this + 87) = 0;
  *((_QWORD *)this + 44) = 0LL;
  *((_DWORD *)this + 91) = 0;
  *((_BYTE *)this + 360) = 1;
  return result;
}

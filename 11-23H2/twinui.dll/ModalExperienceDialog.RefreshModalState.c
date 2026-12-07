/*
 * XREFs of ?RefreshModalState@ModalExperienceDialog@@AEAAJXZ
 * Callers:
 *     ?OnDismissed@ModalExperienceDialog@@QEAAXXZ
 *     ?OnSplashScreenDismissed@ModalExperienceDialog@@QEAAJXZ
 *     ?RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@W4ModalExperienceDialogConfigFlags@@@Z
 *     _lambda_03a25d53b93c9f60cfadd01af91b70ee_::operator()
 * Callees:
 *     ??1Iterator@?$ObjectArrayAdapterImpl@UIWindowOccludedChangeListener@@V?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@@details@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c7420165d44daad070912691c1ea598e__&_
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ModalExperienceDialog::RefreshModalState(ModalExperienceDialog *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // eax
  int v6[2]; // [rsp+20h] [rbp-18h] BYREF
  ModalExperienceDialog *v7; // [rsp+28h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  ModalExperienceDialog *v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v9);
  *(_QWORD *)v6 = this;
  v7 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v7);
  v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_c7420165d44daad070912691c1ea598e____(
         v3,
         v2,
         *((_DWORD *)this + 66),
         v6);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3309LL,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
    ModalExperienceDialog::DismissExperience(this);
  }
  details::ObjectArrayAdapterImpl<IWindowOccludedChangeListener,Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>>::Iterator::~Iterator((__int64)v6);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v9);
  return 0LL;
}

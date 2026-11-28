/*
 * XREFs of ?RefreshModalState@ModalExperienceDialog@@AEAAJXZ @ 0x1802D2E3C
 * Callers:
 *     _lambda_03a25d53b93c9f60cfadd01af91b70ee_::operator() @ 0x1800C0220 (_lambda_03a25d53b93c9f60cfadd01af91b70ee_--operator().c)
 *     ?OnDismissed@ModalExperienceDialog@@QEAAXXZ @ 0x1802D210C (-OnDismissed@ModalExperienceDialog@@QEAAXXZ.c)
 *     ?OnSplashScreenDismissed@ModalExperienceDialog@@QEAAJXZ @ 0x1802D2BA8 (-OnSplashScreenDismissed@ModalExperienceDialog@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@W4ModalExperienceDialogConfigFlags@@@Z @ 0x1802D341C (-RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV-$shar.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c7420165d44daad070912691c1ea598e__&_ @ 0x1800BFC6C (Windows--Internal--ComTaskPool--QueueTask__lambda_c7420165d44daad070912691c1ea598e__-_.c)
 *     ??1Iterator@?$ObjectArrayAdapterImpl@UIWindowOccludedChangeListener@@V?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@@details@@QEAA@XZ @ 0x1800C0054 (--1Iterator@-$ObjectArrayAdapterImpl@UIWindowOccludedChangeListener@@V-$ComPtr@UIWindowOccludedC.c)
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x1802CFB3C (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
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
      (void *)0xCED,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
    ModalExperienceDialog::DismissExperience(this);
  }
  details::ObjectArrayAdapterImpl<IWindowOccludedChangeListener,Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>>::Iterator::~Iterator((__int64)v6);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v9);
  return 0LL;
}

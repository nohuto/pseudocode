/*
 * XREFs of ??0DummyWindow@CExperienceManagerAnimationHelper@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VDummyWindow@CExperienceManagerAnimationHelper@@V12@AEAPEAUIDWMStoryboardListener@@@Details@WRL@Microsoft@@YAJPEAPEAVDummyWindow@CExperienceManagerAnimationHelper@@AEAPEAUIDWMStoryboardListener@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

CExperienceManagerAnimationHelper::DummyWindow *__fastcall CExperienceManagerAnimationHelper::DummyWindow::DummyWindow(
        CExperienceManagerAnimationHelper::DummyWindow *this)
{
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IOleWindow>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &CExperienceManagerAnimationHelper::DummyWindow::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IOleWindow>'};
  *((_QWORD *)this + 2) = &CExperienceManagerAnimationHelper::DummyWindow::`vftable'{for `CWRLImpWndProc<CExperienceManagerAnimationHelper::DummyWindow>'};
  *((_QWORD *)this + 4) = 0LL;
  return this;
}

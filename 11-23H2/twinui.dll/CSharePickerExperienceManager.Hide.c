/*
 * XREFs of ?Hide@CSharePickerExperienceManager@@UEAAJXZ
 * Callers:
 *     ?Destroy@CSharePickerExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$?9UIEdgeUiTouchInvocation@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UIEdgeUiTouchInvocation@@@01@$$T@Z
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ
 *     ??B?$ComPtrRef@V?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIApplicationFrame@@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PSSBG8dTest@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SOLFSTest@@@details@wil@@QEAA_NXZ
 *     ?HideInternal@CSharePickerExperienceManager@@AEAAJXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSharePickerExperienceManager::Hide(HWND *this)
{
  __int64 *v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // r8
  int *v5; // r9
  __int64 v6; // rdx
  __int64 v7; // r8
  int *v8; // r9
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, __int64 *); // rbx
  __int64 *v11; // rax
  int v12; // eax
  int v13; // eax
  HWND LastActivePopup; // rax
  int v16; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v18; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v19; // [rsp+48h] [rbp+10h] BYREF
  HWND v20; // [rsp+50h] [rbp+18h] BYREF

  v2 = (__int64 *)(this + 82);
  if ( Microsoft::WRL::operator!=<IEdgeUiTouchInvocation>(this + 82) )
  {
    CSharePickerExperienceManager::HideInternal((CSharePickerExperienceManager *)this);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SOLFSTest>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_SOLFSTest>::GetImpl'::`2'::impl,
           v3,
           v4,
           v5)
      || wil::details::FeatureImpl<__WilFeatureTraits_Feature_PSSBG8dTest>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_PSSBG8dTest>::GetImpl'::`2'::impl,
           v6,
           v7,
           v8) )
    {
      v18 = 0LL;
      v9 = *v2;
      v10 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 32LL);
      v19 = &v18;
      v11 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IApplicationFrame>>::operator IApplicationFrame * *(&v19);
      v12 = v10(v9, v11);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          596LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
          (const char *)(unsigned int)v12,
          v16);
      }
      v13 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v18 + 24LL))(v18, &v20);
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          598LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
          (const char *)(unsigned int)v13,
          v16);
      }
      if ( GetForegroundWindow() == v20 && !SetForegroundWindow(this[103]) )
      {
        LastActivePopup = GetLastActivePopup(this[12]);
        SetForegroundWindow(LastActivePopup);
      }
      Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(&v18);
    }
  }
  return 0LL;
}

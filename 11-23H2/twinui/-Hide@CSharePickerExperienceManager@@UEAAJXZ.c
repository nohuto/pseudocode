/*
 * XREFs of ?Hide@CSharePickerExperienceManager@@UEAAJXZ @ 0x1802419D0
 * Callers:
 *     ?Destroy@CSharePickerExperienceManager@@AEAAJXZ @ 0x180240DD0 (-Destroy@CSharePickerExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A5C74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HideInternal@CSharePickerExperienceManager@@AEAAJXZ @ 0x1800B49B0 (-HideInternal@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PSSBG8dTest@@@details@wil@@QEAA_NXZ @ 0x1800B813C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_PSSBG8dTest@@@detail_ea_1800B813C.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SOLFSTest@@@details@wil@@QEAA_NXZ @ 0x1800B8230 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SOLFSTest@@@details@wil@@QEAA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1801460A8 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$?9UIEdgeUiTouchInvocation@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UIEdgeUiTouchInvocation@@@01@$$T@Z @ 0x18021AAE4 (--$-9UIEdgeUiTouchInvocation@@@WRL@Microsoft@@YA_NAEBV-$ComPtr@UIEdgeUiTouchInvocation@@@01@$$T@.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIApplicationFrame@@XZ @ 0x180240B5C (--B-$ComPtrRef@V-$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAU.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSharePickerExperienceManager::Hide(HWND *this)
{
  __int64 *v2; // rdi
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, __int64 *); // rbx
  __int64 *v5; // rax
  int v6; // eax
  int v7; // eax
  HWND LastActivePopup; // rax
  int v10; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v13; // [rsp+48h] [rbp+10h] BYREF
  HWND v14; // [rsp+50h] [rbp+18h] BYREF

  v2 = (__int64 *)(this + 82);
  if ( Microsoft::WRL::operator!=<IEdgeUiTouchInvocation>(this + 82) )
  {
    CSharePickerExperienceManager::HideInternal((CSharePickerExperienceManager *)this);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SOLFSTest>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_SOLFSTest>::GetImpl'::`2'::impl)
      || wil::details::FeatureImpl<__WilFeatureTraits_Feature_PSSBG8dTest>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_PSSBG8dTest>::GetImpl'::`2'::impl) )
    {
      v12 = 0LL;
      v3 = *v2;
      v4 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 32LL);
      v13 = &v12;
      v5 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IApplicationFrame>>::operator IApplicationFrame * *(&v13);
      v6 = v4(v3, v5);
      if ( v6 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x254,
          (int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
          (const char *)(unsigned int)v6,
          v10);
      v7 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v12 + 24LL))(v12, &v14);
      if ( v7 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x256,
          (int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
          (const char *)(unsigned int)v7,
          v10);
      if ( GetForegroundWindow() == v14 && !SetForegroundWindow(this[103]) )
      {
        LastActivePopup = GetLastActivePopup(this[12]);
        SetForegroundWindow(LastActivePopup);
      }
      Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(&v12);
    }
  }
  return 0LL;
}

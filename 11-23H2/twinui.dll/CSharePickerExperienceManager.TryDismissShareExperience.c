/*
 * XREFs of ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnApplicationViewChanged@CSharePickerExperienceManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     ?OnCommand@CSharePickerExperienceManager@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z
 *     ?OnEventQueued@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?OnMessage@CSharePickerExperienceManager@@UEAAJI_K_J@Z
 *     ?OnSetForegroundFailed@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z
 * Callees:
 *     ??$As@UIShareExperienceCallbacks@Share@Shell@Internal@Windows@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShareExperienceCallbacks@Share@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PSSOOVDFTest@@@details@wil@@QEAA_NXZ
 *     ?Destroy@CSharePickerExperienceManager@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSharePickerExperienceManager::TryDismissShareExperience(
        CSharePickerExperienceManager *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IInspectable *v11; // [rsp+38h] [rbp+10h] BYREF

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_PSSOOVDFTest>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_PSSOOVDFTest>::GetImpl'::`2'::impl,
          a2,
          a3,
          a4) )
  {
    v11 = 0LL;
    v5 = Microsoft::WRL::WeakRef::As<Windows::Internal::Shell::Share::IShareExperienceCallbacks>(
           (CSharePickerExperienceManager *)((char *)this + 600),
           &v11);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 892LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
      Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)&v11);
      return v6;
    }
    if ( v11 )
    {
      v5 = ((__int64 (__fastcall *)(struct IInspectable *))v11->lpVtbl[1].QueryInterface)(v11);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 896LL;
        goto LABEL_7;
      }
    }
    Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)&v11);
  }
  v9 = CSharePickerExperienceManager::Destroy(this);
  v6 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      899LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v9);
    return v6;
  }
  return 0LL;
}

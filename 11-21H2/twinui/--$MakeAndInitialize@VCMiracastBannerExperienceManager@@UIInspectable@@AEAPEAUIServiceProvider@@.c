/*
 * XREFs of ??$MakeAndInitialize@VCMiracastBannerExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x180213E0C
 * Callers:
 *     MiracastBannerExperienceManager_CreateInstance @ 0x180216D80 (MiracastBannerExperienceManager_CreateInstance.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x180030F24 (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_CPRTest@@@details@wil@@QEAA_NXZ @ 0x1800B512C (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_CPRTest@@@details@wil@@QE.c)
 *     ??B?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ @ 0x1800B52C4 (--B-$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveMonitorNotification@@UIClosable@Foundation@8@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B55D0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIMiracastB.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveMonitorNotification@@UIClosable@Foundation@8@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B5660 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIMiracastBannerEx.c)
 *     ?RequestHotKeys@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x1800B56FC (-RequestHotKeys@CMiracastBannerExperienceManager@@AEAAJXZ.c)
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@@012@@Z @ 0x1801FB780 (--$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJV-$ComPtrRef@V-.c)
 *     ??0CMiracastBannerExperienceManager@@QEAA@XZ @ 0x180214020 (--0CMiracastBannerExperienceManager@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CMiracastBannerExperienceManager,IInspectable,IServiceProvider * &>(
        _QWORD *a1,
        __int64 *a2)
{
  CMiracastBannerExperienceManager *v4; // rax
  unsigned int Interface; // edi
  __int64 *v6; // rsi
  __int64 v7; // rdx
  __int64 *v8; // rcx
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a1 = 0LL;
  v4 = (CMiracastBannerExperienceManager *)operator new(0x258uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = (__int64 *)CMiracastBannerExperienceManager::CMiracastBannerExperienceManager(v4);
    Microsoft::WRL::ComPtr<IServiceProvider>::operator=(v6 + 11, *a2);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CPRTest>::__private_IsEnabledPreCheck(
      (__int64)`wil::Feature<__WilFeatureTraits_Feature_CPRTest>::GetImpl'::`2'::impl,
      v7);
    if ( (unsigned int)Microsoft::WRL::ComPtr<CreationThreadDispatcher>::operator int Microsoft::WRL::Details::BoolStruct::*(v6 + 72) == -1
      && (v9 = Microsoft::WRL::Details::MakeAndInitialize<CreationThreadDispatcher,CreationThreadDispatcher,>(v8),
          Interface = v9,
          v9 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10A,
        (int)"shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
    }
    else
    {
      CMiracastBannerExperienceManager::RequestHotKeys((CMiracastBannerExperienceManager *)v6);
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IMiracastBannerExperienceManager,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveMonitorNotification,Windows::Foundation::IClosable,IImmersiveWindowMessageNotification>::QueryInterface(
                    (__int64)v6,
                    &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                    a1);
    }
    if ( v6 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IMiracastBannerExperienceManager,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveMonitorNotification,Windows::Foundation::IClosable,IImmersiveWindowMessageNotification>::Release((__int64)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return Interface;
}

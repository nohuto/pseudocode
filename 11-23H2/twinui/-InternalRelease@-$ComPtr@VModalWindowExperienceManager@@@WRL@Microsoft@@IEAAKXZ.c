/*
 * XREFs of ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18006A7D4
 * Callers:
 *     ?CreateInstance@ModalExperienceManagerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180016480 (-CreateInstance@ModalExperienceManagerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??$MakeAndInitialize@VModalWindowExperienceManager@@V1@AEAY0DF@$$CBGAEBU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAVModalWindowExperienceManager@@AEAY0DF@$$CBGAEBU_GUID@@@Z @ 0x18001653C (--$MakeAndInitialize@VModalWindowExperienceManager@@V1@AEAY0DF@$$CBGAEBU_GUID@@@Details@WRL@Micr.c)
 *     _lambda_21606eb74f5d2ea88418dbfe02af0882_::__lambda_21606eb74f5d2ea88418dbfe02af0882_ @ 0x1800BFE04 (_lambda_21606eb74f5d2ea88418dbfe02af0882_--__lambda_21606eb74f5d2ea88418dbfe02af0882_.c)
 *     _lambda_3d18f8832ef437383060fbbcea6b7716_::__lambda_3d18f8832ef437383060fbbcea6b7716_ @ 0x1800BFE64 (_lambda_3d18f8832ef437383060fbbcea6b7716_--__lambda_3d18f8832ef437383060fbbcea6b7716_.c)
 *     _lambda_74153244f6920d498b1de81408969a46_::__lambda_74153244f6920d498b1de81408969a46_ @ 0x1800BFE9C (_lambda_74153244f6920d498b1de81408969a46_--__lambda_74153244f6920d498b1de81408969a46_.c)
 *     _lambda_b26fad071e47dc7e872fe4c9451bcc83_::__lambda_b26fad071e47dc7e872fe4c9451bcc83_ @ 0x1800BFECC (_lambda_b26fad071e47dc7e872fe4c9451bcc83_--__lambda_b26fad071e47dc7e872fe4c9451bcc83_.c)
 *     ??1?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1802CD868 (--1-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1ModalExperienceDialog@@UEAA@XZ @ 0x1802CDB78 (--1ModalExperienceDialog@@UEAA@XZ.c)
 *     ??4?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAVModalWindowExperienceManager@@@Z @ 0x1802CDFBC (--4-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAVModalWindowExperience.c)
 *     ?ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@8@PEAUEventRegistrationToken@@@Z @ 0x1802D3780 (-ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEA.c)
 *     ?ShowForContractWithPlugin@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@00U_GUID@@PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@9@PEAUEventRegistrationToken@@@Z @ 0x1802D3BE0 (-ShowForContractWithPlugin@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@00U_GUID@@PEAUIInsp.c)
 *     ?ShowForLaunch@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x1802D4090 (-ShowForLaunch@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIModalExperienceDefaultOpt.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1802D7D04 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UIImmersiveSessionIdleNotification@@UIDesktopModalExperiencePreparation@ModalExperienceHelpers@79@UIDependentExperienceHandler@ModalExperienceHelpers@79@UIHolographicViewTransitionNotification@@UIImmersiveShellHookNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006A800 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImm_ea_18006A800.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,Windows::Shell::ModalExperienceHelpers::IDependentExperienceHandler,IHolographicViewTransitionNotification,IImmersiveShellHookNotification,Microsoft::WRL::FtmBase>::Release(v1);
  }
  return result;
}

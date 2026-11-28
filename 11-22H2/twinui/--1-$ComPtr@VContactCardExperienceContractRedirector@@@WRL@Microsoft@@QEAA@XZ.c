/*
 * XREFs of ??1?$ComPtr@VContactCardExperienceContractRedirector@@@WRL@Microsoft@@QEAA@XZ @ 0x1801E22D8
 * Callers:
 *     ??$CreateActivationFactory@VContactCardExperienceContractRedirector@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1801E1F70 (--$CreateActivationFactory@VContactCardExperienceContractRedirector@@@Details@WRL@Microsoft@@YAJ.c)
 * Callees:
 *     ?Release@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIActivationFactoryContractRedirector@Contracts@Foundation@Internal@Windows@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x1801E2870 (-Release@-$ActivationFactory@U-$Implements@VFtmBase@WRL@Microsoft@@UIActivationFact_ea_1801E2870.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ContactCardExperienceContractRedirector>::~ComPtr<ContactCardExperienceContractRedirector>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirector>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(result);
  }
  return result;
}

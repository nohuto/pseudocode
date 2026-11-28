/*
 * XREFs of ??1?$ComPtr@VCShellExperienceManagerFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18020EB04
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CShellExperienceManagerFactory_IUnknown__::_1_::dtor$1 @ 0x1800DE350 (_Microsoft--WRL--Details--MakeAndInitialize_CShellExperienceManagerFactory_IUnknown__--_1_--dtor.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009A5B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImm_ea_18009A5B0.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CShellExperienceManagerFactory>::~ComPtr<CShellExperienceManagerFactory>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>::Release(result);
  }
  return result;
}

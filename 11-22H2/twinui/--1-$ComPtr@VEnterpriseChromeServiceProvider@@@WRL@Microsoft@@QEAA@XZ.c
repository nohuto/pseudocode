/*
 * XREFs of ??1?$ComPtr@VEnterpriseChromeServiceProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x18021FB5C
 * Callers:
 *     ??$MakeAndInitialize@VEnterpriseChromeServiceProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180048820 (--$MakeAndInitialize@VEnterpriseChromeServiceProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJ.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_EnterpriseChromeServiceProvider_IUnknown__::_1_::dtor$2 @ 0x1800F8352 (_Microsoft--WRL--Details--MakeAndInitialize_EnterpriseChromeServiceProvider_IUnknow_ea_1800F8352.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UISettingsFlow@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800700B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_1800700B0.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<EnterpriseChromeServiceProvider>::~ComPtr<EnterpriseChromeServiceProvider>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISettingsFlow>::Release(result);
  }
  return result;
}

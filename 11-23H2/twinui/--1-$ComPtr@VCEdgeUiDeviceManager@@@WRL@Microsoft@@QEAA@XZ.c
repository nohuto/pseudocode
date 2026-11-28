/*
 * XREFs of ??1?$ComPtr@VCEdgeUiDeviceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180216974
 * Callers:
 *     ??$MakeAndInitialize@VCEdgeUiDeviceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18001AD8C (--$MakeAndInitialize@VCEdgeUiDeviceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 *     ??$MakeAndInitialize@VTransitionCoordinator@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800747BC (--$MakeAndInitialize@VTransitionCoordinator@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUn.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CEdgeUiDeviceManager_IUnknown__::_1_::dtor$2 @ 0x1800F60DB (_Microsoft--WRL--Details--MakeAndInitialize_CEdgeUiDeviceManager_IUnknown__--_1_--dtor$2.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveWindowMessageNotification@@UIEdgeUiDeviceManager@@UIEdgeUiDeviceManagerInternal@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800707F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_1800707F0.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CEdgeUiDeviceManager>::~ComPtr<CEdgeUiDeviceManager>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveWindowMessageNotification,IEdgeUiDeviceManager,IEdgeUiDeviceManagerInternal>::Release(result);
  }
  return result;
}

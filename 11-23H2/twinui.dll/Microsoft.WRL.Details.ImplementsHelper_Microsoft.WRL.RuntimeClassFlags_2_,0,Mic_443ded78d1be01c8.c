/*
 * XREFs of ?CastToUnknown@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveShellComponentWithGITSite@@@Details@23@UIInkWorkspaceHostedAppsManager@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAPEAUIUnknown@@XZ
 * Callers:
 *     ??$MakeAndInitialize@VInkWorkspaceHostedAppsManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIInkWorkspaceHostedAppsManager@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?CastToUnknown@?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIObjectWithSite@@@WRL@Microsoft@@IEAAPEAUIUnknown@@XZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IInkWorkspaceHostedAppsManager,Microsoft::WRL::FtmBase>::CastToUnknown(
        __int64 a1)
{
  return Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite>::CastToUnknown(a1);
}

/*
 * XREFs of ??1SetThumbnailActivity@InkWorkspaceHostedAppsManagerTelemetry@@QEAA@XZ @ 0x1802F9C8C
 * Callers:
 *     ?SetThumbnail@InkWorkspaceHostedAppsManager@@UEAAJPEBGPEAUIWICBitmap@@@Z @ 0x1802FA220 (-SetThumbnail@InkWorkspaceHostedAppsManager@@UEAAJPEBGPEAUIWICBitmap@@@Z.c)
 *     _InkWorkspaceHostedAppsManager::SetThumbnail_::_1_::dtor$0 @ 0x1802FA486 (_InkWorkspaceHostedAppsManager--SetThumbnail_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802F9DF0 (-Destroy@-$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_.c)
 */

void __fastcall InkWorkspaceHostedAppsManagerTelemetry::SetThumbnailActivity::~SetThumbnailActivity(
        InkWorkspaceHostedAppsManagerTelemetry::SetThumbnailActivity *this)
{
  *(_QWORD *)this = &InkWorkspaceHostedAppsManagerTelemetry::SetThumbnailActivity::`vftable';
  wil::ActivityBase<InkWorkspaceHostedAppsManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<InkWorkspaceHostedAppsManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InkWorkspaceHostedAppsManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

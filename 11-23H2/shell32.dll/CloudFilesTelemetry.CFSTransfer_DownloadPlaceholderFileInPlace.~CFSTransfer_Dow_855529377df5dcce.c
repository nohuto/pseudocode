/*
 * XREFs of ??1CFSTransfer_DownloadPlaceholderFileInPlace@CloudFilesTelemetry@@QEAA@XZ
 * Callers:
 *     ?_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z
 *     _CFSTransfer::_DownloadPlaceholderFileInPlace_::_1_::dtor$0
 * Callees:
 *     ??1?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall CloudFilesTelemetry::CFSTransfer_DownloadPlaceholderFileInPlace::~CFSTransfer_DownloadPlaceholderFileInPlace(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&CloudFilesTelemetry::CFSTransfer_DownloadPlaceholderFileInPlace::`vftable';
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

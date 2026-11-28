/*
 * XREFs of ??1CFSTransfer_DownloadPlaceholderFileInPlace@CloudFilesTelemetry@@QEAA@XZ @ 0x1805486F8
 * Callers:
 *     ?_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z @ 0x180550078 (-_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z.c)
 *     _CFSTransfer::_DownloadPlaceholderFileInPlace_::_1_::dtor$0 @ 0x180550481 (_CFSTransfer--_DownloadPlaceholderFileInPlace_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180412CFC (-Destroy@-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall CloudFilesTelemetry::CFSTransfer_DownloadPlaceholderFileInPlace::~CFSTransfer_DownloadPlaceholderFileInPlace(
        CloudFilesTelemetry::CFSTransfer_DownloadPlaceholderFileInPlace *this)
{
  *(_QWORD *)this = &CloudFilesTelemetry::CFSTransfer_DownloadPlaceholderFileInPlace::`vftable';
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

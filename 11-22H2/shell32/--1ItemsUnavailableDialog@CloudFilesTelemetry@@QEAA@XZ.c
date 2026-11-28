/*
 * XREFs of ??1ItemsUnavailableDialog@CloudFilesTelemetry@@QEAA@XZ @ 0x18041289C
 * Callers:
 *     _AreAllItemsAvailable_::_1_::dtor$5 @ 0x180185920 (_AreAllItemsAvailable_--_1_--dtor$5.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180412CFC (-Destroy@-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall CloudFilesTelemetry::ItemsUnavailableDialog::~ItemsUnavailableDialog(
        CloudFilesTelemetry::ItemsUnavailableDialog *this)
{
  *(_QWORD *)this = &CloudFilesTelemetry::ItemsUnavailableDialog::`vftable';
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

/*
 * XREFs of ??1SetShowFrequent@FileExplorerTelemetry@@QEAA@XZ @ 0x1805C6568
 * Callers:
 *     ?SetShowFrequent@HomeFolderSettings@@SAX_N@Z @ 0x1805C72B4 (-SetShowFrequent@HomeFolderSettings@@SAX_N@Z.c)
 *     _HomeFolderSettings::SetShowFrequent_::_1_::dtor$0 @ 0x1805C73A7 (_HomeFolderSettings--SetShowFrequent_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18036A97C (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall FileExplorerTelemetry::SetShowFrequent::~SetShowFrequent(FileExplorerTelemetry::SetShowFrequent *this)
{
  *(_QWORD *)this = &FileExplorerTelemetry::SetShowFrequent::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

/*
 * XREFs of ??1SetShowCloudFilesInQuickAccess@FileExplorerTelemetry@@QEAA@XZ @ 0x1805C5C2C
 * Callers:
 *     ?SetShowCloudFilesInQuickAccess@HomeFolderSettings@@SAX_N@Z @ 0x1805C689C (-SetShowCloudFilesInQuickAccess@HomeFolderSettings@@SAX_N@Z.c)
 *     _HomeFolderSettings::SetShowCloudFilesInQuickAccess_::_1_::dtor$0 @ 0x1805C6991 (_HomeFolderSettings--SetShowCloudFilesInQuickAccess_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18036A17C (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall FileExplorerTelemetry::SetShowCloudFilesInQuickAccess::~SetShowCloudFilesInQuickAccess(
        FileExplorerTelemetry::SetShowCloudFilesInQuickAccess *this)
{
  *(_QWORD *)this = &FileExplorerTelemetry::SetShowCloudFilesInQuickAccess::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

/*
 * XREFs of ??1SetAadAccountAttached@FileExplorerTelemetry@@QEAA@XZ @ 0x18013CC4C
 * Callers:
 *     ?GetAndUpdateIsAadAttached@HomeFolderSettings@@CAX_N@Z @ 0x180144324 (-GetAndUpdateIsAadAttached@HomeFolderSettings@@CAX_N@Z.c)
 *     _HomeFolderSettings::GetAndUpdateIsAadAttached_::_1_::dtor$0 @ 0x1801445CA (_HomeFolderSettings--GetAndUpdateIsAadAttached_--_1_--dtor$0.c)
 *     _HomeFolderSettings::GetAndUpdateIsAadAttached_::_1_::dtor$1 @ 0x1801445D6 (_HomeFolderSettings--GetAndUpdateIsAadAttached_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18036A17C (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall FileExplorerTelemetry::SetAadAccountAttached::~SetAadAccountAttached(
        FileExplorerTelemetry::SetAadAccountAttached *this)
{
  *(_QWORD *)this = &FileExplorerTelemetry::SetAadAccountAttached::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

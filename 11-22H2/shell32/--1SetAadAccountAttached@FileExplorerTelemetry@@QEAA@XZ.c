/*
 * XREFs of ??1SetAadAccountAttached@FileExplorerTelemetry@@QEAA@XZ @ 0x18013C13C
 * Callers:
 *     ?GetAndUpdateIsAadAttached@HomeFolderSettings@@CAX_N@Z @ 0x180143814 (-GetAndUpdateIsAadAttached@HomeFolderSettings@@CAX_N@Z.c)
 *     _HomeFolderSettings::GetAndUpdateIsAadAttached_::_1_::dtor$0 @ 0x180143ABA (_HomeFolderSettings--GetAndUpdateIsAadAttached_--_1_--dtor$0.c)
 *     _HomeFolderSettings::GetAndUpdateIsAadAttached_::_1_::dtor$1 @ 0x180143AC6 (_HomeFolderSettings--GetAndUpdateIsAadAttached_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18036A97C (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall FileExplorerTelemetry::SetAadAccountAttached::~SetAadAccountAttached(
        FileExplorerTelemetry::SetAadAccountAttached *this)
{
  *(_QWORD *)this = &FileExplorerTelemetry::SetAadAccountAttached::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

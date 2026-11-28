/*
 * XREFs of ??1SetShowRecent@FileExplorerTelemetry@@QEAA@XZ @ 0x18060A534
 * Callers:
 *     ?SetShowRecent@HomeFolderSettings@@SAX_N@Z @ 0x18060ACFC (-SetShowRecent@HomeFolderSettings@@SAX_N@Z.c)
 *     _HomeFolderSettings::SetShowRecent_::_1_::dtor$0 @ 0x18060AE0C (_HomeFolderSettings--SetShowRecent_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180223A9C (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 */

void __fastcall FileExplorerTelemetry::SetShowRecent::~SetShowRecent(FileExplorerTelemetry::SetShowRecent *this)
{
  *(_QWORD *)this = &FileExplorerTelemetry::SetShowRecent::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)this);
  wil::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

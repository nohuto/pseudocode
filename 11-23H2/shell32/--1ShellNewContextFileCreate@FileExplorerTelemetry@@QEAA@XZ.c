/*
 * XREFs of ??1ShellNewContextFileCreate@FileExplorerTelemetry@@QEAA@XZ @ 0x1805E30F0
 * Callers:
 *     ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1805E5470 (-InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     _CNewMenu::InvokeCommand_::_1_::dtor$2 @ 0x1805E56D5 (_CNewMenu--InvokeCommand_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18036A17C (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall FileExplorerTelemetry::ShellNewContextFileCreate::~ShellNewContextFileCreate(
        FileExplorerTelemetry::ShellNewContextFileCreate *this)
{
  *(_QWORD *)this = &FileExplorerTelemetry::ShellNewContextFileCreate::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

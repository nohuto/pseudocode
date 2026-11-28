/*
 * XREFs of ??1SendTo@FileExplorerTelemetry@@QEAA@XZ @ 0x18053B118
 * Callers:
 *     ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18053B4D0 (-InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     _CSendToMenu::InvokeCommand_::_1_::dtor$0 @ 0x18053B624 (_CSendToMenu--InvokeCommand_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18006A35C (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall FileExplorerTelemetry::SendTo::~SendTo(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&FileExplorerTelemetry::SendTo::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

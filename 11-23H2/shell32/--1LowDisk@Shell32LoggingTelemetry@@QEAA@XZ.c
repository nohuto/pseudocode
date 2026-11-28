/*
 * XREFs of ??1LowDisk@Shell32LoggingTelemetry@@QEAA@XZ @ 0x1802C5180
 * Callers:
 *     ?_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ @ 0x1802CED30 (-_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     _CLowDiskSpaceUI::_DoStateMachine_::_1_::dtor$0 @ 0x1802CEDD8 (_CLowDiskSpaceUI--_DoStateMachine_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VShell32Logging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802C6524 (-Destroy@-$ActivityBase@VShell32Logging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@.c)
 */

void __fastcall Shell32LoggingTelemetry::LowDisk::~LowDisk(Shell32LoggingTelemetry::LowDisk *this)
{
  *(_QWORD *)this = &Shell32LoggingTelemetry::LowDisk::`vftable';
  wil::ActivityBase<Shell32Logging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<Shell32Logging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<Shell32Logging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

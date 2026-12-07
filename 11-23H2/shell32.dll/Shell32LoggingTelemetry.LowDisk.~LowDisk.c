/*
 * XREFs of ??1LowDisk@Shell32LoggingTelemetry@@QEAA@XZ
 * Callers:
 *     ?_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ
 *     _CLowDiskSpaceUI::_DoStateMachine_::_1_::dtor$0
 * Callees:
 *     ??1?$ActivityBase@VShell32Logging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VShell32Logging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall Shell32LoggingTelemetry::LowDisk::~LowDisk(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&Shell32LoggingTelemetry::LowDisk::`vftable';
  wil::ActivityBase<Shell32Logging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<Shell32Logging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<Shell32Logging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

/*
 * XREFs of ??1DefView_Enumeration@FileExplorerTelemetry@@QEAA@XZ
 * Callers:
 *     ?InternalResumeRT@CEnumThread@@UEAAJXZ
 *     _CEnumThread::InternalResumeRT_::_1_::dtor$0
 * Callees:
 *     ??1?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall FileExplorerTelemetry::DefView_Enumeration::~DefView_Enumeration(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&FileExplorerTelemetry::DefView_Enumeration::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

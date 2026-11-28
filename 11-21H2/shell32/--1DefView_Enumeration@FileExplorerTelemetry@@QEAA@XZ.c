/*
 * XREFs of ??1DefView_Enumeration@FileExplorerTelemetry@@QEAA@XZ @ 0x1804E0954
 * Callers:
 *     ?InternalResumeRT@CEnumThread@@UEAAJXZ @ 0x1804E2AD0 (-InternalResumeRT@CEnumThread@@UEAAJXZ.c)
 *     _CEnumThread::InternalResumeRT_::_1_::dtor$0 @ 0x1804E2C7D (_CEnumThread--InternalResumeRT_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180223B38 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall FileExplorerTelemetry::DefView_Enumeration::~DefView_Enumeration(
        FileExplorerTelemetry::DefView_Enumeration *this)
{
  *(_QWORD *)this = &FileExplorerTelemetry::DefView_Enumeration::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

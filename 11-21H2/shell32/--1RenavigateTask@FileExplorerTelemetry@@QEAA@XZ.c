/*
 * XREFs of ??1RenavigateTask@FileExplorerTelemetry@@QEAA@XZ @ 0x1805A0CA4
 * Callers:
 *     ?_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ @ 0x1805A19C0 (-_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180223B38 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall FileExplorerTelemetry::RenavigateTask::~RenavigateTask(FileExplorerTelemetry::RenavigateTask *this)
{
  *(_QWORD *)this = &FileExplorerTelemetry::RenavigateTask::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

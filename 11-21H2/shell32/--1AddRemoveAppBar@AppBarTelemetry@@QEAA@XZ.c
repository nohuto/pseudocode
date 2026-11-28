/*
 * XREFs of ??1AddRemoveAppBar@AppBarTelemetry@@QEAA@XZ @ 0x1802A4C88
 * Callers:
 *     ??4AddRemoveAppBar@AppBarTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802A4DC8 (--4AddRemoveAppBar@AppBarTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     SHAppBarMessage @ 0x1802A5720 (SHAppBarMessage.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800CED10 (-Destroy@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 */

void __fastcall AppBarTelemetry::AddRemoveAppBar::~AddRemoveAppBar(AppBarTelemetry::AddRemoveAppBar *this)
{
  *(_QWORD *)this = &AppBarTelemetry::AddRemoveAppBar::`vftable';
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

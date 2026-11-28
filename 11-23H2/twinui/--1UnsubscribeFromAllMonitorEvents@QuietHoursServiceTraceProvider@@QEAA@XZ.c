/*
 * XREFs of ??1UnsubscribeFromAllMonitorEvents@QuietHoursServiceTraceProvider@@QEAA@XZ @ 0x18004EA5C
 * Callers:
 *     ?UnsubscribeFromAllMonitorEvents@QuietHoursService@@AEAAJXZ @ 0x18004EA88 (-UnsubscribeFromAllMonitorEvents@QuietHoursService@@AEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18004DBC8 (-Destroy@-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflector.c)
 */

void __fastcall QuietHoursServiceTraceProvider::UnsubscribeFromAllMonitorEvents::~UnsubscribeFromAllMonitorEvents(
        QuietHoursServiceTraceProvider::UnsubscribeFromAllMonitorEvents *this)
{
  *(_QWORD *)this = &QuietHoursServiceTraceProvider::UnsubscribeFromAllMonitorEvents::`vftable';
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

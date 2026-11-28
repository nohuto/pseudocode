/*
 * XREFs of ??1?$ComPtr@VDragViewEventSource@@@WRL@Microsoft@@QEAA@XZ @ 0x1801F8BD8
 * Callers:
 *     _DragViewEventSource::_RequestDataForOperation_::_1_::dtor$4 @ 0x1801FAEC8 (_DragViewEventSource--_RequestDataForOperation_--_1_--dtor$4.c)
 *     _DragViewEventSource::_RequestDataForOperation_::_1_::dtor$6 @ 0x1801FAEE0 (_DragViewEventSource--_RequestDataForOperation_--_1_--dtor$6.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindowNotificationService@@UIGlobalRudeWindowNotifications@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800734B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindo.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<DragViewEventSource>::~ComPtr<DragViewEventSource>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::Release(
             result,
             a2);
  }
  return result;
}

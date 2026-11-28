/*
 * XREFs of _lambda_d48d6a1f026edfd6c9d561afab7a96a1_::__lambda_d48d6a1f026edfd6c9d561afab7a96a1_ @ 0x180214388
 * Callers:
 *     _DragViewEventSource::_RequestDataForOperation_::_1_::dtor$5 @ 0x180216748 (_DragViewEventSource--_RequestDataForOperation_--_1_--dtor$5.c)
 *     _DragViewEventSource::_RequestDataForOperation_::_1_::dtor$7 @ 0x180216760 (_DragViewEventSource--_RequestDataForOperation_--_1_--dtor$7.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewEventSource@@UIDropOperationTargetPriv@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18005A000 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewEventSo.c)
 */

__int64 __fastcall lambda_d48d6a1f026edfd6c9d561afab7a96a1_::__lambda_d48d6a1f026edfd6c9d561afab7a96a1_(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDragViewEventSource,IDropOperationTargetPriv,Microsoft::WRL::FtmBase>::Release(
             result,
             a2);
  }
  return result;
}

/*
 * XREFs of ??1?$ComPtr@VDragViewEventSource@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ?DragViewEventSource_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     _DragViewEventSource::_RequestDataForOperation_::_1_::dtor$4
 *     _DragViewEventSource::_RequestDataForOperation_::_1_::dtor$6
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewEventSource@@UIDropOperationTargetPriv@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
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
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDragViewEventSource,IDropOperationTargetPriv,Microsoft::WRL::FtmBase>::Release(
             result,
             a2);
  }
  return result;
}

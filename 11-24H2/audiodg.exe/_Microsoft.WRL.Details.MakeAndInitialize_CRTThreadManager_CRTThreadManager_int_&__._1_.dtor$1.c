/*
 * XREFs of _Microsoft::WRL::Details::MakeAndInitialize_CRTThreadManager_CRTThreadManager_int_&__::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ?OnCancel@SendCommandAsyncOperation@Devices@Media@Windows@@MEAAXXZ
 */

void __fastcall Microsoft::WRL::Details::MakeAndInitialize_CRTThreadManager_CRTThreadManager_int____::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  Windows::Media::Devices::SendCommandAsyncOperation::OnCancel(*(Windows::Media::Devices::SendCommandAsyncOperation **)(a2 + 88));
}

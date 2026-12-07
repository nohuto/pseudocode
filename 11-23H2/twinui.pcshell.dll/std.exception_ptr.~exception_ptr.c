/*
 * XREFs of ??1exception_ptr@std@@QEAA@XZ
 * Callers:
 *     ?unhandled_exception@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@PEAVLockScreenWidgetPackageHelperBase@@@experimental@std@@U?$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@X@impl@winrt@@QEAAXXZ
 *     __anonymous_namespace_::RunSynchronousInSTA__lambda_1fbeaa579e3ee671bf380f4b4d3dd4b7____::_1_::dtor$0
 *     __anonymous_namespace_::RunSynchronousInSTA__lambda_49390bb1d2cae92a58be327124002af0____::_1_::dtor$0
 *     __anonymous_namespace_::RunSynchronousInSTA__lambda_50bb0220b5fa1030b541f5726b219874____::_1_::dtor$0
 *     __anonymous_namespace_::RunSynchronousInSTA__lambda_6f980fbbc6752bcaca442c74782693a9____::_1_::dtor$0
 *     __anonymous_namespace_::RunSynchronousInSTA__lambda_832c05d38d5c282b3aadaebeafbaeeca____::_1_::dtor$0
 *     __anonymous_namespace_::RunSynchronousInSTA__lambda_de2d726059b44d27a392c508ba387a14____::_1_::dtor$0
 *     _std::rethrow_exception_::_1_::dtor$0
 *     _UwpWindowManagerBridge::RuntimeClassInitialize_::_1_::dtor$1
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::exception_ptr::~exception_ptr(std::exception_ptr *this)
{
  __ExceptionPtrDestroy((__int64)this);
}

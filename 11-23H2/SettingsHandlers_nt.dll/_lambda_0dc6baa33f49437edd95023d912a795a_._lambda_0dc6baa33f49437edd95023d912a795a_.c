/*
 * XREFs of ??0_lambda_0dc6baa33f49437edd95023d912a795a_@@QEAA@AEBV0@@Z
 * Callers:
 *     ??$Make@VFTMEventDelegate@?1???$StartOperationAndThenAgileCallback@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@V_lambda_0dc6baa33f49437edd95023d912a795a_@@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@$$QEAV_lambda_0dc6baa33f49437edd95023d912a795a_@@@Z@V5@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VFTMEventDelegate@?1???$StartOperationAndThenAgileCallback@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@V_lambda_0dc6baa33f49437edd95023d912a795a_@@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@$$QEAV_lambda_0dc6baa33f49437edd95023d912a795a_@@@Z@@12@$$QEAV_lambda_0dc6baa33f49437edd95023d912a795a_@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 */

_lambda_0dc6baa33f49437edd95023d912a795a_ *__fastcall _lambda_0dc6baa33f49437edd95023d912a795a_::_lambda_0dc6baa33f49437edd95023d912a795a_(
        _lambda_0dc6baa33f49437edd95023d912a795a_ *this,
        const struct _lambda_0dc6baa33f49437edd95023d912a795a_ *a2)
{
  __int64 v4; // rax

  *(_QWORD *)this = *(_QWORD *)a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((RTL_SRWLOCK *)this);
  *((_QWORD *)this + 1) = *((_QWORD *)a2 + 1);
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  v4 = *((_QWORD *)a2 + 3);
  if ( v4 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  }
  *((_QWORD *)this + 2) = *((_QWORD *)a2 + 2);
  *((_QWORD *)this + 3) = *((_QWORD *)a2 + 3);
  return this;
}

/*
 * XREFs of ??1_lambda_0dc6baa33f49437edd95023d912a795a_@@QEAA@XZ @ 0x18020EA00
 * Callers:
 *     ??1FTMEventDelegate@?1???$StartOperationAndThenAgileCallback@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@V_lambda_0dc6baa33f49437edd95023d912a795a_@@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@$$QEAV_lambda_0dc6baa33f49437edd95023d912a795a_@@@Z@UEAA@XZ @ 0x18020F20C (--1FTMEventDelegate@-1---$StartOperationAndThenAgileCallback@U-$IAsyncOperationCompletedHandler@.c)
 *     ?Invoke@CImagePicker@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180210FF0 (-Invoke@CImagePicker@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::DataModel::CImagePicker::Invoke_::_1_::dtor$5 @ 0x1802C68B6 (_SystemSettings--DataModel--CImagePicker--Invoke_--_1_--dtor$5.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800455C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall _lambda_0dc6baa33f49437edd95023d912a795a_::~_lambda_0dc6baa33f49437edd95023d912a795a_(
        _lambda_0dc6baa33f49437edd95023d912a795a_ *this)
{
  std::_Ref_count_base *v2; // rcx
  __int64 v3; // rcx

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 3);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = *(_QWORD *)this;
  if ( *(_QWORD *)this )
  {
    *(_QWORD *)this = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
}

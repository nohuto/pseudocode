/*
 * XREFs of _lambda_f4fa7812af484864817adddebc910232_::__lambda_f4fa7812af484864817adddebc910232_ @ 0x1801CDB40
 * Callers:
 *     _StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____lambda_f4fa7812af484864817adddebc910232____::_2_::FTMEventDelegate::_FTMEventDelegate @ 0x1801CDBE8 (_StartOperationAndThenAgileCallback_Windows--Foundation--IAsyncOperationCompletedHa_ea_1801CDBE8.c)
 *     ?Invoke@CImagePicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801D2E40 (-Invoke@CImagePicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::Personalization::CImagePicker::Invoke_::_1_::dtor$5 @ 0x1802C4EA4 (_SystemSettings--Personalization--CImagePicker--Invoke_--_1_--dtor$5.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800455C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_f4fa7812af484864817adddebc910232_::__lambda_f4fa7812af484864817adddebc910232_(__int64 *a1)
{
  std::_Ref_count_base *v2; // rcx
  __int64 v3; // rcx

  v2 = (std::_Ref_count_base *)a1[3];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
}

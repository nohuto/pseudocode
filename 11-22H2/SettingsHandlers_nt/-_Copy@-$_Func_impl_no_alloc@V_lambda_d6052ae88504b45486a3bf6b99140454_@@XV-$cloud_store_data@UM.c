/*
 * XREFs of ?_Copy@?$_Func_impl_no_alloc@V_lambda_d6052ae88504b45486a3bf6b99140454_@@XV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@std@@EEBAPEAV?$_Func_base@XV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@2@PEAX@Z @ 0x1801CA1E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl_no_alloc<_lambda_d6052ae88504b45486a3bf6b99140454_,void,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>::_Copy(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)a2 = &std::_Func_impl_no_alloc<_lambda_d6052ae88504b45486a3bf6b99140454_,void,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>::`vftable';
  result = a2;
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  return result;
}

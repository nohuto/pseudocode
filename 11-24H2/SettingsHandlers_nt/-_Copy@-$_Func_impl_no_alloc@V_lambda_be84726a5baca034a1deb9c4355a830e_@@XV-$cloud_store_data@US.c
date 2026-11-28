/*
 * XREFs of ?_Copy@?$_Func_impl_no_alloc@V_lambda_be84726a5baca034a1deb9c4355a830e_@@XV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@std@@EEBAPEAV?$_Func_base@XV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@2@PEAX@Z @ 0x180225CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl_no_alloc<_lambda_be84726a5baca034a1deb9c4355a830e_,void,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>::_Copy(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)a2 = &std::_Func_impl_no_alloc<_lambda_be84726a5baca034a1deb9c4355a830e_,void,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>::`vftable';
  result = a2;
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  return result;
}
